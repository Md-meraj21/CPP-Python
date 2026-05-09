import datetime
import pyttsx3
import webbrowser
import os
import speech_recognition as sr

# Initialize text-to-speech engine
engine = pyttsx3.init('sapi5')
voices = engine.getProperty('voices')
engine.setProperty('voice', voices[1].id) 
engine.setProperty('rate', 150)

def speak(msg):
    engine.say(msg)
    engine.runAndWait()

def wishMe():
    hour = int(datetime.datetime.now().hour)
    if 0 <= hour < 12:
        speak("Good Morning GKU!")
    elif 12 <= hour < 18:
        speak("Good Afternoon GKU")
    else:
        speak("Good Evening GKU")
    speak("I am your virtual assistant")
    speak("What can I help you with?")

def takeCommand():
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
    except Exception:
        print("Say that again please!")
        return "None"
    return query


# Main
wishMe()
while True:
    query = takeCommand().lower()
    if 'facebook' in query:
        webbrowser.open("https://facebook.com")
        break

    elif 'stackoverflow' in query:
        webbrowser.open("https://stackoverflow.com")
        break

    elif 'linkedin' in query:
        webbrowser.open("https://www.linkedin.com/")
        break

    elif 'search google' in query or 'google search' in query:
        query = query.replace("google", "").replace("search", "")
        webbrowser.open(f"https://google.com/search?q={query}")
        break

    elif 'search youtube' in query or 'youtube search' in query:
        speak("What do you want to search on YouTube?")
        youtube_query = takeCommand().lower()
        youtube_query = youtube_query.replace(" ", "+")
        webbrowser.open(f"https://www.youtube.com/results?search_query={youtube_query}")
        break

    elif 'time' in query:
        time = datetime.datetime.now().strftime("%H:%M")
        speak("Sir, the time is")
        speak(time)
        speak("Any other help?")

    elif 'whatsapp' in query:
        webbrowser.open("https://web.whatsapp.com")
        break
    
    elif 'How are you' in query:
        speak("I am fine")
        speak("How can i help you !")


    elif 'snapchat' in query:
        webbrowser.open("https://snapchat.com")
        break

    elif 'instagram' in query:
        webbrowser.open("https://instagram.com")
        break

    elif 'sleep' in query:
        speak("Thank you")
        break

    else:
        speak("Sorry sir, I do not understand. Please try something else.")
