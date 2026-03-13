#include "sdHeader.h"

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  while (!Serial) {
    ;
  }

  Serial.println("Init SD card...");

  if (!SD.begin(10)) {
    Serial.println("Init SD Failed!");
    while(1);
  }
  Serial.println("Init SD done.");

  //Open the file
  clockData = SD.open("test.txt", FILE_WRITE);

  if (clockData) {
    Serial.print("Writing...");
    clockData.println("testing 1, 2, 3.");

    //close
    clockData.close();
    Serial.println("done.");
  }
  else {
    Serial.println("error opening file.");
  }

  //open the file to read
  clockData = SD.open("test.txt");
  if (clockData) {
    Serial.println("test.txt:");

    //read file
    while (clockData.available()) {
      Serial.write(clockData.read());
    }
    clockData.close();
  }
  else {
    Serial.println("error opening .txt.");
  }

}

void loop() {
  // put your main code here, to run repeatedly:
}
