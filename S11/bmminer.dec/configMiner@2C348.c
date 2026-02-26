int configMiner()
{
  read_config();
  puts("\n\nRead Config.ini");
  printf("DataCount:%d\n", dword_2F458C);
  printf("PassCount1:%d\n", dword_2F4590);
  printf("PassCount2:%d\n", dword_2F4594);
  printf("PassCount3:%d\n", dword_2F4598);
  printf("Freq:%d\n", dword_2F459C);
  printf("Timeout:%d\n", dword_2F45A0);
  printf("OpenCoreGap:%d\n", dword_2F45FC);
  printf("CheckTemp:%d\n", dword_2F4600);
  printf("CoreNum:%d\n", dword_2F45B4);
  printf("freq_e:%d\n", dword_2F4638);
  printf("AsicNum:%d\n", dword_2F45B8);
  printf("TestMode:%d\n", dword_2F45C0);
  printf("CheckChain:%d\n", dword_2F45C4);
  printf("CommandMode:%d\n", dword_2F45C8);
  printf("AsicType:%d\n", dword_2F45CC);
  printf("ValidNonce1:%d\n", dword_2F45D0);
  printf("ValidNonce2:%d\n", dword_2F45D4);
  printf("ValidNonce3:%d\n", dword_2F45D8);
  printf("Pic:%ud\n", dword_2F45DC);
  printf("IICPic:%ud\n", dword_2F4604);
  printf("dac = %ud\n", dword_2F4618);
  printf("Voltage1:%ud\n", dword_2F45E0);
  printf("Voltage2:%ud\n", dword_2F45E4);
  printf("Voltage3:%ud\n", dword_2F45E8);
  printf("OpenCoreNum1 = %ud = 0x%x\n", dword_2F4608, dword_2F4608);
  printf("OpenCoreNum2 = %ud = 0x%x\n", dword_2F460C, dword_2F460C);
  printf("OpenCoreNum3 = %ud = 0x%x\n", dword_2F4610, dword_2F4610);
  printf("OpenCoreNum4 = %ud = 0x%x\n", dword_2F4614, dword_2F4614);
  printf("GetTempFrom:%d\n", dword_2F461C);
  printf("TempSel:%d\n", dword_2F4620);
  printf("TempSensor1:%d\n", dword_2F4624);
  printf("TempSensor2:%d\n", dword_2F4628);
  printf("TempSensor3:%d\n", dword_2F462C);
  printf("TempSensor4:%d\n", dword_2F4630);
  printf("DefaultTempOffset:%d\n", byte_2F4634);
  printf("StartSensor:%d\n", dword_2F4650);
  printf("StartTemp:%d\n", dword_2F4654);
  printf("year:%04d\n", dword_2F4658);
  printf("month:%02d\n", dword_2F465C);
  printf("date:%02d\n", dword_2F4660);
  printf("hour:%02d\n", dword_2F4664);
  printf("minute:%02d\n", dword_2F4668);
  printf("second:%02d\n", dword_2F466C);
  puts((const char *)&word_65A34);
  if ( process_config() < 0 )
  {
    return -14;
  }

  puts("\n\nparameter processed after Reading Config.ini");
  printf("DataCount:%d\n", conf);
  printf("PassCount1:%d\n", dword_2F87B8);
  printf("PassCount2:%d\n", dword_2F87BC);
  printf("PassCount3:%d\n", dword_2F87C0);
  printf("Freq:%d\n", dword_2F87C8);
  printf("Timeout:%d\n", dword_2F87CC);
  printf("OpenCoreGap:%d\n", dword_2F880C);
  printf("CheckTemp:%d\n", dword_2F8810);
  printf("CoreNum:%d\n", dword_2F87C4);
  printf("AsicNum:%d\n", dword_2F87E0);
  printf("TestMode:%d\n", dword_2F87E4);
  printf("CommandMode:%d\n", dword_2F87E8);
  printf("AsicType:%d\n", dword_2F87EC);
  printf("ValidNonce1:%d\n", dword_2F87F0);
  printf("ValidNonce2:%d\n", dword_2F87F4);
  printf("ValidNonce3:%d\n", dword_2F87F8);
  printf("Pic:%ud\n", dword_2F87FC);
  printf("IICPic:%ud\n", dword_2F8814);
  printf("dac:%ud\n", dword_2F8830);
  printf("Voltage1:%ud\n", dword_2F8800);
  printf("Voltage2:%ud\n", dword_2F8804);
  printf("Voltage3:%ud\n", dword_2F8808);
  printf("OpenCoreNum1 = %ud = 0x%x\n", dword_2F8820, dword_2F8820);
  printf("OpenCoreNum2 = %ud = 0x%x\n", dword_2F8824, dword_2F8824);
  printf("OpenCoreNum3 = %ud = 0x%x\n", dword_2F8828, dword_2F8828);
  printf("OpenCoreNum4 = %ud = 0x%x\n", dword_2F882C, dword_2F882C);
  printf("GetTempFrom:%d\n", dword_2F8834);
  printf("TempSel:%d\n", dword_2F8838);
  printf("TempSensor1:%d\n", (unsigned __int8)byte_2F883C);
  printf("TempSensor2:%d\n", (unsigned __int8)byte_2F883D);
  printf("TempSensor3:%d\n", (unsigned __int8)byte_2F883E);
  printf("TempSensor4:%d\n", (unsigned __int8)byte_2F883F);
  printf("DefaultTempOffset:%d\n", byte_2F8840);
  printf("StartSensor:%d\n", (unsigned __int8)byte_2F885C);
  printf("StartTemp:%d\n", byte_2F885D);
  printf("year:%04d\n", dword_2F8860);
  printf("month:%02d\n", dword_2F8864);
  printf("date:%02d\n", dword_2F8868);
  printf("hour:%02d\n", dword_2F886C);
  printf("minute:%02d\n", dword_2F8870);
  printf("second:%02d\n", dword_2F8874);
  puts((const char *)&word_65A34);
  if ( get_works() < 0 )
  {
    return -14;
  }
  else
  {
    return 0;
  }
}
