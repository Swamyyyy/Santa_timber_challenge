#define LEFT_BUTTON 2
#define RIGHT_BUTTON 3

const byte pins[] = {LEFT_BUTTON, RIGHT_BUTTON};

bool lastReading[] = {HIGH, HIGH};
bool stableState[] = {HIGH, HIGH};

unsigned long lastChange[] = {0, 0};

const unsigned long debounceDelay = 25;

void setup()
{
  Serial.begin(9600);

  pinMode(LEFT_BUTTON, INPUT_PULLUP);
  pinMode(RIGHT_BUTTON, INPUT_PULLUP);
}

void loop()
{
  for (int i = 0; i < 2; i++)
  {
    bool reading = digitalRead(pins[i]);

    // Detect button state change
    if (reading != lastReading[i])
    {
      lastChange[i] = millis();
      lastReading[i] = reading;
    }

    // Button debouncing
    if (millis() - lastChange[i] >= debounceDelay)
    {
      if (reading != stableState[i])
      {
        stableState[i] = reading;

        // Detect button press
        if (stableState[i] == LOW)
        {
          if (i == 0)
          {
            Serial.println("LEFT");
          }
          else
          {
            Serial.println("RIGHT");
          }
        }
      }
    }
  }
}