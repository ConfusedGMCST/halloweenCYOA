using TMPro;
using UnityEngine;
using UnityEngine.UI;
using System.Collections;
using UnityEngine.EventSystems;
using System.Text;
using System;

public class gameScript : MonoBehaviour
{
    public RawImage bkg;
    public Texture[] backgrounds;
    int currentBkg = 0;
    public TextMeshProUGUI mainTextBox, choiceA, choiceB;
    public float dialogueTime; //0.038 for good speed
    public GameObject uiHolder;
    public TextMeshProUGUI deathText;

    string[] storyPoints = {
        "You go ghost hunting and end up at a house where a lady reported her cat was acting weird.",
        "You see movement at the bottom of the stairs after setting all of your stuff up in the bedroom.",
        "You lose hope after the trail ends, there’s no clear path of where the footprints led. So, you decide to turn back and go upstairs. There’s a light on in the bathroom, flickering.",
        "Once the sound goes away, you decide it’s a good idea to go downstairs now. After reaching the end of the steps, you start hearing those sounds again, but much closer. It’s too late to turn back now. So, the question becomes:",
        "The camera feed turns off and you hear footsteps.",
        "You run to the basement in hopes of getting away from that eerie sound. Once walking into the basement, you find a TV with an awfully loud static. Before your brainwaves can even comprehend what’s happening, the electricity is cut off, which means your only source of light, alongside the TV, turns off. You start hearing a creepy old lady laugh behind a door a few meters away. Do you:",
        "It’s no old lady. It’s a skinwalker.",
        "You sprint up the stairs, your heart pounding and quite literally coming out of your chest. After reaching the door, you kick the door open and find yourself walking up the same stairs you just ran up. You look behind you, and it’s the same basement. Do you:"
    };

    string[,] decisionPoints = {
        {"Leave",
        "Go inside"},
        {"Investigate",
        "Stay in the room"},
        {"Set up a camera to watch the hallway & barricade yourself in the bedroom",
        "Face the problem"},
        {"Do you go to the backyard to further investigate?",
        "Or, do you seek shelter in the basement?"},
        {"You open the door to confront whatever is coming your way.",
        "You stay barricaded in the room."},
        {"Open the door",
        "Or, do you run back upstairs in hopes of surviving"},
        {"You choose to fight the skinwalker.",
        "You run away from the skinwalker."},
        {"Continue running until you can’t no more",
        "Or, do you go back into the basement"}
    };

    string[] endingTexts = {
        "You drive away and make it home safe.",
        "You enter the bathroom, and before you have time to process what's happening, your neck snaps.",
        "There's endless fog in the backyard, no fences, no nothing. You try to go back the house, there's no house anymore. There's nothing but endless grass and fog, and after a week or so you die.",
        "It’s a tall humanoid creature that looks like the woman that called you to the house. You freeze in terror, but it stands there frozen as well, just staring into your soul. You try to move, but you can’t. You drift out of consciousness, never to return.",
        "You move a dresser in front of the only door that leads out of the room. You take out your phone to try and call the police, but your phone is dead. The footsteps get louder and it sounds like there’s running coming from the hallway. It gets to the door, and starts banging and screeching on the door. There’s no way out. There’s no way out. There’s no way out. There’s no way out. There’s no way out. There’s no way out. You go insane. It breaks into the room, and somehow, it becomes you.",
        "Amidst epic battle, you almost slay the beast, but ultimately fail because your body gave out. Better luck next time, OH WAIT! THERE ISN'T A NEXT TIME!",
        "Your body tries to squeeze every last ounce of energy to sprint as fast as you can. However, it is to no avail. And you end up tripping on a silly pebble and the skinwalker catches up. You snotknocker.",
        "You keep running up the stairs, about 10 times more, until you run out of breath and have to chill. As soon as you take a seat, an Enderman is presented right in front of you. He offers an enderpearl, and as soon as you take it, you decide to immediately throw it somewhere, praying you get back home. And you do! You’re teleported back home, and it’s 6AM. What an eventful night you had!",
        "You find yourself back in the same basement, but this time, the electricity is back! YAY! :D HOWEVER, you still hear that creepy grandma laughing. This time, you can’t help yourself, and you go check out what is going on. As soon as you walk through the door, you are met with a 4’11 granny who is sowing on her armchair. You ask her how to get out, and then you are taken by the neck and then you’re thrown into your grave. You must really suck at these stories."
    };

    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        StartCoroutine(StartSequence(0));
        deathText.enabled = false;
    }

    IEnumerator StartSequence(int scene)
    {
        yield return StartCoroutine(textDisplay(storyPoints[scene], mainTextBox));
        yield return StartCoroutine(textDisplay(decisionPoints[scene, 0], choiceA));
        StartCoroutine(textDisplay(decisionPoints[scene, 1], choiceB));
    }

    public void decisionA()
    {
        switch(currentBkg)
        {
            case 0:
                //loser ending
                break;
            default:
                Debug.Log("Decision A chosen, but no valid decision B");
                break;
        }
    }

    public void decisionB()
    {
        switch (currentBkg)
        {
            case 0:
                //you go inside, next scene
                currentBkg++;
                break;
            default:
                Debug.Log("Decision B chosen, but no valid decision B");
                break;
        }
    }

    IEnumerator textDisplay(string curString, TextMeshProUGUI inText)
    {
        inText.text = "";
        foreach (char c in curString)
        {
            inText.text += c;
            yield return new WaitForSeconds(dialogueTime);
        }
    }

    // Update is called once per frame
    void FixedUpdate()
    {
        bkg.texture = backgrounds[currentBkg];
    }
}
