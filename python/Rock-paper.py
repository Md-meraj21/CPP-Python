import random
l=["rock","scissor","paper"]
'''
rock vs paper = paper wins
rock vs scissor = rock wins
paper vs scissor = scissor wins
'''
while True:
    ucount=0
    ccount=0
    uc=int(input('''
Game Start......
1 yes| start game
2 no | exit
'''))
    if uc==1:
        for a in range(1,6):
            user=int(input('''
1. rock
2.scissor
3.paper
'''))
            if user==1:
                uchoice="rock"
            elif user==2:
                uchoice="scissor"
            elif user==3:
                uchoice="paper"
            cchoice=random.choice(l)
            


            if cchoice==uchoice:
                   print("Computer Value-->",cchoice)
                   print("User Value-->",uchoice)
                   print("Match Draw")
                   ucount=ucount+1
                   ccount=ccount+1
                
            elif (uchoice=="paper" and cchoice=="rock") or (uchoice=="rock" and cchoice=="scissor") or (uchoice=="scissor" and cchoice=="paper"):
                  print("Computer Value-->",cchoice)
                  print("User Value-->",uchoice)
                  print("you win")
                  ucount=ucount+1
            else:
                   print("Computer Value-->",cchoice)
                   print("User Value-->",uchoice)
                   print("Computer win")
                   ccount=ccount+1
           
        if ucount==ccount:
            print("Final Game Draw")
            print("Computer Value-->",ccount)
            print("User Value-->",ucount)
        elif ucount>ccount:
             print("finlly user win")
             print("Computer vaalue-->",ccount)
             print("User value-->",ucount)
        else:
            print("Computer Win The Game")
            print("Computer Value-->",ccount)
            print("User Value-->",ucount)
    else:
        break 