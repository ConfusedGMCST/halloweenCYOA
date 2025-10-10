using UnityEngine;
using UnityEngine.UI;

public class backgroundHandler : MonoBehaviour
{
    public RawImage bkg;
    public Texture[] backgrounds;
    public int currentBkg = 0;
    
    // Start is called once before the first execution of Update after the MonoBehaviour is created
    void Start()
    {
        
    }

    // Update is called once per frame
    void FixedUpdate()
    {
        bkg.texture = backgrounds[currentBkg];
    }
}
