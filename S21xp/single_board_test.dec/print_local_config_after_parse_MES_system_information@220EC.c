void print_local_config_after_parse_MES_system_information()
{
  const char *v0; // r3
  const char *v1; // r3
  const char *v2; // r3
  const char *v3; // r3
  const char *v4; // r3
  const char *v5; // r3
  const char *v6; // r3
  const char *v7; // r3
  const char *v8; // r3
  const char *v9; // r3
  const char *v10; // r3
  const char *v11; // r3
  const char *v12; // r3
  const char *v13; // r3
  const char *v14; // r3
  const char *v15; // r3
  const char *v16; // r3
  const char *v17; // r3
  const char *v18; // r3
  const char *v19; // r3
  const char *v20; // r3
  const char *v21; // r3
  const char *v22; // r3
  const char *v23; // r3
  const char *v24; // r3
  const char *v25; // r3
  const char *v26; // r3
  const char *v27; // r3
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t index; // [sp+13Ch] [bp+134h]

  index = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "print_local_config_after_parse_MES_system_information");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Test_Process : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Process);
  snprintf(tmp1, 256u, "Test_Process : %s", Local_Config_Information->Test_Process);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Miner_Type : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Miner_Type);
  snprintf(tmp1, 256u, "Miner_Type : %s", Local_Config_Information->Hash_Board.Miner_Type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Board_Name : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Board_Name);
  snprintf(tmp1, 256u, "Board_Name : %s", Local_Config_Information->Hash_Board.Board_Name);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Asic_Type : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Asic_Type);
  snprintf(tmp1, 256u, "Asic_Type : %s", Local_Config_Information->Hash_Board.Asic_Type);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Asic_Num : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Asic_Num);
  snprintf(tmp1, 256u, "Asic_Num : %d", Local_Config_Information->Hash_Board.Asic_Num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Voltage_Domain : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Voltage_Domain);
  snprintf(tmp1, 256u, "Voltage_Domain : %d", Local_Config_Information->Hash_Board.Voltage_Domain);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Asic_Num_Per_Voltage_Domain : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
  snprintf(
    tmp1,
    256u,
    "Asic_Num_Per_Voltage_Domain : %d",
    Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    v0 = "true";
  }
  else
  {
    v0 = "false";
  }

  printf("%s : Read_Temperature_From_Pic : %s\n", "print_local_config_after_parse_MES_system_information", v0);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    v1 = "true";
  }
  else
  {
    v1 = "false";
  }

  snprintf(tmp1, 256u, "Read_Temperature_From_Pic : %s", v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    v2 = "true";
  }
  else
  {
    v2 = "false";
  }

  printf("%s : Read_Temperature_From_Asic : %s\n", "print_local_config_after_parse_MES_system_information", v2);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
  {
    v3 = "true";
  }
  else
  {
    v3 = "false";
  }

  snprintf(tmp1, 256u, "Read_Temperature_From_Asic : %s", v3);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    v4 = "true";
  }
  else
  {
    v4 = "false";
  }

  printf("%s : Read_Temperature_From_CtrlBoard : %s\n", "print_local_config_after_parse_MES_system_information", v4);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    v5 = "true";
  }
  else
  {
    v5 = "false";
  }

  snprintf(tmp1, 256u, "Read_Temperature_From_CtrlBoard : %s", v5);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    v6 = "true";
  }
  else
  {
    v6 = "false";
  }

  printf("%s : Read_Temperature_From_Switch : %s\n", "print_local_config_after_parse_MES_system_information", v6);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
  {
    v7 = "true";
  }
  else
  {
    v7 = "false";
  }

  snprintf(tmp1, 256u, "Read_Temperature_From_Switch : %s", v7);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Pic_Sensor_Model : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
  snprintf(
    tmp1,
    256u,
    "Pic_Sensor_Model : %s",
    Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : gPic_sensor_num : %d\n", "print_local_config_after_parse_MES_system_information", gPic_sensor_num);
  snprintf(tmp1, 256u, "gPic_sensor_num : %d", gPic_sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gPic_sensor_num; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : gPic_sensor_low_3_bits_addr[%d] : %d\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      gPic_sensor_low_3_bits_addr[index]);
    snprintf(tmp1, 256u, "gPic_sensor_low_3_bits_addr[%d] : %d", index, gPic_sensor_low_3_bits_addr[index]);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : CtrlBoard_Sensor_Model : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
  snprintf(
    tmp1,
    256u,
    "CtrlBoard_Sensor_Model : %s",
    Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : gCtrlBoard_sensor_num : %d\n",
    "print_local_config_after_parse_MES_system_information",
    gCtrlBoard_sensor_num);
  snprintf(tmp1, 256u, "gCtrlBoard_sensor_num : %d", gCtrlBoard_sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gCtrlBoard_sensor_num; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : gCtrlBoard_sensor_low_3_bits_addr[%d] : %d\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      gCtrlBoard_sensor_low_3_bits_addr[index]);
    snprintf(tmp1, 256u, "gCtrlBoard_sensor_low_3_bits_addr[%d] : %d", index, gCtrlBoard_sensor_low_3_bits_addr[index]);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : switch type : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_model);
  snprintf(tmp1, 256u, "switch type : %s", Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_model);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : switch addr : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr);
  snprintf(tmp1, 256u, "switch addr : %d", Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : sensor num attached to switch : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num);
  snprintf(
    tmp1,
    256u,
    "sensor num attached to switch : %d",
    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( index = 0; Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num > index; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : sensor[%d],switch channel : %d\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].channel);
    snprintf(
      tmp1,
      256u,
      "sensor[%d],switch channel : %d",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].channel);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : sensor[%d],sensor type : %s\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_model);
    snprintf(
      tmp1,
      256u,
      "sensor[%d],sensor type : %s",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_model);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : sensor[%d],sensor addr : %d\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_addr);
    snprintf(
      tmp1,
      256u,
      "sensor[%d],sensor addr : %d",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_addr);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : sensor[%d],sensor bind asic : %d\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].bind_asic);
    snprintf(
      tmp1,
      256u,
      "sensor[%d],sensor bind asic : %d",
      index,
      Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].bind_asic);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].power_supply_ctrlboard )
    {
      v8 = "true";
    }
    else
    {
      v8 = "false";
    }

    printf(
      "%s : sensor[%d],supply by ctrlboard : %s\n",
      "print_local_config_after_parse_MES_system_information",
      index,
      v8);
    if ( Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].power_supply_ctrlboard )
    {
      v9 = "true";
    }
    else
    {
      v9 = "false";
    }

    snprintf(tmp1, 256u, "sensor[%d],supply by ctrlboard : %s", index, v9);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Factory_Mode )
  {
    v10 = "true";
  }
  else
  {
    v10 = "false";
  }

  printf("%s : Factory_Mode : %s\n", "print_local_config_after_parse_MES_system_information", v10);
  if ( Local_Config_Information->Test_Info.Factory_Mode )
  {
    v11 = "true";
  }
  else
  {
    v11 = "false";
  }

  snprintf(tmp1, 256u, "Factory_Mode : %s", v11);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
  {
    v12 = "true";
  }
  else
  {
    v12 = "false";
  }

  printf("%s : Bypass_Scan_Code_Gun : %s\n", "print_local_config_after_parse_MES_system_information", v12);
  if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
  {
    v13 = "true";
  }
  else
  {
    v13 = "false";
  }

  snprintf(tmp1, 256u, "Bypass_Scan_Code_Gun : %s", v13);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Max_PT1_Board_Poweron_Time : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time);
  snprintf(
    tmp1,
    256u,
    "Max_PT1_Board_Poweron_Time : %d",
    Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
  {
    v14 = "true";
  }
  else
  {
    v14 = "false";
  }

  printf("%s : Software_Pattern : %s\n", "print_local_config_after_parse_MES_system_information", v14);
  if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
  {
    v15 = "true";
  }
  else
  {
    v15 = "false";
  }

  snprintf(tmp1, 256u, "Software_Pattern : %s", v15);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    v16 = "true";
  }
  else
  {
    v16 = "false";
  }

  printf("%s : Super_Software_Pattern : %s\n", "print_local_config_after_parse_MES_system_information", v16);
  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    v17 = "true";
  }
  else
  {
    v17 = "false";
  }

  snprintf(tmp1, 256u, "Super_Software_Pattern : %s", v17);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    v18 = "true";
  }
  else
  {
    v18 = "false";
  }

  printf("%s : Hardware_Pattern : %s\n", "print_local_config_after_parse_MES_system_information", v18);
  if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    v19 = "true";
  }
  else
  {
    v19 = "false";
  }

  snprintf(tmp1, 256u, "Hardware_Pattern : %s", v19);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
  {
    v20 = "true";
  }
  else
  {
    v20 = "false";
  }

  printf("%s : Autogen_Pattern : %s\n", "print_local_config_after_parse_MES_system_information", v20);
  if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
  {
    v21 = "true";
  }
  else
  {
    v21 = "false";
  }

  snprintf(tmp1, 256u, "Autogen_Pattern : %s", v21);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Midstate_Number : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
  snprintf(tmp1, 256u, "Midstate_Number : %d", Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Pattern_Number : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
  snprintf(tmp1, 256u, "Pattern_Number : %d", Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Invalid_Core_Number : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
  snprintf(
    tmp1,
    256u,
    "Invalid_Core_Number : %d",
    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Least_Nonce_Per_Core : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
  snprintf(
    tmp1,
    256u,
    "Least_Nonce_Per_Core : %d",
    Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Asic_Nonce_Rate : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
  snprintf(tmp1, 256u, "Asic_Nonce_Rate : %d", Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Nonce_Rate : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
  snprintf(tmp1, 256u, "Nonce_Rate : %d", Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Most_HW_Num : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
  snprintf(tmp1, 256u, "Most_HW_Num : %d", Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : leakage_current : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Standard.leakage_current);
  snprintf(tmp1, 256u, "leakage_current : %d", Local_Config_Information->Test_Info.Test_Standard.leakage_current);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : In local config file, gTest_loop : %d\n",
    "print_local_config_after_parse_MES_system_information",
    gTest_loop);
  snprintf(tmp1, 256u, "In local config file, gTest_loop : %d", gTest_loop);
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gTest_loop; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Test_Loop[%d]->Level : %d\n",
      "print_local_config_after_parse_MES_system_information",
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
    printf("%s ", time_stamp);
    printf(
      "%s : Test_Loop[%d]->Pre_Open_Core_Voltage : %d\n",
      "print_local_config_after_parse_MES_system_information",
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
    printf("%s ", time_stamp);
    printf(
      "%s : Test_Loop[%d]->Voltage : %d\n",
      "print_local_config_after_parse_MES_system_information",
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
    printf("%s ", time_stamp);
    printf(
      "%s : Test_Loop[%d]->Frequence : %d\n",
      "print_local_config_after_parse_MES_system_information",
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

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Baudrate : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  snprintf(tmp1, 256u, "Baudrate : %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Timeout : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Speed.Timeout);
  snprintf(tmp1, 256u, "Timeout : %d", Local_Config_Information->Test_Info.Test_Speed.Timeout);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : CCdly_Sel : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
  snprintf(tmp1, 256u, "CCdly_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Pwth_Sel : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
  snprintf(tmp1, 256u, "Pwth_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Swpf_Mode : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  snprintf(tmp1, 256u, "Swpf_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Pulse_Mode : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
  snprintf(tmp1, 256u, "Pulse_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Clk_Sel : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  snprintf(tmp1, 256u, "Clk_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : RO_Relay_En : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
  snprintf(tmp1, 256u, "RO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : CO_Relay_En : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
  snprintf(tmp1, 256u, "CO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Diode_Vdd_Mux_Sel : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  snprintf(tmp1, 256u, "Diode_Vdd_Mux_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Start_Temp_Gap_Pic : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
  snprintf(tmp1, 256u, "Start_Temp_Gap_Pic : %d", Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Time_For_Cooling_Hashboard : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  snprintf(
    tmp1,
    256u,
    "Time_For_Cooling_Hashboard : %d",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Fan_Speed : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Fan.Fan_Speed);
  snprintf(tmp1, 256u, "Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
  {
    v22 = "true";
  }
  else
  {
    v22 = "false";
  }

  printf("%s : Display_result_Voltage_Domain : %s\n", "print_local_config_after_parse_MES_system_information", v22);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
  {
    v23 = "true";
  }
  else
  {
    v23 = "false";
  }

  snprintf(tmp1, 256u, "Display_result_Voltage_Domain : %s", v23);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
  {
    v24 = "true";
  }
  else
  {
    v24 = "false";
  }

  printf("%s : Display_result_Every_Core : %s\n", "print_local_config_after_parse_MES_system_information", v24);
  if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
  {
    v25 = "true";
  }
  else
  {
    v25 = "false";
  }

  snprintf(tmp1, 256u, "Display_result_Every_Core : %s", v25);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Test_Config_Data_Version : %s\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Test_Config_Data_Version);
  snprintf(tmp1, 256u, "Test_Config_Data_Version : %s", Local_Config_Information->Test_Info.Test_Config_Data_Version);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Voltage_Accuracy : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Test_Info.Voltage_Accuracy);
  snprintf(tmp1, 256u, "Voltage_Accuracy : %d", Local_Config_Information->Test_Info.Voltage_Accuracy);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Close_Power_Delay : %d\n",
    "print_local_config_after_parse_MES_system_information",
    Local_Config_Information->Repair_Mode.Close_Power_Delay);
  snprintf(tmp1, 256u, "Close_Power_Delay : %d", Local_Config_Information->Repair_Mode.Close_Power_Delay);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
  {
    v26 = "true";
  }
  else
  {
    v26 = "false";
  }

  printf("%s : Clear_EEPROM_Data : %s\n", "print_local_config_after_parse_MES_system_information", v26);
  if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
  {
    v27 = "true";
  }
  else
  {
    v27 = "false";
  }

  snprintf(tmp1, 256u, "Clear_EEPROM_Data : %s", v27);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "print_local_config_after_parse_MES_system_information");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
}
