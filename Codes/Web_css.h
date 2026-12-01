#ifndef WEB_CSS_H
#define WEB_CSS_H

const char WEB_CSS[] PROGMEM = R"rawliteral(
* {
  box-sizing: border-box;
}

body {
  margin: 0;
  padding: 0;
  font-family: "Space Mono", monospace;
  min-height: 100vh;

  display: flex;
  flex-direction: column;

  justify-content: center;
  align-content: center;

  background-color: rgba(19, 15, 41, 1);
  background-repeat: no-repeat;
  background-size: cover;
  background-position: center;
  background-attachment: fixed;

  padding-left: 50px;
  padding-right: 50px;
}

.Bold {
  text-align: left;
  font-size: 20px;
  font-weight: bold;
}

.UnderlineBold {
  text-align: left;
  font-size: 20px;
  font-weight: bold;
  text-decoration: underline;
}

.Copyright h1 {
  text-align: center;
  font-size: 15px;
  font-weight: normal;

  color: whitesmoke;
}

.Copyright br {
  display: block;
  margin: 1px;
}

.Graphs {
  display: flex;
  flex-direction: row;

  width: 100%;
  background-color: rgb(250, 250, 250, 0.05);
}

.GraphDiv {
  display: flex;
  flex-direction: column;

  align-items: center;

  width: 100%;
  height: max-content;

  margin-left: auto;
  margin-right: auto;

  color: black;

  border-bottom: 2px solid rgb(250, 250, 250, 1);
  border-left: 2px solid rgb(250, 250, 250, 1);
}

.LastBorder {
  border-right: solid rgb(250, 250, 250, 1);
}

.GraphDiv h1 {
  font-size: 24px;
  font-weight: bold;
  margin-left: 10px;
  margin-right: 10px;
  color: whitesmoke;
}

#Temperature_Chart,
#Vibration_Chart,
#Air_Chart,
#Sound_Chart {
  align-self: center;

  height: 250px;
  width: 97%;

  border-radius: 3px;
  border: 2px solid rgb(250, 250, 250, 1);
}

#Temperature_Chart:hover,
#Vibration_Chart:hover,
#Air_Chart:hover,
#Sound_Chart:hover,
#log:hover,
.Control:hover {
  box-shadow: 0 0 10px white;
  transform: scale(1.03);
  background-color: rgba(19, 15, 41, 0.95);

  border: 2px solid rgb(250, 250, 250, 1);

  transition: 0.2s;
}

#log:hover .LogLine {
  transition: 0.2s;

  color: rgb(255, 255, 255);
}

.GraphDiv button {
  cursor: pointer;

  height: max-content;
  width: 100px;

  padding: 5px;

  font-size: 20px;
  font-weight: bold;

  margin: 25px;
}

.TemperatureButtonOff,
.VibrationButtonOff,
.AirButtonOff,
.SoundButtonOff {
  box-shadow: 0 0 10px crimson;
  transform: scale(1.05);
  background-color: rgba(165, 0, 0, 0.2);

  border: 2px solid rgba(165, 0, 0, 0.4);

  color: rgb(241, 241, 241);

  transition: 0.2s;
}

.TemperatureButtonOn,
.VibrationButtonOn,
.AirButtonOn,
.SoundButtonOn {
  box-shadow: 0 0 10px rgb(20, 220, 53);
  transform: scale(1.05);
  background-color: rgba(0, 165, 0, 0.2);

  border: 2px solid rgb(0, 165, 14, 0.4);

  color: rgb(241, 241, 241);

  transition: 0.2s;
}

.GraphDiv button:hover {
  transform: scale(1.1);
}

.LogDiv {
  display: flex;
  flex-direction: column;

  align-items: left;

  height: max-content;
  width: 100%;

  margin-left: auto;
  margin-right: auto;

  margin-bottom: 0px;

  background-color: rgb(250, 250, 250, 0.05);
  border: 2px solid rgb(250, 250, 250, 1);
}

.LogDiv h1 {
  text-align: center;

  margin: 0;
  font-size: 35px;
  font-weight: bold;

  color: rgb(235, 235, 235);
}

.LogIn {
  display: flex;
  flex-direction: row
}

.LogTittle h1,
.ControlTittle h1 {
  margin: 0;
  font-size: 24px;
  font-weight: bold;

  color: rgb(235, 235, 235);
}

.LogTittle {
  height: fit-content;
  width: 100%;

  border-bottom: 2px solid rgb(250, 250, 250, 1);
  border-top: 2px solid rgb(250, 250, 250, 1);
}

.ControlTittle {
  border-bottom: 2px solid rgb(250, 250, 250, 1);
  border-top: 2px solid rgb(250, 250, 250, 1);
  border-right: 2px solid rgb(250, 250, 250, 1);

  width: 600px;
  height: fit-content;
}

#log {
  height: 260px;
  width: 100%;

  overflow-y: auto;
  overflow-x: auto;

  transition: 0.2s;
}

.Control {
  border-right: 2px solid rgb(250, 250, 250, 1);

  width: 600px;
  height: 260px;
}

.Control h1 {
  margin-left: 10px;

  text-align: left;
  font-size: 20px;
  font-weight: normal;

  color: rgb(235, 235, 235);
}

.Control h2 {
  font-size: 10px;
}

.Control .DynamicText h1 {
  margin-top: 5px;
  margin-bottom: 0;
}

.LogLine {
  text-align: left;
  font-size: 15px;
  font-weight: normal;
  color: rgb(235, 235, 235);
}

.LogButtons {
  display: flex;
  align-items: center;

  height: max-content;
  width: 100%;

  background-color: rgb(250, 250, 250, 0.05);
  border-left: 2px solid rgb(250, 250, 250, 1);
  border-right: 2px solid rgb(250, 250, 250, 1);
  border-bottom: 2px solid rgb(250, 250, 250, 1);
}

.LogButtons .DeleteLogIn,
.LogButtons .DownloadLogIn {
  align-items: left;
  transition: 0.2s;
  cursor: pointer;
  background-color: transparent;

  color: whitesmoke;

  border-radius: 2px;
  border: 2px solid rgb(250, 250, 250, 1);

  height: max-content;
  width: max-content;

  padding: 5px;

  font-size: 20px;
  font-weight: bold;

  margin: 25px;
}

.LogButtons .DeleteLogIn:hover {
  box-shadow: 0 0 10px crimson;
  transform: scale(1.05);
  background-color: rgba(165, 0, 0, 0.4);

  border: 2px solid rgba(165, 0, 0, 1);

  color: red;

  transition: 0.2s;
}

.LogButtons .DownloadLogIn:hover {
  box-shadow: 0 0 10px rgb(20, 220, 210);
  transform: scale(1.05);
  background-color: rgba(0, 154, 165, 0.4);

  border: 2px solid rgb(0, 159, 165);

  color: rgb(0, 247, 255);

  transition: 0.2s;
}
)rawliteral";

#endif
