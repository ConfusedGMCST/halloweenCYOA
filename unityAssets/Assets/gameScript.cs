using TMPro;
using UnityEngine;
using UnityEngine.UI;
using System.Collections;
using UnityEngine.EventSystems;
using System.Text;

public class gameScript : MonoBehaviour
{
    public RawImage bkg;
    public Texture[] backgrounds;
    int currentBkg = 0;
    public TextMeshProUGUI mainTextBox, choiceA, choiceB;
    public float dialogueTime;

    string[] storyPoints = {
        "You go ghost hunting and end up at a house where a lady reported her cat was acting weird.",
        "You see movement at the bottom of the stairs after setting all of your stuff up in the bedroom.",
        "You lose hope after the trail ends, there’s no clear path of where the footprints led. So, you decide to turn back and go upstairs. There’s a light on in the bathroom, flickering.",
        "Once the sound goes away, you decide it’s a good idea to go downstairs now. After reaching the end of the steps, you start hearing those sounds again, but much closer. It’s too late to turn back now. So, the question becomes:",
        "The camera feed turns off and you hear footsteps.",
        "You run to the basement in hopes of getting away from that eerie sound. Once walking into the basement, you find a TV with an awfully loud static. Before your brainwaves can even comprehend what’s happening, the electricity is cut off, which means your only source of light, alongside the TV, turns off. You start hearing a creepy old lady laugh behind a door a few meters away. Do you:",
        "It’s no old lady. It’s a skinwalker.",
        "You sprint up the stairs, your heart pounding and quite literally coming out of your chest. After reaching the door, you kick the door open and find yourself walking up the same stairs you just ran up. You look behind you, and it’s the same basement. Do you:",
        "You keep running up the stairs, about 10 times more, until you run out of breath and have to chill. As soon as you take a seat, an Enderman is presented right in front of you. He offers an enderpearl, and as soon as you take it, you decide to immediately throw it somewhere, praying you get back home. And you do! You’re teleported back home, and it’s 6AM. What an eventful night you had!",
        "You find yourself back in the same basement, but this time, the electricity is back! YAY! :D HOWEVER, you still hear that creepy grandma laughing. This time, you can’t help yourself, and you go check out what is going on. As soon as you walk through the door, you are met with a 4’11 granny who is sowing on her armchair. You ask her how to get out, and then you are taken by the neck and then you’re thrown into your grave. You must really suck at these stories."
    };
    
    string[,] decisionPoints = {
        {"Leave",
        "Go inside"},
        {"If you investigate, you’ll find footprints that lead into the kitchen and then disappear.",
        "If you stay in the room, the sound goes away after 5 minutes, and everything goes back to normal, for now"},
        {"You set up a camera at the opposite end of the hallway pointing into the bathroom and barricade yourself in the bedroom",
        "You go and face the problem in the bathroom"},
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

    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        StartCoroutine(StartSequence());
    }

    IEnumerator StartSequence()
    {
        yield return StartCoroutine(textDisplay(storyPoints[0], mainTextBox));
        yield return StartCoroutine(textDisplay(decisionPoints[0, 0], choiceA));
        StartCoroutine(textDisplay(decisionPoints[0, 1], choiceB));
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
