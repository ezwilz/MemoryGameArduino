
// Memory Game

int routine[10];
int currentStep = 0;

int playerStep = 0;


bool gameOver = false;
void setup() {
  Serial.begin(9600);
  //Set up OUTPUT and INPUT pins.
  for (int i = 2; i < 6; i++)
    {
      pinMode(i, INPUT);
    }

  for (int i = 8; i < 12; i++)
    {
      pinMode(i, OUTPUT);
    }

// Populating the array
  for(int i = 0; i < 10; i++)
  {
    routine[i] = 0;
  }

  randomSeed(analogRead(0));
}


void flashLEDs()
{
  int loop = 0;
  while(loop != 3)
  {
    for(int i = 8; i < 12; i ++)
      {
        digitalWrite(i, HIGH);
      }
      delay(100);
    for(int i = 8; i < 12; i ++)
      {
        digitalWrite(i, LOW);
      }
      delay(100);
    loop+=1;
  }
  for(int i = 0; i < 10; i++)
  {
    routine[i] = 0;
  }
  currentStep = 0;
  
}

void winLEDs()
{
   int loop = 0;
  while(loop != 6)
  {
    for(int i = 8; i < 12; i ++)
      {
        digitalWrite(i, HIGH);
        delay(50);
        digitalWrite(i, LOW);
        delay(50);
      }
    loop+=1;
  }
  for(int i = 0; i < 10; i++)
  {
    routine[i] = 0;
  }
  currentStep = 0;
}

void loop() {
  if(!gameOver)
  {
    if(currentStep == 10)
    {
      winLEDs();
    }
    // if the current step has not been set yet, set it and light it up!
    if(routine[currentStep] == 0)
    {
      delay(500);
      routine[currentStep] = random(2,6);
      for(int i = 0; i <= currentStep; i++)
      {
        if(routine[i] != 0)
        {
        delay(200);
        switch(routine[i]){
        case 2:
        digitalWrite(8, HIGH);
        delay(200);
        digitalWrite(8, LOW);
        break;
        case 3:
        digitalWrite(9, HIGH);
        delay(200);
        digitalWrite(9, LOW);
        break;
        case 4:
        digitalWrite(10, HIGH);
        delay(200);
        digitalWrite(10, LOW);
        break;
        case 5:
        digitalWrite(11, HIGH);
        delay(200);
        digitalWrite(11, LOW);
        break;
        }
        
      }
      }
      
      Serial.print(routine[currentStep]);
      Serial.println();
      for(int i = 0; i < 10; i++)
      {
        Serial.print(routine[i]);
      }
      Serial.println();
      playerStep = 0;
    }


  if(digitalRead(2) == HIGH)
    {
      digitalWrite(8, HIGH);
        if(routine[playerStep] != 2)
          {
            currentStep = 0;
            flashLEDs();
          }
        else if( playerStep == currentStep && routine[playerStep == 2])
          {
            currentStep++;
          }
        else
        {
          playerStep++;
        }

          delay(200);
          digitalWrite(8, LOW);
    }

    if(digitalRead(3) == HIGH)
    {
      digitalWrite(9, HIGH);
        if(routine[playerStep] != 3)
          {
            currentStep = 0;
            flashLEDs();
          }
        else if( playerStep == currentStep && routine[playerStep == 3])
          {
            currentStep++;
          }
        else
        {
          playerStep++;
        }

          delay(200);
          digitalWrite(9, LOW);
    }
  
    if(digitalRead(4) == HIGH)
    {
      digitalWrite(10, HIGH);
        if(routine[playerStep] != 4)
          {
            currentStep = 0;
            flashLEDs();
          }
        else if( playerStep == currentStep && routine[playerStep == 4])
          {
            currentStep++;
          }
        else
        {
          playerStep++;
        }

          delay(200);
          digitalWrite(10, LOW);
    }

if(digitalRead(5) == HIGH)
    {
      digitalWrite(11, HIGH);
        if(routine[playerStep] != 5)
          {
            currentStep = 0;
            flashLEDs();
          }
        else if( playerStep == currentStep && routine[playerStep == 5])
          {
            currentStep++;
          }
        else
        {
          playerStep++;
        }

          delay(200);
          digitalWrite(11, LOW);
    }

  }
}
