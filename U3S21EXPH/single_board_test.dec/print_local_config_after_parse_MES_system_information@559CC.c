void print_local_config_after_parse_MES_system_information()
{
  uint32_t Asic_Num; // r3
  uint32_t v1; // r3
  uint32_t Voltage_Domain; // r3
  uint32_t v3; // r3
  uint32_t Asic_Num_Per_Voltage_Domain; // r3
  uint32_t v5; // r3
  int v6; // r3
  int v7; // r3
  int v8; // r3
  uint32_t Midstate_Number; // r3
  uint32_t v10; // r3
  uint32_t Pattern_Number; // r3
  uint32_t v12; // r3
  uint32_t Invalid_Core_Number; // r3
  uint32_t v14; // r3
  uint32_t Least_Nonce_Per_Core; // r3
  uint32_t v16; // r3
  uint32_t Asic_Nonce_Rate; // r3
  uint32_t v18; // r3
  uint32_t Nonce_Rate; // r3
  uint32_t v20; // r3
  uint32_t Most_HW_Num; // r3
  uint32_t v22; // r3
  uint32_t leakage_current; // r3
  uint32_t v24; // r3
  uint32_t Level; // r3
  uint32_t Pre_Open_Core_Voltage; // r3
  uint32_t Voltage; // r3
  uint32_t Frequence; // r3
  uint32_t Baudrate; // r3
  uint32_t v30; // r3
  uint32_t Timeout; // r3
  uint32_t v32; // r3
  uint32_t CCdly_Sel; // r3
  uint32_t v34; // r3
  uint32_t Pwth_Sel; // r3
  uint32_t v36; // r3
  uint32_t Swpf_Mode; // r3
  uint32_t v38; // r3
  uint32_t Pulse_Mode; // r3
  uint32_t v40; // r3
  uint32_t Clk_Sel; // r3
  uint32_t v42; // r3
  uint32_t RO_Relay_En; // r3
  uint32_t v44; // r3
  uint32_t CO_Relay_En; // r3
  uint32_t v46; // r3
  uint32_t Diode_Vdd_Mux_Sel; // r3
  uint32_t v48; // r3
  uint32_t Start_Temp_Gap_Pic; // r3
  uint32_t v50; // r3
  uint32_t Time_For_Cooling_Hashboard; // r3
  uint32_t v52; // r3
  uint32_t Fan_Speed; // r3
  uint32_t v54; // r3
  uint32_t Voltage_Accuracy; // r3
  uint32_t v56; // r3
  uint32_t Close_Power_Delay; // r3
  uint32_t v58; // r3
  int v59; // [sp+0h] [bp-8h]
  int v60; // [sp+0h] [bp-8h]
  int v61; // [sp+0h] [bp-8h]
  uint32_t v62; // [sp+0h] [bp-8h]
  uint32_t v63; // [sp+0h] [bp-8h]
  uint32_t v64; // [sp+0h] [bp-8h]
  uint32_t v65; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t index; // [sp+83Ch] [bp+834h]

  index = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s:  \n");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Test_Process : %s\n");
  sub_4B58C(tmp1, 2048u, "Test_Process : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Miner_Type : %s\n");
  sub_4B58C(tmp1, 2048u, "Miner_Type : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Board_Name : %s\n");
  sub_4B58C(tmp1, 2048u, "Board_Name : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Asic_Type : %s\n");
  sub_4B58C(tmp1, 2048u, "Asic_Type : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
  sub_4B38C("%s: Asic_Num : %d\n");
  v1 = Local_Config_Information->Hash_Board.Asic_Num;
  sub_4B58C(tmp1, 2048u, "Asic_Num : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Voltage_Domain = Local_Config_Information->Hash_Board.Voltage_Domain;
  sub_4B38C("%s: Voltage_Domain : %d\n");
  v3 = Local_Config_Information->Hash_Board.Voltage_Domain;
  sub_4B58C(tmp1, 2048u, "Voltage_Domain : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Asic_Num_Per_Voltage_Domain = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
  sub_4B38C("%s: Asic_Num_Per_Voltage_Domain : %d\n");
  v5 = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
  sub_4B58C(tmp1, 2048u, "Asic_Num_Per_Voltage_Domain : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic;
  sub_4B38C("%s: Read_Temperature_From_Pic : %s\n");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic;
  sub_4B58C(tmp1, 2048u, "Read_Temperature_From_Pic : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic;
  sub_4B38C("%s: Read_Temperature_From_Asic : %s\n");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic;
  sub_4B58C(tmp1, 2048u, "Read_Temperature_From_Asic : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard;
  sub_4B38C("%s: Read_Temperature_From_CtrlBoard : %s\n");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard;
  sub_4B58C(tmp1, 2048u, "Read_Temperature_From_CtrlBoard : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch;
  sub_4B38C("%s: Read_Temperature_From_Switch : %s\n");
  Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch;
  sub_4B58C(tmp1, 2048u, "Read_Temperature_From_Switch : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Pic_Sensor_Model : %s\n");
  sub_4B58C(tmp1, 2048u, "Pic_Sensor_Model : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: gPic_sensor_num : %d\n");
  sub_4B58C(tmp1, 2048u, "gPic_sensor_num : %d");
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gPic_sensor_num; ++index )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v6 = gPic_sensor_low_3_bits_addr[index];
    sub_4B38C("%s: gPic_sensor_low_3_bits_addr[%d] : %d\n");
    v59 = gPic_sensor_low_3_bits_addr[index];
    sub_4B58C(tmp1, 2048u, "gPic_sensor_low_3_bits_addr[%d] : %d");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Asic_Sensor_Model : %s\n");
  sub_4B58C(tmp1, 2048u, "Asic_Sensor_Model : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: gAsic_sensor_num : %d\n");
  sub_4B58C(tmp1, 2048u, "gAsic_sensor_num : %d");
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gAsic_sensor_num; ++index )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v7 = gAsic_sensor_addr[index];
    sub_4B38C("%s: gAsic_sensor_addr[%d] : %d\n");
    v60 = gAsic_sensor_addr[index];
    sub_4B58C(tmp1, 2048u, "gAsic_sensor_addr[%d] : %d");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: CtrlBoard_Sensor_Model : %s\n");
  sub_4B58C(tmp1, 2048u, "CtrlBoard_Sensor_Model : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: gCtrlBoard_sensor_num : %d\n");
  sub_4B58C(tmp1, 2048u, "gCtrlBoard_sensor_num : %d");
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gCtrlBoard_sensor_num; ++index )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v8 = gCtrlBoard_sensor_low_3_bits_addr[index];
    sub_4B38C("%s: gCtrlBoard_sensor_low_3_bits_addr[%d] : %d\n");
    v61 = gCtrlBoard_sensor_low_3_bits_addr[index];
    sub_4B58C(tmp1, 2048u, "gCtrlBoard_sensor_low_3_bits_addr[%d] : %d");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Factory_Mode;
  sub_4B38C("%s: Factory_Mode : %s\n");
  Local_Config_Information->Test_Info.Factory_Mode;
  sub_4B58C(tmp1, 2048u, "Factory_Mode : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun;
  sub_4B38C("%s: Bypass_Scan_Code_Gun : %s\n");
  Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun;
  sub_4B58C(tmp1, 2048u, "Bypass_Scan_Code_Gun : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
  sub_4B38C("%s: Software_Pattern : %s\n");
  Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
  sub_4B58C(tmp1, 2048u, "Software_Pattern : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
  sub_4B38C("%s: Super_Software_Pattern : %s\n");
  Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
  sub_4B58C(tmp1, 2048u, "Super_Software_Pattern : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
  sub_4B38C("%s: Hardware_Pattern : %s\n");
  Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
  sub_4B58C(tmp1, 2048u, "Hardware_Pattern : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
  sub_4B38C("%s: Autogen_Pattern : %s\n");
  Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
  sub_4B58C(tmp1, 2048u, "Autogen_Pattern : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Midstate_Number = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
  sub_4B38C("%s: Midstate_Number : %d\n");
  v10 = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
  sub_4B58C(tmp1, 2048u, "Midstate_Number : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  sub_4B38C("%s: Pattern_Number : %d\n");
  v12 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  sub_4B58C(tmp1, 2048u, "Pattern_Number : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Invalid_Core_Number = Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number;
  sub_4B38C("%s: Invalid_Core_Number : %d\n");
  v14 = Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number;
  sub_4B58C(tmp1, 2048u, "Invalid_Core_Number : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Least_Nonce_Per_Core = Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core;
  sub_4B38C("%s: Least_Nonce_Per_Core : %d\n");
  v16 = Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core;
  sub_4B58C(tmp1, 2048u, "Least_Nonce_Per_Core : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Asic_Nonce_Rate = Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate;
  sub_4B38C("%s: Asic_Nonce_Rate : %d\n");
  v18 = Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate;
  sub_4B58C(tmp1, 2048u, "Asic_Nonce_Rate : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Nonce_Rate = Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate;
  sub_4B38C("%s: Nonce_Rate : %d\n");
  v20 = Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate;
  sub_4B58C(tmp1, 2048u, "Nonce_Rate : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Most_HW_Num = Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num;
  sub_4B38C("%s: Most_HW_Num : %d\n");
  v22 = Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num;
  sub_4B58C(tmp1, 2048u, "Most_HW_Num : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  leakage_current = Local_Config_Information->Test_Info.Test_Standard.leakage_current;
  sub_4B38C("%s: leakage_current : %d\n");
  v24 = Local_Config_Information->Test_Info.Test_Standard.leakage_current;
  sub_4B58C(tmp1, 2048u, "leakage_current : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: In local config file, gTest_loop : %d\n");
  sub_4B58C(tmp1, 2048u, "In local config file, gTest_loop : %d");
  log_to_file(tmp1, time_stamp);
  for ( index = 0; index < gTest_loop; ++index )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Level = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
    sub_4B38C("%s: Test_Loop[%d]->Level : %d\n");
    v62 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
    sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Level : %d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Pre_Open_Core_Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage;
    sub_4B38C("%s: Test_Loop[%d]->Pre_Open_Core_Voltage : %d\n");
    v63 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage;
    sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Pre_Open_Core_Voltage : %d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage;
    sub_4B38C("%s: Test_Loop[%d]->Voltage : %d\n");
    v64 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage;
    sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Voltage : %d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    Frequence = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence;
    sub_4B38C("%s: Test_Loop[%d]->Frequence : %d\n");
    v65 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence;
    sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Frequence : %d");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Baudrate = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
  sub_4B38C("%s: Baudrate : %d\n");
  v30 = Local_Config_Information->Test_Info.Test_Speed.Baudrate;
  sub_4B58C(tmp1, 2048u, "Baudrate : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Timeout = Local_Config_Information->Test_Info.Test_Speed.Timeout;
  sub_4B38C("%s: Timeout : %d\n");
  v32 = Local_Config_Information->Test_Info.Test_Speed.Timeout;
  sub_4B58C(tmp1, 2048u, "Timeout : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  CCdly_Sel = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  sub_4B38C("%s: CCdly_Sel : %d\n");
  v34 = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  sub_4B58C(tmp1, 2048u, "CCdly_Sel : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Pwth_Sel = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  sub_4B38C("%s: Pwth_Sel : %d\n");
  v36 = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  sub_4B58C(tmp1, 2048u, "Pwth_Sel : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Swpf_Mode = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
  sub_4B38C("%s: Swpf_Mode : %d\n");
  v38 = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
  sub_4B58C(tmp1, 2048u, "Swpf_Mode : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Pulse_Mode = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
  sub_4B38C("%s: Pulse_Mode : %d\n");
  v40 = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
  sub_4B58C(tmp1, 2048u, "Pulse_Mode : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Clk_Sel = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
  sub_4B38C("%s: Clk_Sel : %d\n");
  v42 = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
  sub_4B58C(tmp1, 2048u, "Clk_Sel : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  RO_Relay_En = Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En;
  sub_4B38C("%s: RO_Relay_En : %d\n");
  v44 = Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En;
  sub_4B58C(tmp1, 2048u, "RO_Relay_En : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  CO_Relay_En = Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En;
  sub_4B38C("%s: CO_Relay_En : %d\n");
  v46 = Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En;
  sub_4B58C(tmp1, 2048u, "CO_Relay_En : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Diode_Vdd_Mux_Sel = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
  sub_4B38C("%s: Diode_Vdd_Mux_Sel : %d\n");
  v48 = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
  sub_4B58C(tmp1, 2048u, "Diode_Vdd_Mux_Sel : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Start_Temp_Gap_Pic = Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic;
  sub_4B38C("%s: Start_Temp_Gap_Pic : %d\n");
  v50 = Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic;
  sub_4B58C(tmp1, 2048u, "Start_Temp_Gap_Pic : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Time_For_Cooling_Hashboard = Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard;
  sub_4B38C("%s: Time_For_Cooling_Hashboard : %d\n");
  v52 = Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard;
  sub_4B58C(tmp1, 2048u, "Time_For_Cooling_Hashboard : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Fan_Speed = Local_Config_Information->Test_Info.Fan.Fan_Speed;
  sub_4B38C("%s: Fan_Speed : %d\n");
  v54 = Local_Config_Information->Test_Info.Fan.Fan_Speed;
  sub_4B58C(tmp1, 2048u, "Fan_Speed : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain;
  sub_4B38C("%s: Display_result_Voltage_Domain : %s\n");
  Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain;
  sub_4B58C(tmp1, 2048u, "Display_result_Voltage_Domain : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Test_Info.Display.Display_result_Every_Core;
  sub_4B38C("%s: Display_result_Every_Core : %s\n");
  Local_Config_Information->Test_Info.Display.Display_result_Every_Core;
  sub_4B58C(tmp1, 2048u, "Display_result_Every_Core : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Test_Config_Data_Version : %s\n");
  sub_4B58C(tmp1, 2048u, "Test_Config_Data_Version : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Voltage_Accuracy = Local_Config_Information->Test_Info.Voltage_Accuracy;
  sub_4B38C("%s: Voltage_Accuracy : %d\n");
  v56 = Local_Config_Information->Test_Info.Voltage_Accuracy;
  sub_4B58C(tmp1, 2048u, "Voltage_Accuracy : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Close_Power_Delay = Local_Config_Information->Repair_Mode.Close_Power_Delay;
  sub_4B38C("%s: Close_Power_Delay : %d\n");
  v58 = Local_Config_Information->Repair_Mode.Close_Power_Delay;
  sub_4B58C(tmp1, 2048u, "Close_Power_Delay : %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Local_Config_Information->Repair_Mode.Clear_EEPROM_Data;
  sub_4B38C("%s: Clear_EEPROM_Data : %s\n");
  Local_Config_Information->Repair_Mode.Clear_EEPROM_Data;
  sub_4B58C(tmp1, 2048u, "Clear_EEPROM_Data : %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s:  \n");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
}
