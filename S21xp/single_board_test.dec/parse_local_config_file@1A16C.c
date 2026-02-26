bool __cdecl parse_local_config_file(char *config_file_path)
{
  Local_Config_Info *v1; // r4
  const char *v2; // r0
  Hash_Board *p_Hash_Board; // r4
  const char *v4; // r0
  char *v5; // r4
  const char *v6; // r0
  char *v7; // r4
  const char *v8; // r0
  Local_Config_Info *v9; // r4
  Local_Config_Info *v10; // r4
  Local_Config_Info *v11; // r4
  const char *v12; // r3
  const char *v13; // r3
  const char *v14; // r3
  const char *v15; // r3
  Local_Config_Info *v16; // r4
  Local_Config_Info *v17; // r4
  Local_Config_Info *v18; // r4
  const char *v19; // r3
  const char *v20; // r3
  const char *v21; // r3
  const char *v22; // r3
  const char *v23; // r3
  const char *v24; // r3
  const char *v25; // r3
  const char *v26; // r3
  Pic_Sensor *p_Pic_Sensor; // r4
  const char *v28; // r0
  json_t *v30; // r0
  uint8_t v31; // r0
  CtrlBoard_Sensor *p_CtrlBoard_Sensor; // r4
  const char *v33; // r0
  json_t *v34; // r0
  uint8_t v35; // r0
  switch_sensor *p_switch_sensor; // r4
  const char *v37; // r0
  Local_Config_Info *v38; // r4
  const char *v39; // r3
  const char *v40; // r3
  Local_Config_Info *v41; // r4
  uint8_t v42; // r0
  Local_Config_Info *v43; // r4
  uint16_t v44; // r0
  Local_Config_Info *v45; // r4
  uint16_t v46; // r0
  char *sensor_model; // r4
  const char *v48; // r0
  uint8_t v49; // r0
  const char *v50; // r3
  const char *v51; // r3
  const char *v52; // r3
  const char *v53; // r3
  Local_Config_Info *v54; // r4
  const char *v55; // r3
  const char *v56; // r3
  Local_Config_Info *v57; // r4
  const char *v58; // r3
  const char *v59; // r3
  const char *v60; // r3
  const char *v61; // r3
  const char *v62; // r3
  const char *v63; // r3
  const char *v64; // r3
  const char *v65; // r3
  Local_Config_Info *v66; // r4
  const char *v67; // r3
  const char *v68; // r3
  const char *v69; // r3
  const char *v70; // r3
  const char *v71; // r3
  const char *v72; // r3
  const char *v73; // r3
  const char *v74; // r3
  Local_Config_Info *v75; // r4
  const char *v76; // r3
  const char *v77; // r3
  Local_Config_Info *v78; // r4
  Local_Config_Info *v79; // r4
  const char *v80; // r3
  const char *v81; // r3
  Local_Config_Info *v82; // r4
  Local_Config_Info *v83; // r4
  Local_Config_Info *v84; // r4
  Local_Config_Info *v85; // r4
  Local_Config_Info *v86; // r4
  Local_Config_Info *v87; // r4
  json_t *v88; // r0
  Local_Config_Info *v89; // r4
  uint32_t v90; // r0
  Local_Config_Info *v91; // r4
  uint32_t v92; // r0
  Local_Config_Info *v93; // r4
  uint32_t v94; // r0
  Local_Config_Info *v95; // r4
  uint32_t v96; // r0
  Local_Config_Info *v97; // r4
  Local_Config_Info *v98; // r4
  Local_Config_Info *v99; // r4
  Local_Config_Info *v100; // r4
  Local_Config_Info *v101; // r4
  Local_Config_Info *v102; // r4
  Local_Config_Info *v103; // r4
  Local_Config_Info *v104; // r4
  Local_Config_Info *v105; // r4
  Local_Config_Info *v106; // r4
  Local_Config_Info *v107; // r4
  Local_Config_Info *v108; // r4
  Local_Config_Info *v109; // r4
  Local_Config_Info *v110; // r4
  Local_Config_Info *v111; // r4
  Local_Config_Info *v112; // r4
  Local_Config_Info *v113; // r4
  const char *v114; // r3
  const char *v115; // r3
  const char *v116; // r3
  const char *v117; // r3
  char *v118; // r4
  const char *v119; // r0
  Local_Config_Info *v120; // r4
  Local_Config_Info *v121; // r4
  const char *v122; // r3
  const char *v123; // r3
  const char *v124; // r3
  const char *v125; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  json_error_t error; // [sp+140h] [bp+138h] BYREF
  json_t *Test_Loop_array[60]; // [sp+23Ch] [bp+234h] BYREF
  json_t *CtrlBoard_Sensor_Addr_array[2]; // [sp+32Ch] [bp+324h]
  json_t *Pic_Sensor_Addr_array[4]; // [sp+334h] [bp+32Ch] BYREF
  int switch_sensor_num; // [sp+348h] [bp+340h]
  json_t *power_supply_ctrlboard; // [sp+34Ch] [bp+344h]
  json_t *switch_addr; // [sp+350h] [bp+348h]
  json_t *bind_asic; // [sp+354h] [bp+34Ch]
  json_t *sensor_addr; // [sp+358h] [bp+350h]
  json_t *channel; // [sp+35Ch] [bp+354h]
  json_t *sensor_type; // [sp+360h] [bp+358h]
  json_t *sensor; // [sp+364h] [bp+35Ch]
  json_t *sensors; // [sp+368h] [bp+360h]
  json_t *Switch_Model; // [sp+36Ch] [bp+364h]
  json_t *Freq_Flex; // [sp+370h] [bp+368h]
  json_t *Find_Stupid_Asic; // [sp+374h] [bp+36Ch]
  json_t *Force_Local_Cfg_Level; // [sp+378h] [bp+370h]
  json_t *Sweep_Max_Freq; // [sp+37Ch] [bp+374h]
  json_t *Sweep_Min_Freq; // [sp+380h] [bp+378h]
  json_t *Force_Reset_Freq_Range; // [sp+384h] [bp+37Ch]
  json_t *Freq_Float_Percent; // [sp+388h] [bp+380h]
  json_t *Force_PT2_Before_Sweep; // [sp+38Ch] [bp+384h]
  json_t *Data_Reuse_Mode; // [sp+390h] [bp+388h]
  json_t *Force_Reset_Power_Mode; // [sp+394h] [bp+38Ch]
  json_t *Sweep_Cfg; // [sp+398h] [bp+390h]
  json_t *Enable_Repair; // [sp+39Ch] [bp+394h]
  json_t *Clear_EEPROM_Data; // [sp+3A0h] [bp+398h]
  json_t *Close_Power_Delay; // [sp+3A4h] [bp+39Ch]
  json_t *Repair_Mode; // [sp+3A8h] [bp+3A0h]
  json_t *Voltage_Accuracy; // [sp+3ACh] [bp+3A4h]
  json_t *Test_Config_Data_Version; // [sp+3B0h] [bp+3A8h]
  json_t *Display_result_Every_Core; // [sp+3B4h] [bp+3ACh]
  json_t *Display_result_Voltage_Domain; // [sp+3B8h] [bp+3B0h]
  json_t *Display; // [sp+3BCh] [bp+3B4h]
  json_t *Work_Fan_Speed; // [sp+3C0h] [bp+3B8h]
  json_t *Fan_Speed; // [sp+3C4h] [bp+3BCh]
  json_t *Fan_Limit; // [sp+3C8h] [bp+3C0h]
  json_t *Fan; // [sp+3CCh] [bp+3C4h]
  json_t *Time_For_Cooling_Hashboard; // [sp+3D0h] [bp+3C8h]
  json_t *Max_Board_Temp; // [sp+3D4h] [bp+3CCh]
  json_t *Max_Wait_Cooling_Down_Time; // [sp+3D8h] [bp+3D0h]
  json_t *Start_Temp_Gap_Pic; // [sp+3DCh] [bp+3D4h]
  json_t *Temperature; // [sp+3E0h] [bp+3D8h]
  json_t *Diode_Vdd_Mux_Sel; // [sp+3E4h] [bp+3DCh]
  json_t *CO_Relay_En; // [sp+3E8h] [bp+3E0h]
  json_t *RO_Relay_En; // [sp+3ECh] [bp+3E4h]
  json_t *Clk_Sel; // [sp+3F0h] [bp+3E8h]
  json_t *Pulse_Mode; // [sp+3F4h] [bp+3ECh]
  json_t *Swpf_Mode; // [sp+3F8h] [bp+3F0h]
  json_t *Pwth_Sel; // [sp+3FCh] [bp+3F4h]
  json_t *CCdly_Sel; // [sp+400h] [bp+3F8h]
  json_t *Asic_Register; // [sp+404h] [bp+3FCh]
  json_t *Timeout; // [sp+408h] [bp+400h]
  json_t *Baudrate; // [sp+40Ch] [bp+404h]
  json_t *Test_Speed; // [sp+410h] [bp+408h]
  json_t *Voltage_Adjust_Step; // [sp+414h] [bp+40Ch]
  json_t *Inc_Freq_Delay; // [sp+418h] [bp+410h]
  json_t *Wait_Board_Temp; // [sp+41Ch] [bp+414h]
  json_t *Smooth_Voltage; // [sp+420h] [bp+418h]
  json_t *Frequence; // [sp+424h] [bp+41Ch]
  json_t *Voltage; // [sp+428h] [bp+420h]
  json_t *Pre_Open_Core_Voltage; // [sp+42Ch] [bp+424h]
  json_t *Level; // [sp+430h] [bp+428h]
  json_t *Test_Loop; // [sp+434h] [bp+42Ch]
  json_t *Most_HW_Num; // [sp+438h] [bp+430h]
  json_t *Nonce_Rate; // [sp+43Ch] [bp+434h]
  json_t *Asic_Nonce_Rate; // [sp+440h] [bp+438h]
  json_t *Least_Nonce_Per_Core; // [sp+444h] [bp+43Ch]
  json_t *Invalid_Core_Number; // [sp+448h] [bp+440h]
  json_t *Pattern_Number; // [sp+44Ch] [bp+444h]
  json_t *Test_Standard; // [sp+450h] [bp+448h]
  json_t *Capture_Pattern; // [sp+454h] [bp+44Ch]
  json_t *Midstate_Number; // [sp+458h] [bp+450h]
  json_t *Autogen_Pattern; // [sp+45Ch] [bp+454h]
  json_t *Hardware_Pattern; // [sp+460h] [bp+458h]
  json_t *Super_Software_Pattern; // [sp+464h] [bp+45Ch]
  json_t *Software_Pattern; // [sp+468h] [bp+460h]
  json_t *Test_Method; // [sp+46Ch] [bp+464h]
  json_t *Bypass_Scan_Code_Gun; // [sp+470h] [bp+468h]
  json_t *Factory_Mode; // [sp+474h] [bp+46Ch]
  json_t *Max_PT1_Board_Poweron_Time; // [sp+478h] [bp+470h]
  json_t *Test_Info; // [sp+47Ch] [bp+474h]
  json_t *Power_Version_array; // [sp+480h] [bp+478h]
  json_t *Power_Version; // [sp+484h] [bp+47Ch]
  json_t *Switch_Sensor; // [sp+488h] [bp+480h]
  json_t *CtrlBoard_Sensor_Addr; // [sp+48Ch] [bp+484h]
  json_t *CtrlBoard_Sensor_Model; // [sp+490h] [bp+488h]
  json_t *CtrlBoard_Sensor; // [sp+494h] [bp+48Ch]
  json_t *Pic_Sensor_Addr; // [sp+498h] [bp+490h]
  json_t *Pic_Sensor_Model; // [sp+49Ch] [bp+494h]
  json_t *Pic_Sensor; // [sp+4A0h] [bp+498h]
  json_t *Read_Temperature_From_Switch; // [sp+4A4h] [bp+49Ch]
  json_t *Read_Temperature_From_CtrlBoard; // [sp+4A8h] [bp+4A0h]
  json_t *Read_Temperature_From_Asic; // [sp+4ACh] [bp+4A4h]
  json_t *Read_Temperature_From_Pic; // [sp+4B0h] [bp+4A8h]
  json_t *Sensor_Info; // [sp+4B4h] [bp+4ACh]
  json_t *Has_Pic; // [sp+4B8h] [bp+4B0h]
  json_t *Asic_Num_Per_Voltage_Domain; // [sp+4BCh] [bp+4B4h]
  json_t *Voltage_Domain; // [sp+4C0h] [bp+4B8h]
  json_t *Asic_Num; // [sp+4C4h] [bp+4BCh]
  json_t *Asic_Type; // [sp+4C8h] [bp+4C0h]
  json_t *Board_Name; // [sp+4CCh] [bp+4C4h]
  json_t *Miner_Type; // [sp+4D0h] [bp+4C8h]
  json_t *Hash_Board; // [sp+4D4h] [bp+4CCh]
  json_t *Test_Process; // [sp+4D8h] [bp+4D0h]
  json_t *Local_Config_File; // [sp+4DCh] [bp+4D4h]
  bool ret; // [sp+4E3h] [bp+4DBh]
  uint32_t index; // [sp+4E4h] [bp+4DCh]

  Local_Config_File = nullptr;
  Test_Process = nullptr;
  Hash_Board = nullptr;
  Miner_Type = nullptr;
  Board_Name = nullptr;
  Asic_Type = nullptr;
  Asic_Num = nullptr;
  Voltage_Domain = nullptr;
  Asic_Num_Per_Voltage_Domain = nullptr;
  Has_Pic = nullptr;
  Sensor_Info = nullptr;
  Read_Temperature_From_Pic = nullptr;
  Read_Temperature_From_Asic = nullptr;
  Read_Temperature_From_CtrlBoard = nullptr;
  Read_Temperature_From_Switch = nullptr;
  Pic_Sensor = nullptr;
  Pic_Sensor_Model = nullptr;
  Pic_Sensor_Addr = nullptr;
  memset(Pic_Sensor_Addr_array, 0, sizeof(Pic_Sensor_Addr_array));
  CtrlBoard_Sensor = nullptr;
  CtrlBoard_Sensor_Model = nullptr;
  CtrlBoard_Sensor_Addr = nullptr;
  CtrlBoard_Sensor_Addr_array[0] = nullptr;
  CtrlBoard_Sensor_Addr_array[1] = nullptr;
  Switch_Sensor = nullptr;
  Power_Version = nullptr;
  Power_Version_array = nullptr;
  Test_Info = nullptr;
  Max_PT1_Board_Poweron_Time = nullptr;
  Factory_Mode = nullptr;
  Bypass_Scan_Code_Gun = nullptr;
  Test_Method = nullptr;
  Software_Pattern = nullptr;
  Super_Software_Pattern = nullptr;
  Hardware_Pattern = nullptr;
  Autogen_Pattern = nullptr;
  Midstate_Number = nullptr;
  Capture_Pattern = nullptr;
  Test_Standard = nullptr;
  Pattern_Number = nullptr;
  Invalid_Core_Number = nullptr;
  Least_Nonce_Per_Core = nullptr;
  Asic_Nonce_Rate = nullptr;
  Nonce_Rate = nullptr;
  Most_HW_Num = nullptr;
  Test_Loop = nullptr;
  memset(Test_Loop_array, 0, sizeof(Test_Loop_array));
  Level = nullptr;
  Pre_Open_Core_Voltage = nullptr;
  Voltage = nullptr;
  Frequence = nullptr;
  Smooth_Voltage = nullptr;
  Wait_Board_Temp = nullptr;
  Inc_Freq_Delay = nullptr;
  Voltage_Adjust_Step = nullptr;
  Test_Speed = nullptr;
  Baudrate = nullptr;
  Timeout = nullptr;
  Asic_Register = nullptr;
  CCdly_Sel = nullptr;
  Pwth_Sel = nullptr;
  Swpf_Mode = nullptr;
  Pulse_Mode = nullptr;
  Clk_Sel = nullptr;
  RO_Relay_En = nullptr;
  CO_Relay_En = nullptr;
  Diode_Vdd_Mux_Sel = nullptr;
  Temperature = nullptr;
  Start_Temp_Gap_Pic = nullptr;
  Max_Wait_Cooling_Down_Time = nullptr;
  Max_Board_Temp = nullptr;
  Time_For_Cooling_Hashboard = nullptr;
  Fan = nullptr;
  Fan_Limit = nullptr;
  Fan_Speed = nullptr;
  Work_Fan_Speed = nullptr;
  Display = nullptr;
  Display_result_Voltage_Domain = nullptr;
  Display_result_Every_Core = nullptr;
  Test_Config_Data_Version = nullptr;
  Voltage_Accuracy = nullptr;
  Repair_Mode = nullptr;
  Close_Power_Delay = nullptr;
  Clear_EEPROM_Data = nullptr;
  Enable_Repair = nullptr;
  Sweep_Cfg = nullptr;
  Force_Reset_Power_Mode = nullptr;
  Data_Reuse_Mode = nullptr;
  Force_PT2_Before_Sweep = nullptr;
  Freq_Float_Percent = nullptr;
  Force_Reset_Freq_Range = nullptr;
  Sweep_Min_Freq = nullptr;
  Sweep_Max_Freq = nullptr;
  Force_Local_Cfg_Level = nullptr;
  Find_Stupid_Asic = nullptr;
  Freq_Flex = nullptr;
  Switch_Model = nullptr;
  sensors = nullptr;
  sensor = nullptr;
  sensor_type = nullptr;
  channel = nullptr;
  sensor_addr = nullptr;
  bind_asic = nullptr;
  switch_addr = nullptr;
  power_supply_ctrlboard = nullptr;
  index = 0;
  ret = 1;
  Local_Config_File = json_load_file(config_file_path, 0, &error);
  if ( Local_Config_File && Local_Config_File->type == JSON_OBJECT )
  {
    Test_Process = json_object_get(Local_Config_File, "Test_Process");
    if ( Test_Process && Test_Process->type == JSON_STRING )
    {
      v1 = Local_Config_Information;
      v2 = json_string_value(Test_Process);
      strcpy(v1->Test_Process, v2);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Test_Process : %s\n", "parse_local_config_file", Local_Config_Information->Test_Process);
      snprintf(tmp1, 256u, "Test_Process : %s", Local_Config_Information->Test_Process);
      log_to_file(tmp1, time_stamp);
      Hash_Board = json_object_get(Local_Config_File, "Hash_Board");
      if ( Hash_Board && Hash_Board->type == JSON_OBJECT )
      {
        Miner_Type = json_object_get(Hash_Board, "Miner_Type");
        if ( Miner_Type && Miner_Type->type == JSON_STRING )
        {
          p_Hash_Board = &Local_Config_Information->Hash_Board;
          v4 = json_string_value(Miner_Type);
          strcpy(p_Hash_Board->Miner_Type, v4);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Miner_Type : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Miner_Type);
          snprintf(tmp1, 256u, "Miner_Type : %s", Local_Config_Information->Hash_Board.Miner_Type);
          log_to_file(tmp1, time_stamp);
          Board_Name = json_object_get(Hash_Board, "Board_Name");
          if ( Board_Name && Board_Name->type == JSON_STRING )
          {
            v5 = Local_Config_Information->Hash_Board.Board_Name;
            v6 = json_string_value(Board_Name);
            strcpy(v5, v6);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : Board_Name : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Board_Name);
            snprintf(tmp1, 256u, "Board_Name : %s", Local_Config_Information->Hash_Board.Board_Name);
            log_to_file(tmp1, time_stamp);
            Asic_Type = json_object_get(Hash_Board, "Asic_Type");
            if ( Asic_Type && Asic_Type->type == JSON_STRING )
            {
              v7 = Local_Config_Information->Hash_Board.Asic_Type;
              v8 = json_string_value(Asic_Type);
              strcpy(v7, v8);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Asic_Type : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Asic_Type);
              snprintf(tmp1, 256u, "Asic_Type : %s", Local_Config_Information->Hash_Board.Asic_Type);
              log_to_file(tmp1, time_stamp);
              Asic_Num = json_object_get(Hash_Board, "Asic_Num");
              if ( Asic_Num && Asic_Num->type == JSON_INTEGER )
              {
                v9 = Local_Config_Information;
                v9->Hash_Board.Asic_Num = json_integer_value(Asic_Num);
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : Asic_Num : %d\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Asic_Num);
                snprintf(tmp1, 256u, "Asic_Num : %d", Local_Config_Information->Hash_Board.Asic_Num);
                log_to_file(tmp1, time_stamp);
                Voltage_Domain = json_object_get(Hash_Board, "Voltage_Domain");
                if ( Voltage_Domain && Voltage_Domain->type == JSON_INTEGER )
                {
                  v10 = Local_Config_Information;
                  v10->Hash_Board.Voltage_Domain = json_integer_value(Voltage_Domain);
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Voltage_Domain : %d\n",
                    "parse_local_config_file",
                    Local_Config_Information->Hash_Board.Voltage_Domain);
                  snprintf(tmp1, 256u, "Voltage_Domain : %d", Local_Config_Information->Hash_Board.Voltage_Domain);
                  log_to_file(tmp1, time_stamp);
                  Asic_Num_Per_Voltage_Domain = json_object_get(Hash_Board, "Asic_Num_Per_Voltage_Domain");
                  if ( Asic_Num_Per_Voltage_Domain && Asic_Num_Per_Voltage_Domain->type == JSON_INTEGER )
                  {
                    v11 = Local_Config_Information;
                    v11->Hash_Board.Asic_Num_Per_Voltage_Domain = json_integer_value(Asic_Num_Per_Voltage_Domain);
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s : Asic_Num_Per_Voltage_Domain : %d\n",
                      "parse_local_config_file",
                      Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
                    snprintf(
                      tmp1,
                      256u,
                      "Asic_Num_Per_Voltage_Domain : %d",
                      Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
                    log_to_file(tmp1, time_stamp);
                    Has_Pic = json_object_get(Hash_Board, "Has_Pic");
                    if ( Has_Pic && Has_Pic->type == JSON_TRUE || Has_Pic && Has_Pic->type == JSON_FALSE )
                    {
                      Local_Config_Information->Hash_Board.Has_Pic = Has_Pic->type == JSON_TRUE;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      if ( Local_Config_Information->Hash_Board.Has_Pic )
                      {
                        v12 = "true";
                      }
                      else
                      {
                        v12 = "false";
                      }

                      printf("%s : Has_Pic : %s\n", "parse_local_config_file", v12);
                      if ( Local_Config_Information->Hash_Board.Has_Pic )
                      {
                        v13 = "true";
                      }
                      else
                      {
                        v13 = "false";
                      }

                      snprintf(tmp1, 256u, "Has_Pic : %s", v13);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out Has_Pic in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(tmp1, 256u, "Can't read out Has_Pic in %s,will set default value", config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Has_Pic = 1;
                    }

                    Smooth_Voltage = json_object_get(Hash_Board, "Smooth_Voltage");
                    if ( Smooth_Voltage && Smooth_Voltage->type == JSON_TRUE
                      || Smooth_Voltage && Smooth_Voltage->type == JSON_FALSE )
                    {
                      Local_Config_Information->Hash_Board.Smooth_Voltage = Smooth_Voltage->type == JSON_TRUE;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
                      {
                        v14 = "true";
                      }
                      else
                      {
                        v14 = "false";
                      }

                      printf("%s : Smooth_Voltage : %s\n", "parse_local_config_file", v14);
                      if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
                      {
                        v15 = "true";
                      }
                      else
                      {
                        v15 = "false";
                      }

                      snprintf(tmp1, 256u, "Smooth_Voltage : %s", v15);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out Smooth_Voltage in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        256u,
                        "Can't read out Smooth_Voltage in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Smooth_Voltage = 0;
                    }

                    Inc_Freq_Delay = json_object_get(Hash_Board, "Inc_Freq_Delay");
                    if ( Inc_Freq_Delay && Inc_Freq_Delay->type == JSON_INTEGER )
                    {
                      v16 = Local_Config_Information;
                      v16->Hash_Board.Inc_Freq_Delay = json_integer_value(Inc_Freq_Delay);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Inc_Freq_Delay : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      snprintf(tmp1, 256u, "Inc_Freq_Delay : %d", Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out Inc_Freq_Delay in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        256u,
                        "Can't read out Inc_Freq_Delay in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Inc_Freq_Delay = 400;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Inc_Freq_Delay : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      snprintf(tmp1, 256u, "Inc_Freq_Delay : %d", Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      log_to_file(tmp1, time_stamp);
                    }

                    Voltage_Adjust_Step = json_object_get(Hash_Board, "Voltage_Adjust_Step");
                    if ( Voltage_Adjust_Step && Voltage_Adjust_Step->type == JSON_INTEGER )
                    {
                      v17 = Local_Config_Information;
                      v17->Hash_Board.Voltage_Adjust_Step = json_integer_value(Voltage_Adjust_Step);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Voltage_Adjust_Step : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      snprintf(
                        tmp1,
                        256u,
                        "Voltage_Adjust_Step : %d",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out Voltage_Adjust_Step in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        256u,
                        "Can't read out Voltage_Adjust_Step in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Voltage_Adjust_Step = 5;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Voltage_Adjust_Step : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      snprintf(
                        tmp1,
                        256u,
                        "Voltage_Adjust_Step : %d",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      log_to_file(tmp1, time_stamp);
                    }

                    Wait_Board_Temp = json_object_get(Hash_Board, "Wait_Board_Temp");
                    if ( Wait_Board_Temp && Wait_Board_Temp->type == JSON_INTEGER )
                    {
                      v18 = Local_Config_Information;
                      v18->Hash_Board.Wait_Board_Temp = json_integer_value(Wait_Board_Temp);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Wait_Board_Temp : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      snprintf(tmp1, 256u, "Wait_Board_Temp : %d", Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out Wait_Board_Temp in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        256u,
                        "Can't read out Wait_Board_Temp in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Wait_Board_Temp = 0;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Wait_Board_Temp : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      snprintf(tmp1, 256u, "Wait_Board_Temp : %d", Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      log_to_file(tmp1, time_stamp);
                    }

                    Sensor_Info = json_object_get(Hash_Board, "Sensor_Info");
                    if ( Sensor_Info && Sensor_Info->type == JSON_OBJECT )
                    {
                      Read_Temperature_From_Pic = json_object_get(Sensor_Info, "Read_Temperature_From_Pic");
                      if ( Read_Temperature_From_Pic && Read_Temperature_From_Pic->type == JSON_TRUE
                        || Read_Temperature_From_Pic && Read_Temperature_From_Pic->type == JSON_FALSE )
                      {
                        Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic = Read_Temperature_From_Pic->type == JSON_TRUE;
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
                        {
                          v19 = "true";
                        }
                        else
                        {
                          v19 = "false";
                        }

                        printf("%s : Read_Temperature_From_Pic : %s\n", "parse_local_config_file", v19);
                        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
                        {
                          v20 = "true";
                        }
                        else
                        {
                          v20 = "false";
                        }

                        snprintf(tmp1, 256u, "Read_Temperature_From_Pic : %s", v20);
                        log_to_file(tmp1, time_stamp);
                        Read_Temperature_From_Asic = json_object_get(Sensor_Info, "Read_Temperature_From_Asic");
                        if ( Read_Temperature_From_Asic && Read_Temperature_From_Asic->type == JSON_TRUE
                          || Read_Temperature_From_Asic && Read_Temperature_From_Asic->type == JSON_FALSE )
                        {
                          Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic = Read_Temperature_From_Asic->type == JSON_TRUE;
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
                          {
                            v21 = "true";
                          }
                          else
                          {
                            v21 = "false";
                          }

                          printf("%s : Read_Temperature_From_Asic : %s\n", "parse_local_config_file", v21);
                          if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
                          {
                            v22 = "true";
                          }
                          else
                          {
                            v22 = "false";
                          }

                          snprintf(tmp1, 256u, "Read_Temperature_From_Asic : %s", v22);
                          log_to_file(tmp1, time_stamp);
                          Read_Temperature_From_CtrlBoard = json_object_get(
                                                              Sensor_Info,
                                                              "Read_Temperature_From_CtrlBoard");
                          if ( Read_Temperature_From_CtrlBoard && Read_Temperature_From_CtrlBoard->type == JSON_TRUE
                            || Read_Temperature_From_CtrlBoard && Read_Temperature_From_CtrlBoard->type == JSON_FALSE )
                          {
                            Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard = Read_Temperature_From_CtrlBoard->type == JSON_TRUE;
                            print_time_stamp(time_stamp, 48);
                            printf("%s ", time_stamp);
                            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
                            {
                              v23 = "true";
                            }
                            else
                            {
                              v23 = "false";
                            }

                            printf("%s : Read_Temperature_From_CtrlBoard : %s\n", "parse_local_config_file", v23);
                            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
                            {
                              v24 = "true";
                            }
                            else
                            {
                              v24 = "false";
                            }

                            snprintf(tmp1, 256u, "Read_Temperature_From_CtrlBoard : %s", v24);
                            log_to_file(tmp1, time_stamp);
                          }
                          else
                          {
                            print_time_stamp(time_stamp, 48);
                            printf("%s ", time_stamp);
                            printf(
                              "%s : Can't read out Read_Temperature_From_CtrlBoard in %s,will set default value\n",
                              "parse_local_config_file",
                              config_file_path);
                            snprintf(
                              tmp1,
                              256u,
                              "Can't read out Read_Temperature_From_CtrlBoard in %s,will set default value",
                              config_file_path);
                            log_to_file(tmp1, time_stamp);
                            Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard = 0;
                          }

                          Read_Temperature_From_Switch = json_object_get(Sensor_Info, "Read_Temperature_From_Switch");
                          if ( Read_Temperature_From_Switch && Read_Temperature_From_Switch->type == JSON_TRUE
                            || Read_Temperature_From_Switch && Read_Temperature_From_Switch->type == JSON_FALSE )
                          {
                            Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch = Read_Temperature_From_Switch->type == JSON_TRUE;
                            print_time_stamp(time_stamp, 48);
                            printf("%s ", time_stamp);
                            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
                            {
                              v25 = "true";
                            }
                            else
                            {
                              v25 = "false";
                            }

                            printf("%s : Read_Temperature_From_Switch : %s\n", "parse_local_config_file", v25);
                            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
                            {
                              v26 = "true";
                            }
                            else
                            {
                              v26 = "false";
                            }

                            snprintf(tmp1, 256u, "Read_Temperature_From_Switch : %s", v26);
                            log_to_file(tmp1, time_stamp);
                            Pic_Sensor = json_object_get(Sensor_Info, "Pic_Sensor");
                            if ( Pic_Sensor && Pic_Sensor->type == JSON_OBJECT )
                            {
                              Pic_Sensor_Model = json_object_get(Pic_Sensor, "Pic_Sensor_Model");
                              if ( Pic_Sensor_Model && Pic_Sensor_Model->type == JSON_STRING )
                              {
                                p_Pic_Sensor = &Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor;
                                v28 = json_string_value(Pic_Sensor_Model);
                                strcpy(p_Pic_Sensor->Pic_Sensor_Model, v28);
                                print_time_stamp(time_stamp, 48);
                                printf("%s ", time_stamp);
                                printf(
                                  "%s : Pic_Sensor_Model : %s\n",
                                  "parse_local_config_file",
                                  Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
                                snprintf(
                                  tmp1,
                                  256u,
                                  "Pic_Sensor_Model : %s",
                                  Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
                                log_to_file(tmp1, time_stamp);
                                if ( !check_pic_sensor_type(Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model) )
                                {
                                  return 0;
                                }

                                Pic_Sensor_Addr = json_object_get(Pic_Sensor, "Pic_Sensor_Addr");
                                if ( Pic_Sensor_Addr && Pic_Sensor_Addr->type == JSON_ARRAY )
                                {
                                  gPic_sensor_num = json_array_size(Pic_Sensor_Addr);
                                  if ( gPic_sensor_num <= 4 )
                                  {
                                    print_time_stamp(time_stamp, 48);
                                    printf("%s ", time_stamp);
                                    printf("%s : gPic_sensor_num : %d\n", "parse_local_config_file", gPic_sensor_num);
                                    snprintf(tmp1, 256u, "gPic_sensor_num : %d", gPic_sensor_num);
                                    log_to_file(tmp1, time_stamp);
                                    memset(gPic_sensor_low_3_bits_addr, 0, sizeof(gPic_sensor_low_3_bits_addr));
                                    for ( index = 0; index < gPic_sensor_num; ++index )
                                    {
                                      v30 = json_array_get(Pic_Sensor_Addr, index);
                                      Pic_Sensor_Addr_array[index] = v30;
                                      if ( !Pic_Sensor_Addr_array[index]
                                        || Pic_Sensor_Addr_array[index]->type != JSON_INTEGER )
                                      {
                                        print_time_stamp(time_stamp, 48);
                                        printf("%s ", time_stamp);
                                        printf(
                                          "%s : Can't find Pic_Sensor_Addr_array[%d]\n",
                                          "parse_local_config_file",
                                          index);
                                        snprintf(tmp1, 256u, "Can't find Pic_Sensor_Addr_array[%d]", index);
                                        log_to_file(tmp1, time_stamp);
                                        ret = 0;
                                        goto FAIL;
                                      }

                                      v31 = json_integer_value(Pic_Sensor_Addr_array[index]);
                                      gPic_sensor_low_3_bits_addr[index] = v31;
                                      print_time_stamp(time_stamp, 48);
                                      printf("%s ", time_stamp);
                                      printf(
                                        "%s : gPic_sensor_low_3_bits_addr[%d] : %d\n",
                                        "parse_local_config_file",
                                        index,
                                        gPic_sensor_low_3_bits_addr[index]);
                                      snprintf(
                                        tmp1,
                                        256u,
                                        "gPic_sensor_low_3_bits_addr[%d] : %d",
                                        index,
                                        gPic_sensor_low_3_bits_addr[index]);
                                      log_to_file(tmp1, time_stamp);
                                    }

                                    CtrlBoard_Sensor = json_object_get(Sensor_Info, "CtrlBoard_Sensor");
                                    if ( CtrlBoard_Sensor && CtrlBoard_Sensor->type == JSON_OBJECT )
                                    {
                                      CtrlBoard_Sensor_Model = json_object_get(
                                                                 CtrlBoard_Sensor,
                                                                 "CtrlBoard_Sensor_Model");
                                      if ( CtrlBoard_Sensor_Model && CtrlBoard_Sensor_Model->type == JSON_STRING )
                                      {
                                        p_CtrlBoard_Sensor = &Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor;
                                        v33 = json_string_value(CtrlBoard_Sensor_Model);
                                        strcpy(p_CtrlBoard_Sensor->CtrlBoard_Sensor_Model, v33);
                                        print_time_stamp(time_stamp, 48);
                                        printf("%s ", time_stamp);
                                        printf(
                                          "%s : CtrlBoard_Sensor_Model : %s\n",
                                          "parse_local_config_file",
                                          Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
                                        snprintf(
                                          tmp1,
                                          256u,
                                          "CtrlBoard_Sensor_Model : %s",
                                          Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
                                        log_to_file(tmp1, time_stamp);
                                        if ( !check_ctrlboard_sensor_type(Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model) )
                                        {
                                          return 0;
                                        }

                                        CtrlBoard_Sensor_Addr = json_object_get(
                                                                  CtrlBoard_Sensor,
                                                                  "CtrlBoard_Sensor_Addr");
                                        if ( CtrlBoard_Sensor_Addr && CtrlBoard_Sensor_Addr->type == JSON_ARRAY )
                                        {
                                          gCtrlBoard_sensor_num = json_array_size(CtrlBoard_Sensor_Addr);
                                          if ( gCtrlBoard_sensor_num <= 2 )
                                          {
                                            print_time_stamp(time_stamp, 48);
                                            printf("%s ", time_stamp);
                                            printf(
                                              "%s : gCtrlBoard_sensor_num : %d\n",
                                              "parse_local_config_file",
                                              gCtrlBoard_sensor_num);
                                            snprintf(tmp1, 256u, "gCtrlBoard_sensor_num : %d", gCtrlBoard_sensor_num);
                                            log_to_file(tmp1, time_stamp);
                                            memset(
                                              gCtrlBoard_sensor_low_3_bits_addr,
                                              0,
                                              sizeof(gCtrlBoard_sensor_low_3_bits_addr));
                                            for ( index = 0; index < gCtrlBoard_sensor_num; ++index )
                                            {
                                              v34 = json_array_get(CtrlBoard_Sensor_Addr, index);
                                              CtrlBoard_Sensor_Addr_array[index] = v34;
                                              if ( !CtrlBoard_Sensor_Addr_array[index]
                                                || CtrlBoard_Sensor_Addr_array[index]->type != JSON_INTEGER )
                                              {
                                                print_time_stamp(time_stamp, 48);
                                                printf("%s ", time_stamp);
                                                printf(
                                                  "%s : Can't find CtrlBoard_Sensor_Addr_array[%d]\n",
                                                  "parse_local_config_file",
                                                  index);
                                                snprintf(
                                                  tmp1,
                                                  256u,
                                                  "Can't find CtrlBoard_Sensor_Addr_array[%d]",
                                                  index);
                                                log_to_file(tmp1, time_stamp);
                                                ret = 0;
                                                goto FAIL;
                                              }

                                              v35 = json_integer_value(CtrlBoard_Sensor_Addr_array[index]);
                                              gCtrlBoard_sensor_low_3_bits_addr[index] = v35;
                                              print_time_stamp(time_stamp, 48);
                                              printf("%s ", time_stamp);
                                              printf(
                                                "%s : gCtrlBoard_sensor_low_3_bits_addr[%d] : %d\n",
                                                "parse_local_config_file",
                                                index,
                                                gCtrlBoard_sensor_low_3_bits_addr[index]);
                                              snprintf(
                                                tmp1,
                                                256u,
                                                "gCtrlBoard_sensor_low_3_bits_addr[%d] : %d",
                                                index,
                                                gCtrlBoard_sensor_low_3_bits_addr[index]);
                                              log_to_file(tmp1, time_stamp);
                                              Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.trlBoard_Sensor_Addr[index] = gCtrlBoard_sensor_low_3_bits_addr[index];
                                            }

                                            Switch_Sensor = json_object_get(Sensor_Info, "switch");
                                            if ( Switch_Sensor && Switch_Sensor->type == JSON_OBJECT )
                                            {
                                              Switch_Model = json_object_get(Switch_Sensor, "type");
                                              if ( Switch_Model && Switch_Model->type == JSON_STRING )
                                              {
                                                p_switch_sensor = &Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor;
                                                v37 = json_string_value(Switch_Model);
                                                strcpy(p_switch_sensor->switch_model, v37);
                                                print_time_stamp(time_stamp, 48);
                                                printf("%s ", time_stamp);
                                                printf(
                                                  "%s : type : %s\n",
                                                  "parse_local_config_file",
                                                  Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_model);
                                                snprintf(
                                                  tmp1,
                                                  256u,
                                                  "type : %s",
                                                  Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_model);
                                                log_to_file(tmp1, time_stamp);
                                                switch_addr = json_object_get(Switch_Sensor, "switch_addr");
                                                if ( switch_addr && switch_addr->type == JSON_INTEGER )
                                                {
                                                  v38 = Local_Config_Information;
                                                  v38->Hash_Board.Sensor_Info.switch_sensor.switch_addr = json_integer_value(switch_addr);
                                                  print_time_stamp(time_stamp, 48);
                                                  printf("%s ", time_stamp);
                                                  printf(
                                                    "%s : switch_addr : %d\n",
                                                    "parse_local_config_file",
                                                    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr);
                                                  snprintf(
                                                    tmp1,
                                                    256u,
                                                    "switch_addr : %d",
                                                    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr);
                                                  log_to_file(tmp1, time_stamp);
                                                  sensors = json_object_get(Switch_Sensor, "sensor");
                                                  if ( sensors && sensors->type == JSON_ARRAY )
                                                  {
                                                    switch_sensor_num = json_array_size(sensors);
                                                    Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num = switch_sensor_num;
                                                    if ( switch_sensor_num <= 8 )
                                                    {
                                                      for ( index = 0; switch_sensor_num > index; ++index )
                                                      {
                                                        sensor = json_array_get(sensors, index);
                                                        if ( !sensor || sensor->type )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't find sensor[%d]\n",
                                                            "parse_local_config_file",
                                                            index);
                                                          snprintf(tmp1, 256u, "Can't find sensor[%d]", index);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        power_supply_ctrlboard = json_object_get(
                                                                                   sensor,
                                                                                   "power_supply_ctrlboard");
                                                        if ( (!power_supply_ctrlboard
                                                           || power_supply_ctrlboard->type != JSON_TRUE)
                                                          && (!power_supply_ctrlboard
                                                           || power_supply_ctrlboard->type != JSON_FALSE) )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't read out power_supply_ctrlboard in %s\n",
                                                            "parse_local_config_file",
                                                            config_file_path);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can't read out power_supply_ctrlboard in %s",
                                                            config_file_path);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].power_supply_ctrlboard = power_supply_ctrlboard->type == JSON_TRUE;
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        if ( Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].power_supply_ctrlboard )
                                                        {
                                                          v39 = "true";
                                                        }
                                                        else
                                                        {
                                                          v39 = "false";
                                                        }

                                                        printf(
                                                          "%s : power_supply_ctrlboard : %s\n",
                                                          "parse_local_config_file",
                                                          v39);
                                                        if ( Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].power_supply_ctrlboard )
                                                        {
                                                          v40 = "true";
                                                        }
                                                        else
                                                        {
                                                          v40 = "false";
                                                        }

                                                        snprintf(tmp1, 256u, "power_supply_ctrlboard : %s", v40);
                                                        log_to_file(tmp1, time_stamp);
                                                        channel = json_object_get(sensor, "channel");
                                                        if ( !channel || channel->type != JSON_INTEGER )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't read out channel in %s\n",
                                                            "parse_local_config_file",
                                                            config_file_path);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can't read out channel in %s",
                                                            config_file_path);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        v41 = Local_Config_Information;
                                                        v42 = json_integer_value(channel);
                                                        v41->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].channel = v42;
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s : channel : %d\n",
                                                          "parse_local_config_file",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].channel);
                                                        snprintf(
                                                          tmp1,
                                                          256u,
                                                          "channel : %d",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].channel);
                                                        log_to_file(tmp1, time_stamp);
                                                        sensor_addr = json_object_get(sensor, "sensor_addr");
                                                        if ( !sensor_addr || sensor_addr->type != JSON_INTEGER )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't read out sensor_addr in %s\n",
                                                            "parse_local_config_file",
                                                            config_file_path);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can't read out sensor_addr in %s",
                                                            config_file_path);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        v43 = Local_Config_Information;
                                                        v44 = json_integer_value(sensor_addr);
                                                        v43->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_addr = v44;
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s : sensor_addr : %d\n",
                                                          "parse_local_config_file",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_addr);
                                                        snprintf(
                                                          tmp1,
                                                          256u,
                                                          "sensor_addr : %d",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_addr);
                                                        log_to_file(tmp1, time_stamp);
                                                        bind_asic = json_object_get(sensor, "bind_asic");
                                                        if ( !bind_asic || bind_asic->type != JSON_INTEGER )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't read out bind_asic in %s\n",
                                                            "parse_local_config_file",
                                                            config_file_path);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can't read out bind_asic in %s",
                                                            config_file_path);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        v45 = Local_Config_Information;
                                                        v46 = json_integer_value(bind_asic);
                                                        v45->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].bind_asic = v46;
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s : bind_asic : %d\n",
                                                          "parse_local_config_file",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].bind_asic);
                                                        snprintf(
                                                          tmp1,
                                                          256u,
                                                          "bind_asic : %d",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].bind_asic);
                                                        log_to_file(tmp1, time_stamp);
                                                        sensor_type = json_object_get(Switch_Sensor, "type");
                                                        if ( !sensor_type || sensor_type->type != JSON_STRING )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can't read out switch sensor_type in %s\n",
                                                            "parse_local_config_file",
                                                            config_file_path);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can't read out switch sensor_type in %s",
                                                            config_file_path);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        sensor_model = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_model;
                                                        v48 = json_string_value(sensor_type);
                                                        strcpy(sensor_model, v48);
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s :  switch sensor_type : %s\n",
                                                          "parse_local_config_file",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_model);
                                                        snprintf(
                                                          tmp1,
                                                          256u,
                                                          " switch sensor_type : %s",
                                                          Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[index].sensor_model);
                                                        log_to_file(tmp1, time_stamp);
                                                      }

                                                      Power_Version = json_object_get(Hash_Board, "Power_Version");
                                                      if ( Power_Version && Power_Version->type == JSON_ARRAY )
                                                      {
                                                        gPower_version_array_size = json_array_size(Power_Version);
                                                        if ( gPower_version_array_size <= 16 )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : Can support %d apw power type\n",
                                                            "parse_local_config_file",
                                                            gPower_version_array_size);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "Can support %d apw power type",
                                                            gPower_version_array_size);
                                                          log_to_file(tmp1, time_stamp);
                                                          for ( index = 0; index < gPower_version_array_size; ++index )
                                                          {
                                                            Power_Version_array = json_array_get(Power_Version, index);
                                                            if ( !Power_Version_array
                                                              || Power_Version_array->type != JSON_INTEGER )
                                                            {
                                                              print_time_stamp(time_stamp, 48);
                                                              printf("%s ", time_stamp);
                                                              printf(
                                                                "%s : Can't find Power_Version[%d]\n",
                                                                "parse_local_config_file",
                                                                index);
                                                              snprintf(
                                                                tmp1,
                                                                256u,
                                                                "Can't find Power_Version[%d]",
                                                                index);
                                                              log_to_file(tmp1, time_stamp);
                                                              ret = 0;
                                                              goto FAIL;
                                                            }

                                                            v49 = json_integer_value(Power_Version_array);
                                                            APW_power_version[index] = v49;
                                                            print_time_stamp(time_stamp, 48);
                                                            printf("%s ", time_stamp);
                                                            printf(
                                                              "%s : APW_power_version[%d] = %d\n",
                                                              "parse_local_config_file",
                                                              index,
                                                              APW_power_version[index]);
                                                            snprintf(
                                                              tmp1,
                                                              256u,
                                                              "APW_power_version[%d] = %d",
                                                              index,
                                                              APW_power_version[index]);
                                                            log_to_file(tmp1, time_stamp);
                                                          }

                                                          Test_Info = json_object_get(Local_Config_File, "Test_Info");
                                                          if ( Test_Info && Test_Info->type == JSON_OBJECT )
                                                          {
                                                            Factory_Mode = json_object_get(Test_Info, "Factory_Mode");
                                                            if ( Factory_Mode && Factory_Mode->type == JSON_TRUE
                                                              || Factory_Mode && Factory_Mode->type == JSON_FALSE )
                                                            {
                                                              Local_Config_Information->Test_Info.Factory_Mode = Factory_Mode->type == JSON_TRUE;
                                                              print_time_stamp(time_stamp, 48);
                                                              printf("%s ", time_stamp);
                                                              if ( Local_Config_Information->Test_Info.Factory_Mode )
                                                              {
                                                                v50 = "true";
                                                              }
                                                              else
                                                              {
                                                                v50 = "false";
                                                              }

                                                              printf(
                                                                "%s : Factory_Mode : %s\n",
                                                                "parse_local_config_file",
                                                                v50);
                                                              if ( Local_Config_Information->Test_Info.Factory_Mode )
                                                              {
                                                                v51 = "true";
                                                              }
                                                              else
                                                              {
                                                                v51 = "false";
                                                              }

                                                              snprintf(tmp1, 256u, "Factory_Mode : %s", v51);
                                                              log_to_file(tmp1, time_stamp);
                                                              Bypass_Scan_Code_Gun = json_object_get(
                                                                                       Test_Info,
                                                                                       "Bypass_Scan_Code_Gun");
                                                              if ( Bypass_Scan_Code_Gun
                                                                && Bypass_Scan_Code_Gun->type == JSON_TRUE
                                                                || Bypass_Scan_Code_Gun
                                                                && Bypass_Scan_Code_Gun->type == JSON_FALSE )
                                                              {
                                                                Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun = Bypass_Scan_Code_Gun->type == JSON_TRUE;
                                                                print_time_stamp(time_stamp, 48);
                                                                printf("%s ", time_stamp);
                                                                if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
                                                                {
                                                                  v52 = "true";
                                                                }
                                                                else
                                                                {
                                                                  v52 = "false";
                                                                }

                                                                printf(
                                                                  "%s : Bypass_Scan_Code_Gun : %s\n",
                                                                  "parse_local_config_file",
                                                                  v52);
                                                                if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
                                                                {
                                                                  v53 = "true";
                                                                }
                                                                else
                                                                {
                                                                  v53 = "false";
                                                                }

                                                                snprintf(tmp1, 256u, "Bypass_Scan_Code_Gun : %s", v53);
                                                                log_to_file(tmp1, time_stamp);
                                                                Freq_Flex = json_object_get(Test_Info, "Freq_Flex");
                                                                if ( Freq_Flex )
                                                                {
                                                                  Freq_Flex = json_object_get(Test_Info, "Freq_Flex");
                                                                  if ( !Freq_Flex || Freq_Flex->type != JSON_INTEGER )
                                                                  {
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    printf(
                                                                      "%s : Can't read out Freq_Flex in %s\n",
                                                                      "parse_local_config_file",
                                                                      config_file_path);
                                                                    snprintf(
                                                                      tmp1,
                                                                      256u,
                                                                      "Can't read out Freq_Flex in %s",
                                                                      config_file_path);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    ret = 0;
                                                                    goto FAIL;
                                                                  }

                                                                  v54 = Local_Config_Information;
                                                                  v54->Test_Info.Freq_Flex = json_integer_value(Freq_Flex);
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  printf(
                                                                    "%s : Freq_Flex : %d\n",
                                                                    "parse_local_config_file",
                                                                    Local_Config_Information->Test_Info.Freq_Flex);
                                                                  snprintf(
                                                                    tmp1,
                                                                    256u,
                                                                    "Freq_Flex : %d",
                                                                    Local_Config_Information->Test_Info.Freq_Flex);
                                                                  log_to_file(tmp1, time_stamp);
                                                                }
                                                                else
                                                                {
                                                                  Local_Config_Information->Test_Info.Freq_Flex = 0;
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  printf(
                                                                    "%s : Can't read out Freq_Flex,set it 0\n",
                                                                    "parse_local_config_file");
                                                                  strcpy(tmp1, "Can't read out Freq_Flex,set it 0");
                                                                  log_to_file(tmp1, time_stamp);
                                                                }

                                                                Find_Stupid_Asic = json_object_get(
                                                                                     Test_Info,
                                                                                     "Find_Stupid_Asic");
                                                                if ( Find_Stupid_Asic )
                                                                {
                                                                  Find_Stupid_Asic = json_object_get(
                                                                                       Test_Info,
                                                                                       "Find_Stupid_Asic");
                                                                  if ( (!Find_Stupid_Asic
                                                                     || Find_Stupid_Asic->type != JSON_TRUE)
                                                                    && (!Find_Stupid_Asic
                                                                     || Find_Stupid_Asic->type != JSON_FALSE) )
                                                                  {
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    printf(
                                                                      "%s : Can't read out Find_Stupid_Asic in %s\n",
                                                                      "parse_local_config_file",
                                                                      config_file_path);
                                                                    snprintf(
                                                                      tmp1,
                                                                      256u,
                                                                      "Can't read out Find_Stupid_Asic in %s",
                                                                      config_file_path);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    ret = 0;
                                                                    goto FAIL;
                                                                  }

                                                                  Local_Config_Information->Test_Info.Find_Stupid_Asic = Find_Stupid_Asic->type == JSON_TRUE;
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  if ( Local_Config_Information->Test_Info.Find_Stupid_Asic )
                                                                  {
                                                                    v55 = "true";
                                                                  }
                                                                  else
                                                                  {
                                                                    v55 = "false";
                                                                  }

                                                                  printf(
                                                                    "%s : Find_Stupid_Asic : %s\n",
                                                                    "parse_local_config_file",
                                                                    v55);
                                                                  if ( Local_Config_Information->Test_Info.Find_Stupid_Asic )
                                                                  {
                                                                    v56 = "true";
                                                                  }
                                                                  else
                                                                  {
                                                                    v56 = "false";
                                                                  }

                                                                  snprintf(tmp1, 256u, "Find_Stupid_Asic : %s", v56);
                                                                  log_to_file(tmp1, time_stamp);
                                                                }
                                                                else
                                                                {
                                                                  Local_Config_Information->Test_Info.Find_Stupid_Asic = 1;
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  printf(
                                                                    "%s : Can't read out Find_Stupid_Asic,set it true def\n",
                                                                    "parse_local_config_file");
                                                                  strcpy(
                                                                    tmp1,
                                                                    "Can't read out Find_Stupid_Asic,set it true def");
                                                                  log_to_file(tmp1, time_stamp);
                                                                }

                                                                Max_PT1_Board_Poweron_Time = json_object_get(
                                                                                               Test_Info,
                                                                                               "Max_PT1_Board_Poweron_Time");
                                                                if ( Max_PT1_Board_Poweron_Time )
                                                                {
                                                                  Max_PT1_Board_Poweron_Time = json_object_get(
                                                                                                 Test_Info,
                                                                                                 "Max_PT1_Board_Poweron_Time");
                                                                  if ( !Max_PT1_Board_Poweron_Time
                                                                    || Max_PT1_Board_Poweron_Time->type != JSON_INTEGER )
                                                                  {
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    printf(
                                                                      "%s : Can't read out Max_PT1_Board_Poweron_Time in %s\n",
                                                                      "parse_local_config_file",
                                                                      config_file_path);
                                                                    snprintf(
                                                                      tmp1,
                                                                      256u,
                                                                      "Can't read out Max_PT1_Board_Poweron_Time in %s",
                                                                      config_file_path);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    ret = 0;
                                                                    goto FAIL;
                                                                  }

                                                                  v57 = Local_Config_Information;
                                                                  v57->Test_Info.Max_PT1_Board_Poweron_Time = json_integer_value(Max_PT1_Board_Poweron_Time);
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  printf(
                                                                    "%s : Max_PT1_Board_Poweron_Time : %d\n",
                                                                    "parse_local_config_file",
                                                                    Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time);
                                                                  snprintf(
                                                                    tmp1,
                                                                    256u,
                                                                    "Max_PT1_Board_Poweron_Time : %d",
                                                                    Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time);
                                                                  log_to_file(tmp1, time_stamp);
                                                                }
                                                                else
                                                                {
                                                                  Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time = 5;
                                                                }

                                                                Test_Method = json_object_get(Test_Info, "Test_Method");
                                                                if ( Test_Method && Test_Method->type == JSON_OBJECT )
                                                                {
                                                                  Software_Pattern = json_object_get(
                                                                                       Test_Method,
                                                                                       "Software_Pattern");
                                                                  if ( Software_Pattern
                                                                    && Software_Pattern->type == JSON_TRUE
                                                                    || Software_Pattern
                                                                    && Software_Pattern->type == JSON_FALSE )
                                                                  {
                                                                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = Software_Pattern->type == JSON_TRUE;
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                                                                    {
                                                                      v58 = "true";
                                                                    }
                                                                    else
                                                                    {
                                                                      v58 = "false";
                                                                    }

                                                                    printf(
                                                                      "%s : Software_Pattern : %s\n",
                                                                      "parse_local_config_file",
                                                                      v58);
                                                                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                                                                    {
                                                                      v59 = "true";
                                                                    }
                                                                    else
                                                                    {
                                                                      v59 = "false";
                                                                    }

                                                                    snprintf(tmp1, 256u, "Software_Pattern : %s", v59);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    Super_Software_Pattern = json_object_get(
                                                                                               Test_Method,
                                                                                               "Super_Software_Pattern");
                                                                    if ( Super_Software_Pattern
                                                                      && Super_Software_Pattern->type == JSON_TRUE
                                                                      || Super_Software_Pattern
                                                                      && Super_Software_Pattern->type == JSON_FALSE )
                                                                    {
                                                                      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = Super_Software_Pattern->type == JSON_TRUE;
                                                                      print_time_stamp(time_stamp, 48);
                                                                      printf("%s ", time_stamp);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                                                                      {
                                                                        v60 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v60 = "false";
                                                                      }

                                                                      printf(
                                                                        "%s : Super_Software_Pattern : %s\n",
                                                                        "parse_local_config_file",
                                                                        v60);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                                                                      {
                                                                        v61 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v61 = "false";
                                                                      }

                                                                      snprintf(
                                                                        tmp1,
                                                                        256u,
                                                                        "Super_Software_Pattern : %s",
                                                                        v61);
                                                                      log_to_file(tmp1, time_stamp);
                                                                    }
                                                                    else
                                                                    {
                                                                      print_time_stamp(time_stamp, 48);
                                                                      printf("%s ", time_stamp);
                                                                      printf(
                                                                        "%s : Can't read out Super_Software_Pattern in %s"
                                                                        ",will set default value\n",
                                                                        "parse_local_config_file",
                                                                        config_file_path);
                                                                      snprintf(
                                                                        tmp1,
                                                                        256u,
                                                                        "Can't read out Super_Software_Pattern in %s,will"
                                                                        " set default value",
                                                                        config_file_path);
                                                                      log_to_file(tmp1, time_stamp);
                                                                      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                                                                    }

                                                                    Hardware_Pattern = json_object_get(
                                                                                         Test_Method,
                                                                                         "Hardware_Pattern");
                                                                    if ( Hardware_Pattern
                                                                      && Hardware_Pattern->type == JSON_TRUE
                                                                      || Hardware_Pattern
                                                                      && Hardware_Pattern->type == JSON_FALSE )
                                                                    {
                                                                      Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = Hardware_Pattern->type == JSON_TRUE;
                                                                      print_time_stamp(time_stamp, 48);
                                                                      printf("%s ", time_stamp);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                                                                      {
                                                                        v62 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v62 = "false";
                                                                      }

                                                                      printf(
                                                                        "%s : Hardware_Pattern : %s\n",
                                                                        "parse_local_config_file",
                                                                        v62);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                                                                      {
                                                                        v63 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v63 = "false";
                                                                      }

                                                                      snprintf(tmp1, 256u, "Hardware_Pattern : %s", v63);
                                                                      log_to_file(tmp1, time_stamp);
                                                                      Autogen_Pattern = json_object_get(
                                                                                          Test_Method,
                                                                                          "Autogen_Pattern");
                                                                      if ( Autogen_Pattern
                                                                        && Autogen_Pattern->type == JSON_TRUE
                                                                        || Autogen_Pattern
                                                                        && Autogen_Pattern->type == JSON_FALSE )
                                                                      {
                                                                        Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = Autogen_Pattern->type == JSON_TRUE;
                                                                        print_time_stamp(time_stamp, 48);
                                                                        printf("%s ", time_stamp);
                                                                        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                                                                        {
                                                                          v64 = "true";
                                                                        }
                                                                        else
                                                                        {
                                                                          v64 = "false";
                                                                        }

                                                                        printf(
                                                                          "%s : Autogen_Pattern : %s\n",
                                                                          "parse_local_config_file",
                                                                          v64);
                                                                        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                                                                        {
                                                                          v65 = "true";
                                                                        }
                                                                        else
                                                                        {
                                                                          v65 = "false";
                                                                        }

                                                                        snprintf(
                                                                          tmp1,
                                                                          256u,
                                                                          "Autogen_Pattern : %s",
                                                                          v65);
                                                                        log_to_file(tmp1, time_stamp);
                                                                        Midstate_Number = json_object_get(
                                                                                            Test_Method,
                                                                                            "Midstate_Number");
                                                                        if ( Midstate_Number
                                                                          && Midstate_Number->type == JSON_INTEGER )
                                                                        {
                                                                          v66 = Local_Config_Information;
                                                                          v66->Test_Info.Test_Method.Midstate_Number = json_integer_value(Midstate_Number);
                                                                          print_time_stamp(time_stamp, 48);
                                                                          printf("%s ", time_stamp);
                                                                          printf(
                                                                            "%s : Midstate_Number : %d\n",
                                                                            "parse_local_config_file",
                                                                            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
                                                                          snprintf(
                                                                            tmp1,
                                                                            256u,
                                                                            "Midstate_Number : %d",
                                                                            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
                                                                          log_to_file(tmp1, time_stamp);
                                                                          Capture_Pattern = json_object_get(
                                                                                              Test_Method,
                                                                                              "Capture_Pattern");
                                                                          if ( Capture_Pattern
                                                                            && Capture_Pattern->type == JSON_TRUE
                                                                            || Capture_Pattern
                                                                            && Capture_Pattern->type == JSON_FALSE )
                                                                          {
                                                                            Local_Config_Information->Test_Info.Test_Method.Capture_Pattern = Capture_Pattern->type == JSON_TRUE;
                                                                            print_time_stamp(time_stamp, 48);
                                                                            printf("%s ", time_stamp);
                                                                            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
                                                                            {
                                                                              v67 = "true";
                                                                            }
                                                                            else
                                                                            {
                                                                              v67 = "false";
                                                                            }

                                                                            printf(
                                                                              "%s : Capture_Pattern : %s\n",
                                                                              "parse_local_config_file",
                                                                              v67);
                                                                            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
                                                                            {
                                                                              v68 = "true";
                                                                            }
                                                                            else
                                                                            {
                                                                              v68 = "false";
                                                                            }

                                                                            snprintf(
                                                                              tmp1,
                                                                              256u,
                                                                              "Capture_Pattern : %s",
                                                                              v68);
                                                                            log_to_file(tmp1, time_stamp);
                                                                          }
                                                                          else
                                                                          {
                                                                            print_time_stamp(time_stamp, 48);
                                                                            printf("%s ", time_stamp);
                                                                            printf(
                                                                              "%s : Can't read out Capture_Pattern in %s,"
                                                                              "will set default value\n",
                                                                              "parse_local_config_file",
                                                                              config_file_path);
                                                                            snprintf(
                                                                              tmp1,
                                                                              256u,
                                                                              "Can't read out Capture_Pattern in %s,will "
                                                                              "set default value",
                                                                              config_file_path);
                                                                            log_to_file(tmp1, time_stamp);
                                                                            Local_Config_Information->Test_Info.Test_Method.Capture_Pattern = 0;
                                                                          }

                                                                          Sweep_Cfg = json_object_get(
                                                                                        Test_Info,
                                                                                        "Sweep_Cfg");
                                                                          if ( (!strncmp(
                                                                                   Local_Config_Information->Test_Process,
                                                                                   "SWEEP",
                                                                                   5u)
                                                                             || !strncmp(
                                                                                   Local_Config_Information->Test_Process,
                                                                                   "PT3",
                                                                                   3u))
                                                                            && (!Sweep_Cfg || Sweep_Cfg->type) )
                                                                          {
                                                                            print_time_stamp(time_stamp, 48);
                                                                            printf("%s ", time_stamp);
                                                                            printf(
                                                                              "%s : SWEEP Process but no Sweep_Cfg info\n",
                                                                              "parse_local_config_file");
                                                                            strcpy(
                                                                              tmp1,
                                                                              "SWEEP Process but no Sweep_Cfg info");
                                                                            log_to_file(tmp1, time_stamp);
                                                                            ret = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            Force_Reset_Power_Mode = json_object_get(Sweep_Cfg, "Force_Reset_Power_Mode");
                                                                            if ( Force_Reset_Power_Mode
                                                                              && Force_Reset_Power_Mode->type == JSON_TRUE
                                                                              || Force_Reset_Power_Mode
                                                                              && Force_Reset_Power_Mode->type == JSON_FALSE )
                                                                            {
                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode = Force_Reset_Power_Mode->type == JSON_TRUE;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode )
                                                                              {
                                                                                v69 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v69 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s : Force_Reset_Power_Mode : %s\n",
                                                                                "parse_local_config_file",
                                                                                v69);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode )
                                                                              {
                                                                                v70 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v70 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                256u,
                                                                                "Force_Reset_Power_Mode : %s",
                                                                                v70);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Force_PT2_Before_Sweep = json_object_get(Sweep_Cfg, "Force_PT2_Before_Sweep");
                                                                              if ( Force_PT2_Before_Sweep
                                                                                && Force_PT2_Before_Sweep->type == JSON_TRUE
                                                                                || Force_PT2_Before_Sweep
                                                                                && Force_PT2_Before_Sweep->type == JSON_FALSE )
                                                                              {
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep = Force_PT2_Before_Sweep->type == JSON_TRUE;
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
                                                                                {
                                                                                  v71 = "true";
                                                                                }
                                                                                else
                                                                                {
                                                                                  v71 = "false";
                                                                                }

                                                                                printf(
                                                                                  "%s : Force_PT2_Before_Sweep : %s\n",
                                                                                  "parse_local_config_file",
                                                                                  v71);
                                                                                if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
                                                                                {
                                                                                  v72 = "true";
                                                                                }
                                                                                else
                                                                                {
                                                                                  v72 = "false";
                                                                                }

                                                                                snprintf(
                                                                                  tmp1,
                                                                                  256u,
                                                                                  "Force_PT2_Before_Sweep : %s",
                                                                                  v72);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                Data_Reuse_Mode = json_object_get(
                                                                                                    Sweep_Cfg,
                                                                                                    "Data_Reuse_Mode");
                                                                                if ( Data_Reuse_Mode
                                                                                  && Data_Reuse_Mode->type == JSON_TRUE
                                                                                  || Data_Reuse_Mode
                                                                                  && Data_Reuse_Mode->type == JSON_FALSE )
                                                                                {
                                                                                  Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode = Data_Reuse_Mode->type == JSON_TRUE;
                                                                                  print_time_stamp(time_stamp, 48);
                                                                                  printf("%s ", time_stamp);
                                                                                  if ( Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode )
                                                                                  {
                                                                                    v73 = "true";
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v73 = "false";
                                                                                  }

                                                                                  printf(
                                                                                    "%s : Data_Reuse_Mode : %s\n",
                                                                                    "parse_local_config_file",
                                                                                    v73);
                                                                                  if ( Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode )
                                                                                  {
                                                                                    v74 = "true";
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v74 = "false";
                                                                                  }

                                                                                  snprintf(
                                                                                    tmp1,
                                                                                    256u,
                                                                                    "Data_Reuse_Mode : %s",
                                                                                    v74);
                                                                                  log_to_file(tmp1, time_stamp);
                                                                                  Freq_Float_Percent = json_object_get(Sweep_Cfg, "Freq_Float_Percent");
                                                                                  if ( Freq_Float_Percent
                                                                                    && Freq_Float_Percent->type == JSON_INTEGER )
                                                                                  {
                                                                                    v75 = Local_Config_Information;
                                                                                    v75->Test_Info.Sweep_Cfg.Freq_Float_Percent = json_integer_value(Freq_Float_Percent);
                                                                                    print_time_stamp(time_stamp, 48);
                                                                                    printf("%s ", time_stamp);
                                                                                    printf(
                                                                                      "%s : Freq_Float_Percent : %d\n",
                                                                                      "parse_local_config_file",
                                                                                      Local_Config_Information->Test_Info.Sweep_Cfg.Freq_Float_Percent);
                                                                                    snprintf(
                                                                                      tmp1,
                                                                                      256u,
                                                                                      "Freq_Float_Percent : %d",
                                                                                      Local_Config_Information->Test_Info.Sweep_Cfg.Freq_Float_Percent);
                                                                                    log_to_file(tmp1, time_stamp);
                                                                                    Force_Reset_Freq_Range = json_object_get(Sweep_Cfg, "Force_Reset_Freq_Range");
                                                                                    if ( Force_Reset_Freq_Range
                                                                                      && Force_Reset_Freq_Range->type == JSON_TRUE
                                                                                      || Force_Reset_Freq_Range
                                                                                      && Force_Reset_Freq_Range->type == JSON_FALSE )
                                                                                    {
                                                                                      Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range = Force_Reset_Freq_Range->type == JSON_TRUE;
                                                                                      print_time_stamp(time_stamp, 48);
                                                                                      printf("%s ", time_stamp);
                                                                                      if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
                                                                                      {
                                                                                        v76 = "true";
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v76 = "false";
                                                                                      }

                                                                                      printf(
                                                                                        "%s : Force_Reset_Freq_Range : %s\n",
                                                                                        "parse_local_config_file",
                                                                                        v76);
                                                                                      if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
                                                                                      {
                                                                                        v77 = "true";
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v77 = "false";
                                                                                      }

                                                                                      snprintf(
                                                                                        tmp1,
                                                                                        256u,
                                                                                        "Force_Reset_Freq_Range : %s",
                                                                                        v77);
                                                                                      log_to_file(tmp1, time_stamp);
                                                                                      Sweep_Min_Freq = json_object_get(Sweep_Cfg, "Sweep_Min_Freq");
                                                                                      if ( Sweep_Min_Freq
                                                                                        && Sweep_Min_Freq->type == JSON_INTEGER )
                                                                                      {
                                                                                        v78 = Local_Config_Information;
                                                                                        v78->Test_Info.Sweep_Cfg.Sweep_Min_Freq = json_integer_value(Sweep_Min_Freq);
                                                                                        print_time_stamp(time_stamp, 48);
                                                                                        printf("%s ", time_stamp);
                                                                                        printf(
                                                                                          "%s : Sweep_Min_Freq : %d\n",
                                                                                          "parse_local_config_file",
                                                                                          Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Min_Freq);
                                                                                        snprintf(
                                                                                          tmp1,
                                                                                          256u,
                                                                                          "Sweep_Min_Freq : %d",
                                                                                          Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Min_Freq);
                                                                                        log_to_file(tmp1, time_stamp);
                                                                                        Sweep_Max_Freq = json_object_get(Sweep_Cfg, "Sweep_Max_Freq");
                                                                                        if ( Sweep_Max_Freq
                                                                                          && Sweep_Max_Freq->type == JSON_INTEGER )
                                                                                        {
                                                                                          v79 = Local_Config_Information;
                                                                                          v79->Test_Info.Sweep_Cfg.Sweep_Max_Freq = json_integer_value(Sweep_Max_Freq);
                                                                                          print_time_stamp(
                                                                                            time_stamp,
                                                                                            48);
                                                                                          printf("%s ", time_stamp);
                                                                                          printf(
                                                                                            "%s : Sweep_Max_Freq : %d\n",
                                                                                            "parse_local_config_file",
                                                                                            Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Max_Freq);
                                                                                          snprintf(
                                                                                            tmp1,
                                                                                            256u,
                                                                                            "Sweep_Max_Freq : %d",
                                                                                            Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Max_Freq);
                                                                                          log_to_file(tmp1, time_stamp);
                                                                                          Force_Local_Cfg_Level = json_object_get(Sweep_Cfg, "Force_Local_Cfg_Level");
                                                                                          if ( Force_Local_Cfg_Level
                                                                                            && Force_Local_Cfg_Level->type == JSON_TRUE
                                                                                            || Force_Local_Cfg_Level
                                                                                            && Force_Local_Cfg_Level->type == JSON_FALSE )
                                                                                          {
                                                                                            Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level = Force_Local_Cfg_Level->type == JSON_TRUE;
                                                                                            print_time_stamp(
                                                                                              time_stamp,
                                                                                              48);
                                                                                            printf("%s ", time_stamp);
                                                                                            if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level )
                                                                                            {
                                                                                              v80 = "true";
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v80 = "false";
                                                                                            }

                                                                                            printf(
                                                                                              "%s : Force_Local_Cfg_Level : %s\n",
                                                                                              "parse_local_config_file",
                                                                                              v80);
                                                                                            if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level )
                                                                                            {
                                                                                              v81 = "true";
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v81 = "false";
                                                                                            }

                                                                                            snprintf(
                                                                                              tmp1,
                                                                                              256u,
                                                                                              "Force_Local_Cfg_Level : %s",
                                                                                              v81);
                                                                                            log_to_file(
                                                                                              tmp1,
                                                                                              time_stamp);
                                                                                            Test_Standard = json_object_get(Test_Info, "Test_Standard");
                                                                                            if ( Test_Standard
                                                                                              && Test_Standard->type == JSON_OBJECT )
                                                                                            {
                                                                                              Pattern_Number = json_object_get(Test_Standard, "Pattern_Number");
                                                                                              if ( Pattern_Number
                                                                                                && Pattern_Number->type == JSON_INTEGER )
                                                                                              {
                                                                                                v82 = Local_Config_Information;
                                                                                                v82->Test_Info.Test_Standard.Pattern_Number = json_integer_value(Pattern_Number);
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s : Pattern_Number : %d\n",
                                                                                                  "parse_local_config_file",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  256u,
                                                                                                  "Pattern_Number : %d",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                                Invalid_Core_Number = json_object_get(Test_Standard, "Invalid_Core_Number");
                                                                                                if ( Invalid_Core_Number && Invalid_Core_Number->type == JSON_INTEGER )
                                                                                                {
                                                                                                  v83 = Local_Config_Information;
                                                                                                  v83->Test_Info.Test_Standard.Invalid_Core_Number = json_integer_value(Invalid_Core_Number);
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s : Invalid_Core_Number : %d\n",
                                                                                                    "parse_local_config_file",
                                                                                                    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    256u,
                                                                                                    "Invalid_Core_Number : %d",
                                                                                                    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  Least_Nonce_Per_Core = json_object_get(Test_Standard, "Least_Nonce_Per_Core");
                                                                                                  if ( Least_Nonce_Per_Core && Least_Nonce_Per_Core->type == JSON_INTEGER )
                                                                                                  {
                                                                                                    v84 = Local_Config_Information;
                                                                                                    v84->Test_Info.Test_Standard.Least_Nonce_Per_Core = json_integer_value(Least_Nonce_Per_Core);
                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                    printf("%s ", time_stamp);
                                                                                                    printf("%s : Least_Nonce_Per_Core : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
                                                                                                    snprintf(tmp1, 256u, "Least_Nonce_Per_Core : %d", Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                    Nonce_Rate = json_object_get(Test_Standard, "Nonce_Rate");
                                                                                                    if ( Nonce_Rate && Nonce_Rate->type == JSON_INTEGER )
                                                                                                    {
                                                                                                      v85 = Local_Config_Information;
                                                                                                      v85->Test_Info.Test_Standard.Nonce_Rate = json_integer_value(Nonce_Rate);
                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                      printf("%s ", time_stamp);
                                                                                                      printf("%s : Nonce_Rate : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
                                                                                                      snprintf(tmp1, 256u, "Nonce_Rate : %d", Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                      Most_HW_Num = json_object_get(Test_Standard, "Most_HW_Num");
                                                                                                      if ( Most_HW_Num && Most_HW_Num->type == JSON_INTEGER )
                                                                                                      {
                                                                                                        v86 = Local_Config_Information;
                                                                                                        v86->Test_Info.Test_Standard.Most_HW_Num = json_integer_value(Most_HW_Num);
                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                        printf("%s ", time_stamp);
                                                                                                        printf("%s : Most_HW_Num : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
                                                                                                        snprintf(tmp1, 256u, "Most_HW_Num : %d", Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                        Asic_Nonce_Rate = json_object_get(Test_Standard, "Asic_Nonce_Rate");
                                                                                                        if ( Asic_Nonce_Rate && Asic_Nonce_Rate->type == JSON_INTEGER )
                                                                                                        {
                                                                                                          v87 = Local_Config_Information;
                                                                                                          v87->Test_Info.Test_Standard.Asic_Nonce_Rate = json_integer_value(Asic_Nonce_Rate);
                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                          printf("%s ", time_stamp);
                                                                                                          printf("%s : Asic_Nonce_Rate : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
                                                                                                          snprintf(tmp1, 256u, "Asic_Nonce_Rate : %d", Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                          Test_Loop = json_object_get(Test_Standard, "Test_Loop");
                                                                                                          if ( Test_Loop && Test_Loop->type == JSON_ARRAY )
                                                                                                          {
                                                                                                            gTest_loop = json_array_size(Test_Loop);
                                                                                                            if ( gTest_loop <= 60 )
                                                                                                            {
                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                              printf("%s ", time_stamp);
                                                                                                              printf("%s : In local config file, gTest_loop : %d\n", "parse_local_config_file", gTest_loop);
                                                                                                              snprintf(tmp1, 256u, "In local config file, gTest_loop : %d", gTest_loop);
                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                              for ( index = 0;
                                                                                                                    index < gTest_loop;
                                                                                                                    ++index )
                                                                                                              {
                                                                                                                v88 = json_array_get(Test_Loop, index);
                                                                                                                Test_Loop_array[index] = v88;
                                                                                                                if ( !Test_Loop_array[index] || Test_Loop_array[index]->type )
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't find Test_Loop_array[%d]\n", "parse_local_config_file", index);
                                                                                                                  snprintf(tmp1, 256u, "Can't find Test_Loop_array[%d]", index);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                  goto FAIL;
                                                                                                                }

                                                                                                                Level = json_object_get(Test_Loop_array[index], "Level");
                                                                                                                if ( !Level || Level->type != JSON_INTEGER )
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't read out Level in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 256u, "Can't read out Level in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                  goto FAIL;
                                                                                                                }

                                                                                                                v89 = Local_Config_Information;
                                                                                                                v90 = json_integer_value(Level);
                                                                                                                v89->Test_Info.Test_Standard.Test_Loop[index].Level = v90;
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s : Level : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                                                                                                                snprintf(tmp1, 256u, "Level : %d", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                Pre_Open_Core_Voltage = json_object_get(Test_Loop_array[index], "Pre_Open_Core_Voltage");
                                                                                                                if ( !Pre_Open_Core_Voltage || Pre_Open_Core_Voltage->type != JSON_INTEGER )
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't read out Pre_Open_Core_Voltage in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 256u, "Can't read out Pre_Open_Core_Voltage in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                  goto FAIL;
                                                                                                                }

                                                                                                                v91 = Local_Config_Information;
                                                                                                                v92 = json_integer_value(Pre_Open_Core_Voltage);
                                                                                                                v91->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage = v92;
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s : Pre_Open_Core_Voltage : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
                                                                                                                snprintf(tmp1, 256u, "Pre_Open_Core_Voltage : %d", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                Voltage = json_object_get(Test_Loop_array[index], "Voltage");
                                                                                                                if ( !Voltage || Voltage->type != JSON_INTEGER )
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't read out Voltage in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 256u, "Can't read out Voltage in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                  goto FAIL;
                                                                                                                }

                                                                                                                v93 = Local_Config_Information;
                                                                                                                v94 = json_integer_value(Voltage);
                                                                                                                v93->Test_Info.Test_Standard.Test_Loop[index].Voltage = v94;
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s : Voltage : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                                                                                                                snprintf(tmp1, 256u, "Voltage : %d", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                Frequence = json_object_get(Test_Loop_array[index], "Frequence");
                                                                                                                if ( !Frequence || Frequence->type != JSON_INTEGER )
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't read out Frequence in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 256u, "Can't read out Frequence in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                  goto FAIL;
                                                                                                                }

                                                                                                                v95 = Local_Config_Information;
                                                                                                                v96 = json_integer_value(Frequence);
                                                                                                                v95->Test_Info.Test_Standard.Test_Loop[index].Frequence = v96;
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s : Frequence : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                                                                                                                snprintf(tmp1, 256u, "Frequence : %d", Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                              }

                                                                                                              Test_Speed = json_object_get(Test_Info, "Test_Speed");
                                                                                                              if ( Test_Speed && Test_Speed->type == JSON_OBJECT )
                                                                                                              {
                                                                                                                Baudrate = json_object_get(Test_Speed, "Baudrate");
                                                                                                                if ( Baudrate && Baudrate->type == JSON_INTEGER )
                                                                                                                {
                                                                                                                  v97 = Local_Config_Information;
                                                                                                                  v97->Test_Info.Test_Speed.Baudrate = json_integer_value(Baudrate);
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Baudrate : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
                                                                                                                  snprintf(tmp1, 256u, "Baudrate : %d", Local_Config_Information->Test_Info.Test_Speed.Baudrate);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  Timeout = json_object_get(Test_Speed, "Timeout");
                                                                                                                  if ( Timeout && Timeout->type == JSON_INTEGER )
                                                                                                                  {
                                                                                                                    v98 = Local_Config_Information;
                                                                                                                    v98->Test_Info.Test_Speed.Timeout = json_integer_value(Timeout);
                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                    printf("%s ", time_stamp);
                                                                                                                    printf("%s : Timeout : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Speed.Timeout);
                                                                                                                    snprintf(tmp1, 256u, "Timeout : %d", Local_Config_Information->Test_Info.Test_Speed.Timeout);
                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                    Asic_Register = json_object_get(Test_Info, "Asic_Register");
                                                                                                                    if ( Asic_Register && Asic_Register->type == JSON_OBJECT )
                                                                                                                    {
                                                                                                                      CCdly_Sel = json_object_get(Asic_Register, "CCdly_Sel");
                                                                                                                      if ( CCdly_Sel && CCdly_Sel->type == JSON_INTEGER )
                                                                                                                      {
                                                                                                                        v99 = Local_Config_Information;
                                                                                                                        v99->Test_Info.Asic_Register.CCdly_Sel = json_integer_value(CCdly_Sel);
                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                        printf("%s ", time_stamp);
                                                                                                                        printf("%s : CCdly_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                                                                                                                        snprintf(tmp1, 256u, "CCdly_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                        Pwth_Sel = json_object_get(Asic_Register, "Pwth_Sel");
                                                                                                                        if ( Pwth_Sel && Pwth_Sel->type == JSON_INTEGER )
                                                                                                                        {
                                                                                                                          v100 = Local_Config_Information;
                                                                                                                          v100->Test_Info.Asic_Register.Pwth_Sel = json_integer_value(Pwth_Sel);
                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                          printf("%s ", time_stamp);
                                                                                                                          printf("%s : Pwth_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                                                                                                                          snprintf(tmp1, 256u, "Pwth_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                          Swpf_Mode = json_object_get(Asic_Register, "Swpf_Mode");
                                                                                                                          if ( Swpf_Mode && Swpf_Mode->type == JSON_INTEGER )
                                                                                                                          {
                                                                                                                            v101 = Local_Config_Information;
                                                                                                                            v101->Test_Info.Asic_Register.Swpf_Mode = json_integer_value(Swpf_Mode);
                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                            printf("%s ", time_stamp);
                                                                                                                            printf("%s : Swpf_Mode : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                                                                                                                            snprintf(tmp1, 256u, "Swpf_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                            Pulse_Mode = json_object_get(Asic_Register, "Pulse_Mode");
                                                                                                                            if ( Pulse_Mode && Pulse_Mode->type == JSON_INTEGER )
                                                                                                                            {
                                                                                                                              v102 = Local_Config_Information;
                                                                                                                              v102->Test_Info.Asic_Register.Pulse_Mode = json_integer_value(Pulse_Mode);
                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                              printf("%s ", time_stamp);
                                                                                                                              printf("%s : Pulse_Mode : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                                                                                                                              snprintf(tmp1, 256u, "Pulse_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                              Clk_Sel = json_object_get(Asic_Register, "Clk_Sel");
                                                                                                                              if ( Clk_Sel && Clk_Sel->type == JSON_INTEGER )
                                                                                                                              {
                                                                                                                                v103 = Local_Config_Information;
                                                                                                                                v103->Test_Info.Asic_Register.Clk_Sel = json_integer_value(Clk_Sel);
                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                printf("%s : Clk_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                                                                                                                                snprintf(tmp1, 256u, "Clk_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                RO_Relay_En = json_object_get(Asic_Register, "RO_Relay_En");
                                                                                                                                if ( RO_Relay_En && RO_Relay_En->type == JSON_INTEGER )
                                                                                                                                {
                                                                                                                                  v104 = Local_Config_Information;
                                                                                                                                  v104->Test_Info.Asic_Register.RO_Relay_En = json_integer_value(RO_Relay_En);
                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                  printf("%s : RO_Relay_En : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                                                                                                                                  snprintf(tmp1, 256u, "RO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                  CO_Relay_En = json_object_get(Asic_Register, "CO_Relay_En");
                                                                                                                                  if ( CO_Relay_En && CO_Relay_En->type == JSON_INTEGER )
                                                                                                                                  {
                                                                                                                                    v105 = Local_Config_Information;
                                                                                                                                    v105->Test_Info.Asic_Register.CO_Relay_En = json_integer_value(CO_Relay_En);
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s : CO_Relay_En : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                                                                                                                                    snprintf(tmp1, 256u, "CO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                    Diode_Vdd_Mux_Sel = json_object_get(Asic_Register, "Diode_Vdd_Mux_Sel");
                                                                                                                                    if ( Diode_Vdd_Mux_Sel && Diode_Vdd_Mux_Sel->type == JSON_INTEGER )
                                                                                                                                    {
                                                                                                                                      v106 = Local_Config_Information;
                                                                                                                                      v106->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel = json_integer_value(Diode_Vdd_Mux_Sel);
                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                      printf("%s : Diode_Vdd_Mux_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                                                                                                                                      snprintf(tmp1, 256u, "Diode_Vdd_Mux_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                      Temperature = json_object_get(Test_Info, "Temperature");
                                                                                                                                      if ( Temperature && Temperature->type == JSON_OBJECT )
                                                                                                                                      {
                                                                                                                                        Start_Temp_Gap_Pic = json_object_get(Temperature, "Start_Temp_Gap_Pic");
                                                                                                                                        if ( Start_Temp_Gap_Pic && Start_Temp_Gap_Pic->type == JSON_INTEGER )
                                                                                                                                        {
                                                                                                                                          v107 = Local_Config_Information;
                                                                                                                                          v107->Test_Info.Temperature.Start_Temp_Gap_Pic = json_integer_value(Start_Temp_Gap_Pic);
                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                          printf("%s : Start_Temp_Gap_Pic : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
                                                                                                                                          snprintf(tmp1, 256u, "Start_Temp_Gap_Pic : %d", Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                          Max_Wait_Cooling_Down_Time = json_object_get(Temperature, "Max_Wait_Cooling_Down_Time");
                                                                                                                                          if ( Max_Wait_Cooling_Down_Time && Max_Wait_Cooling_Down_Time->type == JSON_INTEGER )
                                                                                                                                          {
                                                                                                                                            v108 = Local_Config_Information;
                                                                                                                                            v108->Test_Info.Temperature.Max_Wait_Cooling_Down_Time = json_integer_value(Max_Wait_Cooling_Down_Time);
                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                            printf("%s : Max_Wait_Cooling_Down_Time : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time);
                                                                                                                                            snprintf(tmp1, 256u, "Max_Wait_Cooling_Down_Time : %d", Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time);
                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                            Time_For_Cooling_Hashboard = json_object_get(Temperature, "Time_For_Cooling_Hashboard");
                                                                                                                                            if ( Time_For_Cooling_Hashboard && Time_For_Cooling_Hashboard->type == JSON_INTEGER )
                                                                                                                                            {
                                                                                                                                              v109 = Local_Config_Information;
                                                                                                                                              v109->Test_Info.Temperature.Time_For_Cooling_Hashboard = json_integer_value(Time_For_Cooling_Hashboard);
                                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                                              printf("%s ", time_stamp);
                                                                                                                                              printf("%s : Time_For_Cooling_Hashboard : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
                                                                                                                                              snprintf(tmp1, 256u, "Time_For_Cooling_Hashboard : %d", Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
                                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                                              if ( json_object_get(Temperature, "Max_Board_Temp") )
                                                                                                                                              {
                                                                                                                                                Max_Board_Temp = json_object_get(Temperature, "Max_Board_Temp");
                                                                                                                                                if ( !Max_Board_Temp || Max_Board_Temp->type != JSON_INTEGER )
                                                                                                                                                {
                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                  printf("%s : Can't read out Max_Board_Temp in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                  snprintf(tmp1, 256u, "Can't read out Max_Board_Temp in %s", config_file_path);
                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                  ret = 0;
                                                                                                                                                  goto FAIL;
                                                                                                                                                }

                                                                                                                                                v110 = Local_Config_Information;
                                                                                                                                                v110->Test_Info.Temperature.Max_Board_Temp = json_integer_value(Max_Board_Temp);
                                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                                printf("%s : Max_Board_Temp : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Max_Board_Temp);
                                                                                                                                                snprintf(tmp1, 256u, "Max_Board_Temp : %d", Local_Config_Information->Test_Info.Temperature.Max_Board_Temp);
                                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                              }
                                                                                                                                              else
                                                                                                                                              {
                                                                                                                                                Local_Config_Information->Test_Info.Temperature.Max_Board_Temp = 70;
                                                                                                                                              }

                                                                                                                                              Fan = json_object_get(Test_Info, "Fan");
                                                                                                                                              if ( Fan && Fan->type == JSON_OBJECT )
                                                                                                                                              {
                                                                                                                                                Fan_Speed = json_object_get(Fan, "Fan_Speed");
                                                                                                                                                if ( Fan_Speed && Fan_Speed->type == JSON_INTEGER )
                                                                                                                                                {
                                                                                                                                                  v111 = Local_Config_Information;
                                                                                                                                                  v111->Test_Info.Fan.Fan_Speed = json_integer_value(Fan_Speed);
                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                  printf("%s : Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Fan_Speed);
                                                                                                                                                  snprintf(tmp1, 256u, "Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                  Fan_Limit = json_object_get(Fan, "Fan_Limit");
                                                                                                                                                  if ( Fan_Limit && Fan_Limit->type == JSON_INTEGER )
                                                                                                                                                  {
                                                                                                                                                    v112 = Local_Config_Information;
                                                                                                                                                    v112->Test_Info.Fan.Fan_Limit = json_integer_value(Fan_Limit);
                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                    printf("%s : Fan_Limit : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Fan_Limit);
                                                                                                                                                    snprintf(tmp1, 256u, "Fan_Limit : %d", Local_Config_Information->Test_Info.Fan.Fan_Limit);
                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                    Work_Fan_Speed = json_object_get(Fan, "Work_Fan_Speed");
                                                                                                                                                    if ( Work_Fan_Speed && Work_Fan_Speed->type == JSON_INTEGER )
                                                                                                                                                    {
                                                                                                                                                      v113 = Local_Config_Information;
                                                                                                                                                      v113->Test_Info.Fan.Work_Fan_Speed = json_integer_value(Work_Fan_Speed);
                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                      printf("%s : Work_Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                                      snprintf(tmp1, 256u, "Work_Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                      printf("%s : Can't read out Work_Fan_Speed in %s,will set default value\n", "parse_local_config_file", config_file_path);
                                                                                                                                                      snprintf(tmp1, 256u, "Can't read out Work_Fan_Speed in %s,will set default value", config_file_path);
                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                      Local_Config_Information->Test_Info.Fan.Work_Fan_Speed = 100;
                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                      printf("%s : Work_Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                                      snprintf(tmp1, 256u, "Work_Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                    }

                                                                                                                                                    Display = json_object_get(Test_Info, "Display");
                                                                                                                                                    if ( Display && Display->type == JSON_OBJECT )
                                                                                                                                                    {
                                                                                                                                                      Display_result_Voltage_Domain = json_object_get(Display, "Display_result_Voltage_Domain");
                                                                                                                                                      if ( Display_result_Voltage_Domain && Display_result_Voltage_Domain->type == JSON_TRUE || Display_result_Voltage_Domain && Display_result_Voltage_Domain->type == JSON_FALSE )
                                                                                                                                                      {
                                                                                                                                                        Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain = Display_result_Voltage_Domain->type == JSON_TRUE;
                                                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                                                        printf("%s ", time_stamp);
                                                                                                                                                        if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
                                                                                                                                                        {
                                                                                                                                                          v114 = "true";
                                                                                                                                                        }
                                                                                                                                                        else
                                                                                                                                                        {
                                                                                                                                                          v114 = "false";
                                                                                                                                                        }

                                                                                                                                                        printf("%s : Display_result_Voltage_Domain : %s\n", "parse_local_config_file", v114);
                                                                                                                                                        if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
                                                                                                                                                        {
                                                                                                                                                          v115 = "true";
                                                                                                                                                        }
                                                                                                                                                        else
                                                                                                                                                        {
                                                                                                                                                          v115 = "false";
                                                                                                                                                        }

                                                                                                                                                        snprintf(tmp1, 256u, "Display_result_Voltage_Domain : %s", v115);
                                                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                                                        Display_result_Every_Core = json_object_get(Display, "Display_result_Every_Core");
                                                                                                                                                        if ( Display_result_Every_Core && Display_result_Every_Core->type == JSON_TRUE || Display_result_Every_Core && Display_result_Every_Core->type == JSON_FALSE )
                                                                                                                                                        {
                                                                                                                                                          Local_Config_Information->Test_Info.Display.Display_result_Every_Core = Display_result_Every_Core->type == JSON_TRUE;
                                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                                          if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
                                                                                                                                                          {
                                                                                                                                                            v116 = "true";
                                                                                                                                                          }
                                                                                                                                                          else
                                                                                                                                                          {
                                                                                                                                                            v116 = "false";
                                                                                                                                                          }

                                                                                                                                                          printf("%s : Display_result_Every_Core : %s\n", "parse_local_config_file", v116);
                                                                                                                                                          if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
                                                                                                                                                          {
                                                                                                                                                            v117 = "true";
                                                                                                                                                          }
                                                                                                                                                          else
                                                                                                                                                          {
                                                                                                                                                            v117 = "false";
                                                                                                                                                          }

                                                                                                                                                          snprintf(tmp1, 256u, "Display_result_Every_Core : %s", v117);
                                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                                          Test_Config_Data_Version = json_object_get(Test_Info, "Test_Config_Data_Version");
                                                                                                                                                          if ( Test_Config_Data_Version && Test_Config_Data_Version->type == JSON_STRING )
                                                                                                                                                          {
                                                                                                                                                            v118 = Local_Config_Information->Test_Info.Test_Config_Data_Version;
                                                                                                                                                            v119 = json_string_value(Test_Config_Data_Version);
                                                                                                                                                            strcpy(v118, v119);
                                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                                            printf("%s : Test_Config_Data_Version : %s\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Config_Data_Version);
                                                                                                                                                            snprintf(tmp1, 256u, "Test_Config_Data_Version : %s", Local_Config_Information->Test_Info.Test_Config_Data_Version);
                                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                                            Voltage_Accuracy = json_object_get(Test_Info, "Voltage_Accuracy");
                                                                                                                                                            if ( Voltage_Accuracy && Voltage_Accuracy->type == JSON_INTEGER )
                                                                                                                                                            {
                                                                                                                                                              v120 = Local_Config_Information;
                                                                                                                                                              v120->Test_Info.Voltage_Accuracy = json_integer_value(Voltage_Accuracy);
                                                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                                                              printf("%s ", time_stamp);
                                                                                                                                                              printf("%s : Voltage_Accuracy : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Voltage_Accuracy);
                                                                                                                                                              snprintf(tmp1, 256u, "Voltage_Accuracy : %d", Local_Config_Information->Test_Info.Voltage_Accuracy);
                                                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                                                              Repair_Mode = json_object_get(Local_Config_File, "Repair_Mode");
                                                                                                                                                              if ( Repair_Mode && Repair_Mode->type == JSON_OBJECT )
                                                                                                                                                              {
                                                                                                                                                                Close_Power_Delay = json_object_get(Repair_Mode, "Close_Power_Delay");
                                                                                                                                                                if ( Close_Power_Delay && Close_Power_Delay->type == JSON_INTEGER )
                                                                                                                                                                {
                                                                                                                                                                  v121 = Local_Config_Information;
                                                                                                                                                                  v121->Repair_Mode.Close_Power_Delay = json_integer_value(Close_Power_Delay);
                                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                                  printf("%s : Close_Power_Delay : %d\n", "parse_local_config_file", Local_Config_Information->Repair_Mode.Close_Power_Delay);
                                                                                                                                                                  snprintf(tmp1, 256u, "Close_Power_Delay : %d", Local_Config_Information->Repair_Mode.Close_Power_Delay);
                                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                                  Clear_EEPROM_Data = json_object_get(Repair_Mode, "Clear_EEPROM_Data");
                                                                                                                                                                  if ( Clear_EEPROM_Data && Clear_EEPROM_Data->type == JSON_TRUE || Clear_EEPROM_Data && Clear_EEPROM_Data->type == JSON_FALSE )
                                                                                                                                                                  {
                                                                                                                                                                    Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = Clear_EEPROM_Data->type == JSON_TRUE;
                                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                                    if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
                                                                                                                                                                    {
                                                                                                                                                                      v122 = "true";
                                                                                                                                                                    }
                                                                                                                                                                    else
                                                                                                                                                                    {
                                                                                                                                                                      v122 = "false";
                                                                                                                                                                    }

                                                                                                                                                                    printf("%s : Clear_EEPROM_Data : %s\n", "parse_local_config_file", v122);
                                                                                                                                                                    if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
                                                                                                                                                                    {
                                                                                                                                                                      v123 = "true";
                                                                                                                                                                    }
                                                                                                                                                                    else
                                                                                                                                                                    {
                                                                                                                                                                      v123 = "false";
                                                                                                                                                                    }

                                                                                                                                                                    snprintf(tmp1, 256u, "Clear_EEPROM_Data : %s", v123);
                                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                                    Enable_Repair = json_object_get(Repair_Mode, "Enable_Repair");
                                                                                                                                                                    if ( Enable_Repair && Enable_Repair->type == JSON_TRUE || Enable_Repair && Enable_Repair->type == JSON_FALSE )
                                                                                                                                                                    {
                                                                                                                                                                      Local_Config_Information->Repair_Mode.Enable_Repair = Enable_Repair->type == JSON_TRUE;
                                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                                      if ( Local_Config_Information->Repair_Mode.Enable_Repair )
                                                                                                                                                                      {
                                                                                                                                                                        v124 = "true";
                                                                                                                                                                      }
                                                                                                                                                                      else
                                                                                                                                                                      {
                                                                                                                                                                        v124 = "false";
                                                                                                                                                                      }

                                                                                                                                                                      printf("%s : Enable_Repair : %s\n", "parse_local_config_file", v124);
                                                                                                                                                                      if ( Local_Config_Information->Repair_Mode.Enable_Repair )
                                                                                                                                                                      {
                                                                                                                                                                        v125 = "true";
                                                                                                                                                                      }
                                                                                                                                                                      else
                                                                                                                                                                      {
                                                                                                                                                                        v125 = "false";
                                                                                                                                                                      }

                                                                                                                                                                      snprintf(tmp1, 256u, "Enable_Repair : %s", v125);
                                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                                    }
                                                                                                                                                                    else
                                                                                                                                                                    {
                                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                                      printf("%s : Can't read out Enable_Repair in %s,will set default value\n", "parse_local_config_file", config_file_path);
                                                                                                                                                                      snprintf(tmp1, 256u, "Can't read out Enable_Repair in %s,will set default value", config_file_path);
                                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                                      Local_Config_Information->Repair_Mode.Enable_Repair = 0;
                                                                                                                                                                    }
                                                                                                                                                                  }
                                                                                                                                                                  else
                                                                                                                                                                  {
                                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                                    printf("%s : Can't read out Clear_EEPROM_Data in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                                    snprintf(tmp1, 256u, "Can't read out Clear_EEPROM_Data in %s", config_file_path);
                                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                                    ret = 0;
                                                                                                                                                                  }
                                                                                                                                                                }
                                                                                                                                                                else
                                                                                                                                                                {
                                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                                  printf("%s : Can't read out Close_Power_Delay in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                                  snprintf(tmp1, 256u, "Can't read out Close_Power_Delay in %s", config_file_path);
                                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                                  ret = 0;
                                                                                                                                                                }
                                                                                                                                                              }
                                                                                                                                                              else
                                                                                                                                                              {
                                                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                                                printf("%s : Can't read out Repair_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                                snprintf(tmp1, 256u, "Can't read out Repair_Mode in %s", config_file_path);
                                                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                                                ret = 0;
                                                                                                                                                              }
                                                                                                                                                            }
                                                                                                                                                            else
                                                                                                                                                            {
                                                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                                                              printf("%s ", time_stamp);
                                                                                                                                                              printf("%s : Can't read out Voltage_Accuracy in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                              snprintf(tmp1, 256u, "Can't read out Voltage_Accuracy in %s", config_file_path);
                                                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                                                              ret = 0;
                                                                                                                                                            }
                                                                                                                                                          }
                                                                                                                                                          else
                                                                                                                                                          {
                                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                                            printf("%s : Can't read out Test_Config_Data_Version in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                            snprintf(tmp1, 256u, "Can't read out Test_Config_Data_Version in %s", config_file_path);
                                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                                            ret = 0;
                                                                                                                                                          }
                                                                                                                                                        }
                                                                                                                                                        else
                                                                                                                                                        {
                                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                                          printf("%s : Can't read out Display_result_Every_Core in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                          snprintf(tmp1, 256u, "Can't read out Display_result_Every_Core in %s", config_file_path);
                                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                                          ret = 0;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                      else
                                                                                                                                                      {
                                                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                                                        printf("%s ", time_stamp);
                                                                                                                                                        printf("%s : Can't read out Display_result_Voltage_Domain in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                        snprintf(tmp1, 256u, "Can't read out Display_result_Voltage_Domain in %s", config_file_path);
                                                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                                                        ret = 0;
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                                      printf("%s : Can't read out Display in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                      snprintf(tmp1, 256u, "Can't read out Display in %s", config_file_path);
                                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                                      ret = 0;
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                    printf("%s : Can't read out Fan_Limit in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                    snprintf(tmp1, 256u, "Can't read out Fan_Limit in %s", config_file_path);
                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                    ret = 0;
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                                else
                                                                                                                                                {
                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                  printf("%s : Can't read out Fan_Speed in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                  snprintf(tmp1, 256u, "Can't read out Fan_Speed in %s", config_file_path);
                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                  ret = 0;
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                              else
                                                                                                                                              {
                                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                                printf("%s : Can't read out Fan in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                snprintf(tmp1, 256u, "Can't read out Fan in %s", config_file_path);
                                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                                ret = 0;
                                                                                                                                              }

                                                                                                                                              goto FAIL;
                                                                                                                                            }

                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                            printf("%s : Can't read out Time_For_Cooling_Hashboard in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                            snprintf(tmp1, 256u, "Can't read out Time_For_Cooling_Hashboard in %s", config_file_path);
                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                            ret = 0;
                                                                                                                                          }
                                                                                                                                          else
                                                                                                                                          {
                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                            printf("%s : Can't read out Max_Wait_Cooling_Down_Time in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                            snprintf(tmp1, 256u, "Can't read out Max_Wait_Cooling_Down_Time in %s", config_file_path);
                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                            ret = 0;
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                          printf("%s : Can't read out Start_Temp_Gap_Pic in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                          snprintf(tmp1, 256u, "Can't read out Start_Temp_Gap_Pic in %s", config_file_path);
                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                          ret = 0;
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                                        printf("%s ", time_stamp);
                                                                                                                                        printf("%s : Can't read out Temperature in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                        snprintf(tmp1, 256u, "Can't read out Temperature in %s", config_file_path);
                                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                                        ret = 0;
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                      printf("%s : Can't read out Diode_Vdd_Mux_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                      snprintf(tmp1, 256u, "Can't read out Diode_Vdd_Mux_Sel in %s", config_file_path);
                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                      ret = 0;
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s : Can't read out CO_Relay_En in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                    snprintf(tmp1, 256u, "Can't read out CO_Relay_En in %s", config_file_path);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                    ret = 0;
                                                                                                                                  }
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                  printf("%s : Can't read out RO_Relay_En in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                  snprintf(tmp1, 256u, "Can't read out RO_Relay_En in %s", config_file_path);
                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                  ret = 0;
                                                                                                                                }
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                printf("%s : Can't read out Clk_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                snprintf(tmp1, 256u, "Can't read out Clk_Sel in %s", config_file_path);
                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                ret = 0;
                                                                                                                              }
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                              printf("%s ", time_stamp);
                                                                                                                              printf("%s : Can't read out Pulse_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                              snprintf(tmp1, 256u, "Can't read out Pulse_Mode in %s", config_file_path);
                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                              ret = 0;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          else
                                                                                                                          {
                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                            printf("%s ", time_stamp);
                                                                                                                            printf("%s : Can't read out Swpf_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                            snprintf(tmp1, 256u, "Can't read out Swpf_Mode in %s", config_file_path);
                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                            ret = 0;
                                                                                                                          }
                                                                                                                        }
                                                                                                                        else
                                                                                                                        {
                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                          printf("%s ", time_stamp);
                                                                                                                          printf("%s : Can't read out Pwth_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                          snprintf(tmp1, 256u, "Can't read out Pwth_Sel in %s", config_file_path);
                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                          ret = 0;
                                                                                                                        }
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                        printf("%s ", time_stamp);
                                                                                                                        printf("%s : Can't read out CCdly_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                        snprintf(tmp1, 256u, "Can't read out CCdly_Sel in %s", config_file_path);
                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                        ret = 0;
                                                                                                                      }
                                                                                                                    }
                                                                                                                    else
                                                                                                                    {
                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                      printf("%s ", time_stamp);
                                                                                                                      printf("%s : Can't read out Asic_Register in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                      snprintf(tmp1, 256u, "Can't read out Asic_Register in %s", config_file_path);
                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                      ret = 0;
                                                                                                                    }
                                                                                                                  }
                                                                                                                  else
                                                                                                                  {
                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                    printf("%s ", time_stamp);
                                                                                                                    printf("%s : Can't read out Timeout in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                    snprintf(tmp1, 256u, "Can't read out Timeout in %s", config_file_path);
                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                    ret = 0;
                                                                                                                  }
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s : Can't read out Baudrate in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 256u, "Can't read out Baudrate in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                }
                                                                                                              }
                                                                                                              else
                                                                                                              {
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s : Can't read out Test_Speed in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                snprintf(tmp1, 256u, "Can't read out Test_Speed in %s", config_file_path);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                ret = 0;
                                                                                                              }
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                              printf("%s ", time_stamp);
                                                                                                              printf("%s : There are %d test loop in local config file, but LOCAL_CONFIG_MAX_TEST_LOOP_NUM is %d\n", "parse_local_config_file", gTest_loop, 60);
                                                                                                              snprintf(tmp1, 256u, "There are %d test loop in local config file, but LOCAL_CONFIG_MAX_TEST_LOOP_NUM is %d", gTest_loop, 60);
                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                              ret = 0;
                                                                                                            }
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                            printf("%s ", time_stamp);
                                                                                                            printf("%s : Can't read out Test_Loop in %s\n", "parse_local_config_file", config_file_path);
                                                                                                            snprintf(tmp1, 256u, "Can't read out Test_Loop in %s", config_file_path);
                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                            ret = 0;
                                                                                                          }
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                          printf("%s ", time_stamp);
                                                                                                          printf("%s : Can't read out Asic_Nonce_Rate in %s\n", "parse_local_config_file", config_file_path);
                                                                                                          snprintf(tmp1, 256u, "Can't read out Asic_Nonce_Rate in %s", config_file_path);
                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                          ret = 0;
                                                                                                        }
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                        printf("%s ", time_stamp);
                                                                                                        printf("%s : Can't read out Most_HW_Num in %s\n", "parse_local_config_file", config_file_path);
                                                                                                        snprintf(tmp1, 256u, "Can't read out Most_HW_Num in %s", config_file_path);
                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                        ret = 0;
                                                                                                      }
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                      printf("%s ", time_stamp);
                                                                                                      printf("%s : Can't read out Nonce_Rate in %s\n", "parse_local_config_file", config_file_path);
                                                                                                      snprintf(tmp1, 256u, "Can't read out Nonce_Rate in %s", config_file_path);
                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                      ret = 0;
                                                                                                    }
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                    printf("%s ", time_stamp);
                                                                                                    printf("%s : Can't read out Least_Nonce_Per_Core in %s\n", "parse_local_config_file", config_file_path);
                                                                                                    snprintf(tmp1, 256u, "Can't read out Least_Nonce_Per_Core in %s", config_file_path);
                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                    ret = 0;
                                                                                                  }
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s : Can't read out Invalid_Core_Number in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    256u,
                                                                                                    "Can't read out Invalid_Core_Number in %s",
                                                                                                    config_file_path);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                }
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s : Can't read out Pa"
                                                                                                  "ttern_Number in %s\n",
                                                                                                  "parse_local_config_file",
                                                                                                  config_file_path);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  256u,
                                                                                                  "Can't read out Pattern_Number in %s",
                                                                                                  config_file_path);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                                ret = 0;
                                                                                              }
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              print_time_stamp(
                                                                                                time_stamp,
                                                                                                48);
                                                                                              printf("%s ", time_stamp);
                                                                                              printf(
                                                                                                "%s : Can't read out Test"
                                                                                                "_Standard in %s\n",
                                                                                                "parse_local_config_file",
                                                                                                config_file_path);
                                                                                              snprintf(
                                                                                                tmp1,
                                                                                                256u,
                                                                                                "Can't read out Test_Standard in %s",
                                                                                                config_file_path);
                                                                                              log_to_file(
                                                                                                tmp1,
                                                                                                time_stamp);
                                                                                              ret = 0;
                                                                                            }
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            print_time_stamp(
                                                                                              time_stamp,
                                                                                              48);
                                                                                            printf("%s ", time_stamp);
                                                                                            printf(
                                                                                              "%s : Can't read out Force_"
                                                                                              "Local_Cfg_Level in %s\n",
                                                                                              "parse_local_config_file",
                                                                                              config_file_path);
                                                                                            snprintf(
                                                                                              tmp1,
                                                                                              256u,
                                                                                              "Can't read out Force_Local"
                                                                                              "_Cfg_Level in %s",
                                                                                              config_file_path);
                                                                                            log_to_file(
                                                                                              tmp1,
                                                                                              time_stamp);
                                                                                            ret = 0;
                                                                                          }
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          print_time_stamp(
                                                                                            time_stamp,
                                                                                            48);
                                                                                          printf("%s ", time_stamp);
                                                                                          printf(
                                                                                            "%s : Can't read out Sweep_Max_Freq in %s\n",
                                                                                            "parse_local_config_file",
                                                                                            config_file_path);
                                                                                          snprintf(
                                                                                            tmp1,
                                                                                            256u,
                                                                                            "Can't read out Sweep_Max_Freq in %s",
                                                                                            config_file_path);
                                                                                          log_to_file(tmp1, time_stamp);
                                                                                          ret = 0;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        print_time_stamp(time_stamp, 48);
                                                                                        printf("%s ", time_stamp);
                                                                                        printf(
                                                                                          "%s : Can't read out Sweep_Min_Freq in %s\n",
                                                                                          "parse_local_config_file",
                                                                                          config_file_path);
                                                                                        snprintf(
                                                                                          tmp1,
                                                                                          256u,
                                                                                          "Can't read out Sweep_Min_Freq in %s",
                                                                                          config_file_path);
                                                                                        log_to_file(tmp1, time_stamp);
                                                                                        ret = 0;
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      print_time_stamp(time_stamp, 48);
                                                                                      printf("%s ", time_stamp);
                                                                                      printf(
                                                                                        "%s : Can't read out Force_Reset_"
                                                                                        "Freq_Range in %s\n",
                                                                                        "parse_local_config_file",
                                                                                        config_file_path);
                                                                                      snprintf(
                                                                                        tmp1,
                                                                                        256u,
                                                                                        "Can't read out Force_Reset_Freq_Range in %s",
                                                                                        config_file_path);
                                                                                      log_to_file(tmp1, time_stamp);
                                                                                      ret = 0;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    print_time_stamp(time_stamp, 48);
                                                                                    printf("%s ", time_stamp);
                                                                                    printf(
                                                                                      "%s : Can't read out Freq_Float_Percent in %s\n",
                                                                                      "parse_local_config_file",
                                                                                      config_file_path);
                                                                                    snprintf(
                                                                                      tmp1,
                                                                                      256u,
                                                                                      "Can't read out Freq_Float_Percent in %s",
                                                                                      config_file_path);
                                                                                    log_to_file(tmp1, time_stamp);
                                                                                    ret = 0;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  print_time_stamp(time_stamp, 48);
                                                                                  printf("%s ", time_stamp);
                                                                                  printf(
                                                                                    "%s : Can't read out Data_Reuse_Mode in %s\n",
                                                                                    "parse_local_config_file",
                                                                                    config_file_path);
                                                                                  snprintf(
                                                                                    tmp1,
                                                                                    256u,
                                                                                    "Can't read out Data_Reuse_Mode in %s",
                                                                                    config_file_path);
                                                                                  log_to_file(tmp1, time_stamp);
                                                                                  ret = 0;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s : Can't read out Force_PT2_Before_Sweep in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  256u,
                                                                                  "Can't read out Force_PT2_Before_Sweep in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s : Can't read out Force_Reset_Power_Mode in %s\n",
                                                                                "parse_local_config_file",
                                                                                config_file_path);
                                                                              snprintf(
                                                                                tmp1,
                                                                                256u,
                                                                                "Can't read out Force_Reset_Power_Mode in %s",
                                                                                config_file_path);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              ret = 0;
                                                                            }
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          print_time_stamp(time_stamp, 48);
                                                                          printf("%s ", time_stamp);
                                                                          printf(
                                                                            "%s : Can't read out Midstate_Number in %s\n",
                                                                            "parse_local_config_file",
                                                                            config_file_path);
                                                                          snprintf(
                                                                            tmp1,
                                                                            256u,
                                                                            "Can't read out Midstate_Number in %s",
                                                                            config_file_path);
                                                                          log_to_file(tmp1, time_stamp);
                                                                          ret = 0;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        print_time_stamp(time_stamp, 48);
                                                                        printf("%s ", time_stamp);
                                                                        printf(
                                                                          "%s : Can't read out Autogen_Pattern in %s\n",
                                                                          "parse_local_config_file",
                                                                          config_file_path);
                                                                        snprintf(
                                                                          tmp1,
                                                                          256u,
                                                                          "Can't read out Autogen_Pattern in %s",
                                                                          config_file_path);
                                                                        log_to_file(tmp1, time_stamp);
                                                                        ret = 0;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      print_time_stamp(time_stamp, 48);
                                                                      printf("%s ", time_stamp);
                                                                      printf(
                                                                        "%s : Can't read out Hardware_Pattern in %s\n",
                                                                        "parse_local_config_file",
                                                                        config_file_path);
                                                                      snprintf(
                                                                        tmp1,
                                                                        256u,
                                                                        "Can't read out Hardware_Pattern in %s",
                                                                        config_file_path);
                                                                      log_to_file(tmp1, time_stamp);
                                                                      ret = 0;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    printf(
                                                                      "%s : Can't read out Software_Pattern in %s\n",
                                                                      "parse_local_config_file",
                                                                      config_file_path);
                                                                    snprintf(
                                                                      tmp1,
                                                                      256u,
                                                                      "Can't read out Software_Pattern in %s",
                                                                      config_file_path);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    ret = 0;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  print_time_stamp(time_stamp, 48);
                                                                  printf("%s ", time_stamp);
                                                                  printf(
                                                                    "%s : Can't read out Test_Method in %s\n",
                                                                    "parse_local_config_file",
                                                                    config_file_path);
                                                                  snprintf(
                                                                    tmp1,
                                                                    256u,
                                                                    "Can't read out Test_Method in %s",
                                                                    config_file_path);
                                                                  log_to_file(tmp1, time_stamp);
                                                                  ret = 0;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                print_time_stamp(time_stamp, 48);
                                                                printf("%s ", time_stamp);
                                                                printf(
                                                                  "%s : Can't read out Bypass_Scan_Code_Gun in %s\n",
                                                                  "parse_local_config_file",
                                                                  config_file_path);
                                                                snprintf(
                                                                  tmp1,
                                                                  256u,
                                                                  "Can't read out Bypass_Scan_Code_Gun in %s",
                                                                  config_file_path);
                                                                log_to_file(tmp1, time_stamp);
                                                                ret = 0;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              print_time_stamp(time_stamp, 48);
                                                              printf("%s ", time_stamp);
                                                              printf(
                                                                "%s : Can't read out Factory_Mode in %s\n",
                                                                "parse_local_config_file",
                                                                config_file_path);
                                                              snprintf(
                                                                tmp1,
                                                                256u,
                                                                "Can't read out Factory_Mode in %s",
                                                                config_file_path);
                                                              log_to_file(tmp1, time_stamp);
                                                              ret = 0;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            print_time_stamp(time_stamp, 48);
                                                            printf("%s ", time_stamp);
                                                            printf(
                                                              "%s : Can't read out Test_Info in %s\n",
                                                              "parse_local_config_file",
                                                              config_file_path);
                                                            snprintf(
                                                              tmp1,
                                                              256u,
                                                              "Can't read out Test_Info in %s",
                                                              config_file_path);
                                                            log_to_file(tmp1, time_stamp);
                                                            ret = 0;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s : There are %d power version in local config file, but LO"
                                                            "CAL_CONFIG_MAX_SUPPORT_POWER_TYPE is %d\n",
                                                            "parse_local_config_file",
                                                            gPower_version_array_size,
                                                            16);
                                                          snprintf(
                                                            tmp1,
                                                            256u,
                                                            "There are %d power version in local config file, but LOCAL_C"
                                                            "ONFIG_MAX_SUPPORT_POWER_TYPE is %d",
                                                            gPower_version_array_size,
                                                            16);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s : Can't read out Power_Version in %s\n",
                                                          "parse_local_config_file",
                                                          config_file_path);
                                                        snprintf(
                                                          tmp1,
                                                          256u,
                                                          "Can't read out Power_Version in %s",
                                                          config_file_path);
                                                        log_to_file(tmp1, time_stamp);
                                                        ret = 0;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      print_time_stamp(time_stamp, 48);
                                                      printf("%s ", time_stamp);
                                                      printf(
                                                        "%s : There are %d switch sensors in local config file, but LOCAL"
                                                        "_CONFIG_MAX_SENSOR_ATTACHED_WITCH_NUM is %d\n",
                                                        "parse_local_config_file",
                                                        switch_sensor_num,
                                                        8);
                                                      snprintf(
                                                        tmp1,
                                                        256u,
                                                        "There are %d switch sensors in local config file, but LOCAL_CONF"
                                                        "IG_MAX_SENSOR_ATTACHED_WITCH_NUM is %d",
                                                        switch_sensor_num,
                                                        8);
                                                      log_to_file(tmp1, time_stamp);
                                                      ret = 0;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    print_time_stamp(time_stamp, 48);
                                                    printf("%s ", time_stamp);
                                                    printf(
                                                      "%s : Can't read out switch sensors in %s\n",
                                                      "parse_local_config_file",
                                                      config_file_path);
                                                    snprintf(
                                                      tmp1,
                                                      256u,
                                                      "Can't read out switch sensors in %s",
                                                      config_file_path);
                                                    log_to_file(tmp1, time_stamp);
                                                    ret = 0;
                                                  }
                                                }
                                                else
                                                {
                                                  print_time_stamp(time_stamp, 48);
                                                  printf("%s ", time_stamp);
                                                  printf(
                                                    "%s : Can't read out switch_addr in %s\n",
                                                    "parse_local_config_file",
                                                    config_file_path);
                                                  snprintf(
                                                    tmp1,
                                                    256u,
                                                    "Can't read out switch_addr in %s",
                                                    config_file_path);
                                                  log_to_file(tmp1, time_stamp);
                                                  ret = 0;
                                                }
                                              }
                                              else
                                              {
                                                print_time_stamp(time_stamp, 48);
                                                printf("%s ", time_stamp);
                                                printf(
                                                  "%s : Can't read out Switch_Model in %s\n",
                                                  "parse_local_config_file",
                                                  config_file_path);
                                                snprintf(
                                                  tmp1,
                                                  256u,
                                                  "Can't read out Switch_Model in %s",
                                                  config_file_path);
                                                log_to_file(tmp1, time_stamp);
                                                ret = 0;
                                              }
                                            }
                                            else
                                            {
                                              print_time_stamp(time_stamp, 48);
                                              printf("%s ", time_stamp);
                                              printf(
                                                "%s : Can't read out switch in %s\n",
                                                "parse_local_config_file",
                                                config_file_path);
                                              snprintf(tmp1, 256u, "Can't read out switch in %s", config_file_path);
                                              log_to_file(tmp1, time_stamp);
                                              ret = 0;
                                            }
                                          }
                                          else
                                          {
                                            print_time_stamp(time_stamp, 48);
                                            printf("%s ", time_stamp);
                                            printf(
                                              "%s : There are %d ctrlboard sensors in local config file, but LOCAL_CONFIG"
                                              "_MAX_CTRLBOARD_SENSOR_NUM is %d\n",
                                              "parse_local_config_file",
                                              gCtrlBoard_sensor_num,
                                              2);
                                            snprintf(
                                              tmp1,
                                              256u,
                                              "There are %d ctrlboard sensors in local config file, but LOCAL_CONFIG_MAX_"
                                              "CTRLBOARD_SENSOR_NUM is %d",
                                              gCtrlBoard_sensor_num,
                                              2);
                                            log_to_file(tmp1, time_stamp);
                                            ret = 0;
                                          }
                                        }
                                        else
                                        {
                                          print_time_stamp(time_stamp, 48);
                                          printf("%s ", time_stamp);
                                          printf(
                                            "%s : Can't read out CtrlBoard_Sensor_Addr in %s\n",
                                            "parse_local_config_file",
                                            config_file_path);
                                          snprintf(
                                            tmp1,
                                            256u,
                                            "Can't read out CtrlBoard_Sensor_Addr in %s",
                                            config_file_path);
                                          log_to_file(tmp1, time_stamp);
                                          ret = 0;
                                        }
                                      }
                                      else
                                      {
                                        print_time_stamp(time_stamp, 48);
                                        printf("%s ", time_stamp);
                                        printf(
                                          "%s : Can't read out CtrlBoard_Sensor_Model in %s\n",
                                          "parse_local_config_file",
                                          config_file_path);
                                        snprintf(
                                          tmp1,
                                          256u,
                                          "Can't read out CtrlBoard_Sensor_Model in %s",
                                          config_file_path);
                                        log_to_file(tmp1, time_stamp);
                                        ret = 0;
                                      }
                                    }
                                    else
                                    {
                                      print_time_stamp(time_stamp, 48);
                                      printf("%s ", time_stamp);
                                      printf(
                                        "%s : Can't read out CtrlBoard_Sensor in %s\n",
                                        "parse_local_config_file",
                                        config_file_path);
                                      snprintf(tmp1, 256u, "Can't read out CtrlBoard_Sensor in %s", config_file_path);
                                      log_to_file(tmp1, time_stamp);
                                      ret = 0;
                                    }
                                  }
                                  else
                                  {
                                    print_time_stamp(time_stamp, 48);
                                    printf("%s ", time_stamp);
                                    printf(
                                      "%s : There are %d pic sensors in local config file, but LOCAL_CONFIG_MAX_PIC_SENSOR_NUM is %d\n",
                                      "parse_local_config_file",
                                      gPic_sensor_num,
                                      4);
                                    snprintf(
                                      tmp1,
                                      256u,
                                      "There are %d pic sensors in local config file, but LOCAL_CONFIG_MAX_PIC_SENSOR_NUM is %d",
                                      gPic_sensor_num,
                                      4);
                                    log_to_file(tmp1, time_stamp);
                                    ret = 0;
                                  }
                                }
                                else
                                {
                                  print_time_stamp(time_stamp, 48);
                                  printf("%s ", time_stamp);
                                  printf(
                                    "%s : Can't read out Pic_Sensor_Addr in %s\n",
                                    "parse_local_config_file",
                                    config_file_path);
                                  snprintf(tmp1, 256u, "Can't read out Pic_Sensor_Addr in %s", config_file_path);
                                  log_to_file(tmp1, time_stamp);
                                  ret = 0;
                                }
                              }
                              else
                              {
                                print_time_stamp(time_stamp, 48);
                                printf("%s ", time_stamp);
                                printf(
                                  "%s : Can't read out Pic_Sensor_Model in %s\n",
                                  "parse_local_config_file",
                                  config_file_path);
                                snprintf(tmp1, 256u, "Can't read out Pic_Sensor_Model in %s", config_file_path);
                                log_to_file(tmp1, time_stamp);
                                ret = 0;
                              }
                            }
                            else
                            {
                              print_time_stamp(time_stamp, 48);
                              printf("%s ", time_stamp);
                              printf(
                                "%s : Can't read out Pic_Sensor in %s\n",
                                "parse_local_config_file",
                                config_file_path);
                              snprintf(tmp1, 256u, "Can't read out Pic_Sensor in %s", config_file_path);
                              log_to_file(tmp1, time_stamp);
                              ret = 0;
                            }
                          }
                          else
                          {
                            print_time_stamp(time_stamp, 48);
                            printf("%s ", time_stamp);
                            printf(
                              "%s : Can't read out Read_Temperature_From_Switch in %s\n",
                              "parse_local_config_file",
                              config_file_path);
                            snprintf(tmp1, 256u, "Can't read out Read_Temperature_From_Switch in %s", config_file_path);
                            log_to_file(tmp1, time_stamp);
                            ret = 0;
                          }
                        }
                        else
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : Can't read out Read_Temperature_From_Asic in %s\n",
                            "parse_local_config_file",
                            config_file_path);
                          snprintf(tmp1, 256u, "Can't read out Read_Temperature_From_Asic in %s", config_file_path);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                        }
                      }
                      else
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't read out Read_Temperature_From_Pic in %s\n",
                          "parse_local_config_file",
                          config_file_path);
                        snprintf(tmp1, 256u, "Can't read out Read_Temperature_From_Pic in %s", config_file_path);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                      }
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf("%s : Can't read out Sensor_Info in %s\n", "parse_local_config_file", config_file_path);
                      snprintf(tmp1, 256u, "Can't read out Sensor_Info in %s", config_file_path);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                    }
                  }
                  else
                  {
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s : Can't read out Asic_Num_Per_Voltage_Domain in %s\n",
                      "parse_local_config_file",
                      config_file_path);
                    snprintf(tmp1, 256u, "Can't read out Asic_Num_Per_Voltage_Domain in %s", config_file_path);
                    log_to_file(tmp1, time_stamp);
                    ret = 0;
                  }
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : Can't read out Voltage_Domain in %s\n", "parse_local_config_file", config_file_path);
                  snprintf(tmp1, 256u, "Can't read out Voltage_Domain in %s", config_file_path);
                  log_to_file(tmp1, time_stamp);
                  ret = 0;
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : Can't read out Asic_Num in %s\n", "parse_local_config_file", config_file_path);
                snprintf(tmp1, 256u, "Can't read out Asic_Num in %s", config_file_path);
                log_to_file(tmp1, time_stamp);
                ret = 0;
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out Asic_Type in %s\n", "parse_local_config_file", config_file_path);
              snprintf(tmp1, 256u, "Can't read out Asic_Type in %s", config_file_path);
              log_to_file(tmp1, time_stamp);
              ret = 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : Can't read out Board_Name in %s\n", "parse_local_config_file", config_file_path);
            snprintf(tmp1, 256u, "Can't read out Board_Name in %s", config_file_path);
            log_to_file(tmp1, time_stamp);
            ret = 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Can't read out Miner_Type in %s\n", "parse_local_config_file", config_file_path);
          snprintf(tmp1, 256u, "Can't read out Miner_Type in %s", config_file_path);
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Can't read out Hash_Board in %s\n", "parse_local_config_file", config_file_path);
        snprintf(tmp1, 256u, "Can't read out Hash_Board in %s", config_file_path);
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Can't read out Test_Process in %s\n", "parse_local_config_file", config_file_path);
      snprintf(tmp1, 256u, "Can't read out Test_Process in %s", config_file_path);
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Can't read out local config file : %s\n", "parse_local_config_file", config_file_path);
    snprintf(tmp1, 256u, "Can't read out local config file : %s", config_file_path);
    log_to_file(tmp1, time_stamp);
    ret = 0;
  }

FAIL:
  if ( Local_Config_File )
  {
    json_decref(Local_Config_File);
  }

  return ret;
}
