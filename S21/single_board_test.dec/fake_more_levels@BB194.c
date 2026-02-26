void fake_more_levels()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  int vol; // [sp+13Ch] [bp+134h]
  int index; // [sp+140h] [bp+138h]
  int i; // [sp+144h] [bp+13Ch]

  gTest_loop = 13;
  vol = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage;
  for ( i = 12; i >= 0; --i )
  {
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Level = i;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Voltage = vol;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Pre_Open_Core_Voltage = 1500;
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[i].Frequence = (unsigned int)(485.0 - (double)i * 6.25);
  }

  for ( index = 0; index < gTest_loop; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Test_Loop[%d]->Level : %d\n",
      "fake_more_levels",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
    snprintf(
      tmp1,
      256u,
      "Test_Loop[%d]->Level : %d",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Test_Loop[%d]->Pre_Open_Core_Voltage : %d\n",
      "fake_more_levels",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
    snprintf(
      tmp1,
      256u,
      "Test_Loop[%d]->Pre_Open_Core_Voltage : %d",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Test_Loop[%d]->Voltage : %d\n",
      "fake_more_levels",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
    snprintf(
      tmp1,
      256u,
      "Test_Loop[%d]->Voltage : %d",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Test_Loop[%d]->Frequence : %d\n",
      "fake_more_levels",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
    snprintf(
      tmp1,
      256u,
      "Test_Loop[%d]->Frequence : %d",
      index,
      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
    log_to_file(tmp1, time_stamp);
  }
}
