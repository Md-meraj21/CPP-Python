import datetime
# import pyaudio
import pyttsx3
import wikipedia
import webbrowser
import os
import random
import speech_recognition as sr
# import app

# Initialize the text-to-speech engine
engine = pyttsx3.init('sapi5')
voices = engine.getProperty('voices')
engine.setProperty('voice', voices[1].id)  # Female voice
engine.setProperty('rate', 150)  # Rate of speech 150

def speak(msg):
    """Convert text to speech."""
    engine.say(msg)
    engine.runAndWait()

def wishMe():
    """Greet the user based on the current time."""
    hour = int(datetime.datetime.now().hour)
    if 0 <= hour < 12:
        speak("Good Morning Md!")
    elif 12 <= hour < 18:
        speak("Good Afternoon Md")
    else:
        speak("Good Evening Md")
    speak("I am your virtual assistance")

def takeCommand():
    """Convert speech to text."""
    r = sr.Recognizer()
    with sr.Microphone() as source:
        print("Listening...")
        r.pause_threshold = 0.5
        r.energy_threshold = 300
        audio = r.listen(source)
    try:
        print("Recognizing...")
        query = r.recognize_google(audio, language="en-in")
        print("User Said:", query)
    except Exception as e:
        print("Say that again please!")
        return "None"
    return query

# Main program
wishMe()
while True:
    query = takeCommand().lower()
    if 'wikipedia' in query:
        speak("Searching Wikipedia")
        query = query.replace("wikipedia", "")
        results = wikipedia.summary(query, sentences=2)
        speak("According to Wikipedia")
        print(results)
        exit()
    elif 'youtube' in query:
        webbrowser.open("youtube.com")
        exit()
    elif 'facebook' in query:
        webbrowser.open("fb.com")
        exit()
    elif 'stackoverflow' in query:
        webbrowser.open("stackoverflow.com")
        exit()
    elif 'google' in query:
        query = query.replace("google", "").replace("search", "")
        webbrowser.open(f"https://google.com/search?q={query}")
        exit()
    elif 'music' in query or 'song' in query:
        music_dir = 'D:\\mySong'
        songs = os.listdir(music_dir)
        rdm_song = random.choice(songs)
        os.startfile(os.path.join(music_dir, rdm_song))
        exit()
    elif 'time' in query:
        time = datetime.datetime.now().strftime("%H:%M")
        speak("Sir, the time is")
        speak(time)
        exit()
    elif 'whatsapp' in query:
        webbrowser.open("whatsapp.com")
        exit()
    elif 'snapchat' in query:
        webbrowser.open("snapchat.com")
    elif 'sleep' in query:
        speak("Thank you")
        exit()
    else:
        speak("sorry Md sir , I Have no access   Please say Another")
        
    