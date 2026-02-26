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
  Local_Config_Info *v32; // r4
  uint32_t v33; // r0
  Asic_Sensor *p_Asic_Sensor; // r4
  const char *v35; // r0
  json_t *v36; // r0
  uint8_t v37; // r0
  CtrlBoard_Sensor *p_CtrlBoard_Sensor; // r4
  const char *v39; // r0
  json_t *v40; // r0
  uint8_t v41; // r0
  uint8_t v42; // r0
  const char *v43; // r3
  const char *v44; // r3
  const char *v45; // r3
  const char *v46; // r3
  const char *v47; // r3
  const char *v48; // r3
  const char *v49; // r3
  const char *v50; // r3
  const char *v51; // r3
  const char *v52; // r3
  Local_Config_Info *v53; // r4
  const char *v54; // r3
  const char *v55; // r3
  const char *v56; // r3
  const char *v57; // r3
  const char *v58; // r3
  const char *v59; // r3
  const char *v60; // r3
  const char *v61; // r3
  const char *v62; // r3
  const char *v63; // r3
  Local_Config_Info *v64; // r4
  const char *v65; // r3
  const char *v66; // r3
  Local_Config_Info *v67; // r4
  Local_Config_Info *v68; // r4
  const char *v69; // r3
  const char *v70; // r3
  Local_Config_Info *v71; // r4
  Local_Config_Info *v72; // r4
  Local_Config_Info *v73; // r4
  Local_Config_Info *v74; // r4
  Local_Config_Info *v75; // r4
  Local_Config_Info *v76; // r4
  json_t *v77; // r0
  Local_Config_Info *v78; // r4
  uint32_t v79; // r0
  Local_Config_Info *v80; // r4
  uint32_t v81; // r0
  Local_Config_Info *v82; // r4
  uint32_t v83; // r0
  Local_Config_Info *v84; // r4
  uint32_t v85; // r0
  Local_Config_Info *v86; // r4
  Local_Config_Info *v87; // r4
  Local_Config_Info *v88; // r4
  Local_Config_Info *v89; // r4
  Local_Config_Info *v90; // r4
  Local_Config_Info *v91; // r4
  Local_Config_Info *v92; // r4
  Local_Config_Info *v93; // r4
  Local_Config_Info *v94; // r4
  Local_Config_Info *v95; // r4
  Local_Config_Info *v96; // r4
  Local_Config_Info *v97; // r4
  Local_Config_Info *v98; // r4
  Local_Config_Info *v99; // r4
  Local_Config_Info *v100; // r4
  const char *v101; // r3
  const char *v102; // r3
  const char *v103; // r3
  const char *v104; // r3
  char *v105; // r4
  const char *v106; // r0
  Local_Config_Info *v107; // r4
  Local_Config_Info *v108; // r4
  const char *v109; // r3
  const char *v110; // r3
  const char *v111; // r3
  const char *v112; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  json_error_t error; // [sp+840h] [bp+838h] BYREF
  json_t *Test_Loop_array[10]; // [sp+93Ch] [bp+934h] BYREF
  json_t *CtrlBoard_Sensor_Addr_array[2]; // [sp+964h] [bp+95Ch]
  json_t *Asic_Sensor_Addr_array[4]; // [sp+96Ch] [bp+964h] BYREF
  json_t *Pic_Sensor_Addr_array[4]; // [sp+97Ch] [bp+974h] BYREF
  json_t_0 *cTpl; // [sp+98Ch] [bp+984h]
  json_t_0 *Tpl; // [sp+990h] [bp+988h]
  json_t_0 *Force_Local_Cfg_Level; // [sp+994h] [bp+98Ch]
  json_t_0 *Sweep_Max_Freq; // [sp+998h] [bp+990h]
  json_t_0 *Sweep_Min_Freq; // [sp+99Ch] [bp+994h]
  json_t_0 *Force_Reset_Freq_Range; // [sp+9A0h] [bp+998h]
  json_t_0 *Freq_Float_Percent; // [sp+9A4h] [bp+99Ch]
  json_t_0 *Force_PT2_Before_Sweep; // [sp+9A8h] [bp+9A0h]
  json_t_0 *Data_Reuse_Mode; // [sp+9ACh] [bp+9A4h]
  json_t_0 *Force_Reset_Power_Mode; // [sp+9B0h] [bp+9A8h]
  json_t_0 *Sweep_Cfg; // [sp+9B4h] [bp+9ACh]
  json_t_0 *Enable_Repair; // [sp+9B8h] [bp+9B0h]
  json_t_0 *Clear_EEPROM_Data; // [sp+9BCh] [bp+9B4h]
  json_t_0 *Close_Power_Delay; // [sp+9C0h] [bp+9B8h]
  json_t_0 *Repair_Mode; // [sp+9C4h] [bp+9BCh]
  json_t_0 *Voltage_Accuracy; // [sp+9C8h] [bp+9C0h]
  json_t_0 *Test_Config_Data_Version; // [sp+9CCh] [bp+9C4h]
  json_t_0 *Display_result_Every_Core; // [sp+9D0h] [bp+9C8h]
  json_t_0 *Display_result_Voltage_Domain; // [sp+9D4h] [bp+9CCh]
  json_t_0 *Display; // [sp+9D8h] [bp+9D0h]
  json_t_0 *Work_Fan_Speed; // [sp+9DCh] [bp+9D4h]
  json_t_0 *Fan_Speed; // [sp+9E0h] [bp+9D8h]
  json_t_0 *Fan; // [sp+9E4h] [bp+9DCh]
  json_t_0 *Time_For_Cooling_Hashboard; // [sp+9E8h] [bp+9E0h]
  json_t_0 *Max_Wait_Cooling_Down_Time; // [sp+9ECh] [bp+9E4h]
  json_t_0 *Start_Temp_Gap_Pic; // [sp+9F0h] [bp+9E8h]
  json_t_0 *Temperature; // [sp+9F4h] [bp+9ECh]
  json_t_0 *Diode_Vdd_Mux_Sel; // [sp+9F8h] [bp+9F0h]
  json_t_0 *CO_Relay_En; // [sp+9FCh] [bp+9F4h]
  json_t_0 *RO_Relay_En; // [sp+A00h] [bp+9F8h]
  json_t_0 *Clk_Sel; // [sp+A04h] [bp+9FCh]
  json_t_0 *Pulse_Mode; // [sp+A08h] [bp+A00h]
  json_t_0 *Swpf_Mode; // [sp+A0Ch] [bp+A04h]
  json_t_0 *Pwth_Sel; // [sp+A10h] [bp+A08h]
  json_t_0 *CCdly_Sel; // [sp+A14h] [bp+A0Ch]
  json_t_0 *Asic_Register; // [sp+A18h] [bp+A10h]
  json_t_0 *Timeout; // [sp+A1Ch] [bp+A14h]
  json_t_0 *Baudrate; // [sp+A20h] [bp+A18h]
  json_t_0 *Test_Speed; // [sp+A24h] [bp+A1Ch]
  json_t_0 *Voltage_Adjust_Step; // [sp+A28h] [bp+A20h]
  json_t_0 *Inc_Freq_Delay; // [sp+A2Ch] [bp+A24h]
  json_t_0 *Wait_Board_Temp; // [sp+A30h] [bp+A28h]
  json_t_0 *Smooth_Voltage; // [sp+A34h] [bp+A2Ch]
  json_t_0 *Frequence; // [sp+A38h] [bp+A30h]
  json_t_0 *Voltage; // [sp+A3Ch] [bp+A34h]
  json_t_0 *Pre_Open_Core_Voltage; // [sp+A40h] [bp+A38h]
  json_t_0 *Level; // [sp+A44h] [bp+A3Ch]
  json_t_0 *Test_Loop; // [sp+A48h] [bp+A40h]
  json_t_0 *Most_HW_Num; // [sp+A4Ch] [bp+A44h]
  json_t_0 *Nonce_Rate; // [sp+A50h] [bp+A48h]
  json_t_0 *Asic_Nonce_Rate; // [sp+A54h] [bp+A4Ch]
  json_t_0 *Least_Nonce_Per_Core; // [sp+A58h] [bp+A50h]
  json_t_0 *Invalid_Core_Number; // [sp+A5Ch] [bp+A54h]
  json_t_0 *Pattern_Number; // [sp+A60h] [bp+A58h]
  json_t_0 *Test_Standard; // [sp+A64h] [bp+A5Ch]
  json_t_0 *Capture_Pattern; // [sp+A68h] [bp+A60h]
  json_t_0 *Midstate_Number; // [sp+A6Ch] [bp+A64h]
  json_t_0 *Autogen_Pattern; // [sp+A70h] [bp+A68h]
  json_t_0 *Hardware_Pattern; // [sp+A74h] [bp+A6Ch]
  json_t_0 *Super_Software_Pattern; // [sp+A78h] [bp+A70h]
  json_t_0 *Software_Pattern; // [sp+A7Ch] [bp+A74h]
  json_t_0 *Test_Method; // [sp+A80h] [bp+A78h]
  json_t_0 *Bypass_Scan_Code_Gun; // [sp+A84h] [bp+A7Ch]
  json_t_0 *Factory_Mode; // [sp+A88h] [bp+A80h]
  json_t_0 *Test_Info; // [sp+A8Ch] [bp+A84h]
  json_t_0 *Power_Version_array; // [sp+A90h] [bp+A88h]
  json_t_0 *Power_Version; // [sp+A94h] [bp+A8Ch]
  json_t_0 *CtrlBoard_Sensor_Addr; // [sp+A98h] [bp+A90h]
  json_t_0 *CtrlBoard_Sensor_Model; // [sp+A9Ch] [bp+A94h]
  json_t_0 *CtrlBoard_Sensor; // [sp+AA0h] [bp+A98h]
  json_t_0 *Asic_Sensor_Addr; // [sp+AA4h] [bp+A9Ch]
  json_t_0 *Asic_Sensor_Model; // [sp+AA8h] [bp+AA0h]
  json_t_0 *Asic_Sensor; // [sp+AACh] [bp+AA4h]
  json_t_0 *Pic_Sensor_Addr; // [sp+AB0h] [bp+AA8h]
  json_t_0 *Pic_Sensor_Model; // [sp+AB4h] [bp+AACh]
  json_t_0 *Pic_Sensor; // [sp+AB8h] [bp+AB0h]
  json_t_0 *Read_Temperature_From_Switch; // [sp+ABCh] [bp+AB4h]
  json_t_0 *Read_Temperature_From_CtrlBoard; // [sp+AC0h] [bp+AB8h]
  json_t_0 *Read_Temperature_From_Asic; // [sp+AC4h] [bp+ABCh]
  json_t_0 *Read_Temperature_From_Pic; // [sp+AC8h] [bp+AC0h]
  json_t_0 *Sensor_Info; // [sp+ACCh] [bp+AC4h]
  json_t_0 *Has_Pic; // [sp+AD0h] [bp+AC8h]
  json_t_0 *Asic_Num_Per_Voltage_Domain; // [sp+AD4h] [bp+ACCh]
  json_t_0 *Voltage_Domain; // [sp+AD8h] [bp+AD0h]
  json_t_0 *Asic_Num; // [sp+ADCh] [bp+AD4h]
  json_t_0 *Asic_Type; // [sp+AE0h] [bp+AD8h]
  json_t_0 *Board_Name; // [sp+AE4h] [bp+ADCh]
  json_t_0 *Miner_Type; // [sp+AE8h] [bp+AE0h]
  json_t_0 *Hash_Board; // [sp+AECh] [bp+AE4h]
  json_t_0 *Test_Process; // [sp+AF0h] [bp+AE8h]
  json_t_0 *Local_Config_File; // [sp+AF4h] [bp+AECh]
  bool ret; // [sp+AFBh] [bp+AF3h]
  uint32_t index; // [sp+AFCh] [bp+AF4h]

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
  Asic_Sensor = nullptr;
  Asic_Sensor_Model = nullptr;
  Asic_Sensor_Addr = nullptr;
  memset(Asic_Sensor_Addr_array, 0, sizeof(Asic_Sensor_Addr_array));
  CtrlBoard_Sensor = nullptr;
  CtrlBoard_Sensor_Model = nullptr;
  CtrlBoard_Sensor_Addr = nullptr;
  CtrlBoard_Sensor_Addr_array[0] = nullptr;
  CtrlBoard_Sensor_Addr_array[1] = nullptr;
  Power_Version = nullptr;
  Power_Version_array = nullptr;
  Test_Info = nullptr;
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
  Time_For_Cooling_Hashboard = nullptr;
  Fan = nullptr;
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
  Tpl = nullptr;
  cTpl = nullptr;
  index = 0;
  ret = 1;
  Local_Config_File = (json_t_0 *)json_load_file(config_file_path, 0, &error);
  if ( Local_Config_File && !*(_DWORD *)Local_Config_File->gap0 )
  {
    Test_Process = (json_t_0 *)json_object_get((const json_t *)Local_Config_File, "Test_Process");
    if ( Test_Process && *(_DWORD *)Test_Process->gap0 == 2 )
    {
      v1 = Local_Config_Information;
      v2 = json_string_value((const json_t *)Test_Process);
      strcpy(v1->Test_Process, v2);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Test_Process : %s\n", "parse_local_config_file", Local_Config_Information->Test_Process);
      snprintf(tmp1, 2048u, "Test_Process : %s", Local_Config_Information->Test_Process);
      log_to_file(tmp1, time_stamp);
      Hash_Board = (json_t_0 *)json_object_get((const json_t *)Local_Config_File, "Hash_Board");
      if ( Hash_Board && !*(_DWORD *)Hash_Board->gap0 )
      {
        Miner_Type = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Miner_Type");
        if ( Miner_Type && *(_DWORD *)Miner_Type->gap0 == 2 )
        {
          p_Hash_Board = &Local_Config_Information->Hash_Board;
          v4 = json_string_value((const json_t *)Miner_Type);
          strcpy(p_Hash_Board->Miner_Type, v4);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Miner_Type : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Miner_Type);
          snprintf(tmp1, 2048u, "Miner_Type : %s", Local_Config_Information->Hash_Board.Miner_Type);
          log_to_file(tmp1, time_stamp);
          Board_Name = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Board_Name");
          if ( Board_Name && *(_DWORD *)Board_Name->gap0 == 2 )
          {
            v5 = Local_Config_Information->Hash_Board.Board_Name;
            v6 = json_string_value((const json_t *)Board_Name);
            strcpy(v5, v6);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: Board_Name : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Board_Name);
            snprintf(tmp1, 2048u, "Board_Name : %s", Local_Config_Information->Hash_Board.Board_Name);
            log_to_file(tmp1, time_stamp);
            Asic_Type = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Asic_Type");
            if ( Asic_Type && *(_DWORD *)Asic_Type->gap0 == 2 )
            {
              v7 = Local_Config_Information->Hash_Board.Asic_Type;
              v8 = json_string_value((const json_t *)Asic_Type);
              strcpy(v7, v8);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s: Asic_Type : %s\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Asic_Type);
              snprintf(tmp1, 2048u, "Asic_Type : %s", Local_Config_Information->Hash_Board.Asic_Type);
              log_to_file(tmp1, time_stamp);
              Asic_Num = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Asic_Num");
              if ( Asic_Num && *(_DWORD *)Asic_Num->gap0 == 3 )
              {
                v9 = Local_Config_Information;
                v9->Hash_Board.Asic_Num = json_integer_value((const json_t *)Asic_Num);
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: Asic_Num : %d\n", "parse_local_config_file", Local_Config_Information->Hash_Board.Asic_Num);
                snprintf(tmp1, 2048u, "Asic_Num : %d", Local_Config_Information->Hash_Board.Asic_Num);
                log_to_file(tmp1, time_stamp);
                Voltage_Domain = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Voltage_Domain");
                if ( Voltage_Domain && *(_DWORD *)Voltage_Domain->gap0 == 3 )
                {
                  v10 = Local_Config_Information;
                  v10->Hash_Board.Voltage_Domain = json_integer_value((const json_t *)Voltage_Domain);
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s: Voltage_Domain : %d\n",
                    "parse_local_config_file",
                    Local_Config_Information->Hash_Board.Voltage_Domain);
                  snprintf(tmp1, 2048u, "Voltage_Domain : %d", Local_Config_Information->Hash_Board.Voltage_Domain);
                  log_to_file(tmp1, time_stamp);
                  Asic_Num_Per_Voltage_Domain = (json_t_0 *)json_object_get(
                                                              (const json_t *)Hash_Board,
                                                              "Asic_Num_Per_Voltage_Domain");
                  if ( Asic_Num_Per_Voltage_Domain && *(_DWORD *)Asic_Num_Per_Voltage_Domain->gap0 == 3 )
                  {
                    v11 = Local_Config_Information;
                    v11->Hash_Board.Asic_Num_Per_Voltage_Domain = json_integer_value((const json_t *)Asic_Num_Per_Voltage_Domain);
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s: Asic_Num_Per_Voltage_Domain : %d\n",
                      "parse_local_config_file",
                      Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
                    snprintf(
                      tmp1,
                      2048u,
                      "Asic_Num_Per_Voltage_Domain : %d",
                      Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
                    log_to_file(tmp1, time_stamp);
                    Has_Pic = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Has_Pic");
                    if ( Has_Pic && *(_DWORD *)Has_Pic->gap0 == 5 || Has_Pic && *(_DWORD *)Has_Pic->gap0 == 6 )
                    {
                      Local_Config_Information->Hash_Board.Has_Pic = *(_DWORD *)Has_Pic->gap0 == 5;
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

                      printf("%s: Has_Pic : %s\n", "parse_local_config_file", v12);
                      if ( Local_Config_Information->Hash_Board.Has_Pic )
                      {
                        v13 = "true";
                      }
                      else
                      {
                        v13 = "false";
                      }

                      snprintf(tmp1, 2048u, "Has_Pic : %s", v13);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Can't read out Has_Pic in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(tmp1, 2048u, "Can't read out Has_Pic in %s,will set default value", config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Has_Pic = 1;
                    }

                    Smooth_Voltage = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Smooth_Voltage");
                    if ( Smooth_Voltage && *(_DWORD *)Smooth_Voltage->gap0 == 5
                      || Smooth_Voltage && *(_DWORD *)Smooth_Voltage->gap0 == 6 )
                    {
                      Local_Config_Information->Hash_Board.Smooth_Voltage = *(_DWORD *)Smooth_Voltage->gap0 == 5;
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

                      printf("%s: Smooth_Voltage : %s\n", "parse_local_config_file", v14);
                      if ( Local_Config_Information->Hash_Board.Smooth_Voltage )
                      {
                        v15 = "true";
                      }
                      else
                      {
                        v15 = "false";
                      }

                      snprintf(tmp1, 2048u, "Smooth_Voltage : %s", v15);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Can't read out Smooth_Voltage in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        2048u,
                        "Can't read out Smooth_Voltage in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Smooth_Voltage = 0;
                    }

                    Inc_Freq_Delay = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Inc_Freq_Delay");
                    if ( Inc_Freq_Delay && *(_DWORD *)Inc_Freq_Delay->gap0 == 3 )
                    {
                      v16 = Local_Config_Information;
                      v16->Hash_Board.Inc_Freq_Delay = json_integer_value((const json_t *)Inc_Freq_Delay);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Inc_Freq_Delay : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      snprintf(tmp1, 2048u, "Inc_Freq_Delay : %d", Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Can't read out Inc_Freq_Delay in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        2048u,
                        "Can't read out Inc_Freq_Delay in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Inc_Freq_Delay = 400;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Inc_Freq_Delay : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      snprintf(tmp1, 2048u, "Inc_Freq_Delay : %d", Local_Config_Information->Hash_Board.Inc_Freq_Delay);
                      log_to_file(tmp1, time_stamp);
                    }

                    Voltage_Adjust_Step = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Voltage_Adjust_Step");
                    if ( Voltage_Adjust_Step && *(_DWORD *)Voltage_Adjust_Step->gap0 == 3 )
                    {
                      v17 = Local_Config_Information;
                      v17->Hash_Board.Voltage_Adjust_Step = json_integer_value((const json_t *)Voltage_Adjust_Step);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Voltage_Adjust_Step : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      snprintf(
                        tmp1,
                        2048u,
                        "Voltage_Adjust_Step : %d",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Can't read out Voltage_Adjust_Step in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        2048u,
                        "Can't read out Voltage_Adjust_Step in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Voltage_Adjust_Step = 5;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Voltage_Adjust_Step : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      snprintf(
                        tmp1,
                        2048u,
                        "Voltage_Adjust_Step : %d",
                        Local_Config_Information->Hash_Board.Voltage_Adjust_Step);
                      log_to_file(tmp1, time_stamp);
                    }

                    Wait_Board_Temp = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Wait_Board_Temp");
                    if ( Wait_Board_Temp && *(_DWORD *)Wait_Board_Temp->gap0 == 3 )
                    {
                      v18 = Local_Config_Information;
                      v18->Hash_Board.Wait_Board_Temp = json_integer_value((const json_t *)Wait_Board_Temp);
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Wait_Board_Temp : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      snprintf(
                        tmp1,
                        2048u,
                        "Wait_Board_Temp : %d",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      log_to_file(tmp1, time_stamp);
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Can't read out Wait_Board_Temp in %s,will set default value\n",
                        "parse_local_config_file",
                        config_file_path);
                      snprintf(
                        tmp1,
                        2048u,
                        "Can't read out Wait_Board_Temp in %s,will set default value",
                        config_file_path);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Hash_Board.Wait_Board_Temp = 0;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: Wait_Board_Temp : %d\n",
                        "parse_local_config_file",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      snprintf(
                        tmp1,
                        2048u,
                        "Wait_Board_Temp : %d",
                        Local_Config_Information->Hash_Board.Wait_Board_Temp);
                      log_to_file(tmp1, time_stamp);
                    }

                    Sensor_Info = (json_t_0 *)json_object_get((const json_t *)Hash_Board, "Sensor_Info");
                    if ( Sensor_Info && !*(_DWORD *)Sensor_Info->gap0 )
                    {
                      Read_Temperature_From_Pic = (json_t_0 *)json_object_get(
                                                                (const json_t *)Sensor_Info,
                                                                "Read_Temperature_From_Pic");
                      if ( Read_Temperature_From_Pic && *(_DWORD *)Read_Temperature_From_Pic->gap0 == 5
                        || Read_Temperature_From_Pic && *(_DWORD *)Read_Temperature_From_Pic->gap0 == 6 )
                      {
                        Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic = *(_DWORD *)Read_Temperature_From_Pic->gap0 == 5;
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

                        printf("%s: Read_Temperature_From_Pic : %s\n", "parse_local_config_file", v19);
                        if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
                        {
                          v20 = "true";
                        }
                        else
                        {
                          v20 = "false";
                        }

                        snprintf(tmp1, 2048u, "Read_Temperature_From_Pic : %s", v20);
                        log_to_file(tmp1, time_stamp);
                        Read_Temperature_From_Asic = (json_t_0 *)json_object_get(
                                                                   (const json_t *)Sensor_Info,
                                                                   "Read_Temperature_From_Asic");
                        if ( Read_Temperature_From_Asic && *(_DWORD *)Read_Temperature_From_Asic->gap0 == 5
                          || Read_Temperature_From_Asic && *(_DWORD *)Read_Temperature_From_Asic->gap0 == 6 )
                        {
                          Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic = *(_DWORD *)Read_Temperature_From_Asic->gap0 == 5;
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

                          printf("%s: Read_Temperature_From_Asic : %s\n", "parse_local_config_file", v21);
                          if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
                          {
                            v22 = "true";
                          }
                          else
                          {
                            v22 = "false";
                          }

                          snprintf(tmp1, 2048u, "Read_Temperature_From_Asic : %s", v22);
                          log_to_file(tmp1, time_stamp);
                          Read_Temperature_From_CtrlBoard = (json_t_0 *)json_object_get(
                                                                          (const json_t *)Sensor_Info,
                                                                          "Read_Temperature_From_CtrlBoard");
                          if ( Read_Temperature_From_CtrlBoard && *(_DWORD *)Read_Temperature_From_CtrlBoard->gap0 == 5
                            || Read_Temperature_From_CtrlBoard && *(_DWORD *)Read_Temperature_From_CtrlBoard->gap0 == 6 )
                          {
                            Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard = *(_DWORD *)Read_Temperature_From_CtrlBoard->gap0 == 5;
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

                            printf("%s: Read_Temperature_From_CtrlBoard : %s\n", "parse_local_config_file", v23);
                            if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
                            {
                              v24 = "true";
                            }
                            else
                            {
                              v24 = "false";
                            }

                            snprintf(tmp1, 2048u, "Read_Temperature_From_CtrlBoard : %s", v24);
                            log_to_file(tmp1, time_stamp);
                            Read_Temperature_From_Switch = (json_t_0 *)json_object_get(
                                                                         (const json_t *)Sensor_Info,
                                                                         "Read_Temperature_From_Switch");
                            if ( Read_Temperature_From_Switch && *(_DWORD *)Read_Temperature_From_Switch->gap0 == 5
                              || Read_Temperature_From_Switch && *(_DWORD *)Read_Temperature_From_Switch->gap0 == 6 )
                            {
                              Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch = *(_DWORD *)Read_Temperature_From_Switch->gap0 == 5;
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

                              printf("%s: Read_Temperature_From_Switch : %s\n", "parse_local_config_file", v25);
                              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
                              {
                                v26 = "true";
                              }
                              else
                              {
                                v26 = "false";
                              }

                              snprintf(tmp1, 2048u, "Read_Temperature_From_Switch : %s", v26);
                              log_to_file(tmp1, time_stamp);
                              Pic_Sensor = (json_t_0 *)json_object_get((const json_t *)Sensor_Info, "Pic_Sensor");
                              if ( Pic_Sensor && !*(_DWORD *)Pic_Sensor->gap0 )
                              {
                                Pic_Sensor_Model = (json_t_0 *)json_object_get(
                                                                 (const json_t *)Pic_Sensor,
                                                                 "Pic_Sensor_Model");
                                if ( Pic_Sensor_Model && *(_DWORD *)Pic_Sensor_Model->gap0 == 2 )
                                {
                                  p_Pic_Sensor = &Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor;
                                  v28 = json_string_value((const json_t *)Pic_Sensor_Model);
                                  strcpy(p_Pic_Sensor->Pic_Sensor_Model, v28);
                                  print_time_stamp(time_stamp, 48);
                                  printf("%s ", time_stamp);
                                  printf(
                                    "%s: Pic_Sensor_Model : %s\n",
                                    "parse_local_config_file",
                                    Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
                                  snprintf(
                                    tmp1,
                                    2048u,
                                    "Pic_Sensor_Model : %s",
                                    Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model);
                                  log_to_file(tmp1, time_stamp);
                                  if ( !check_pic_sensor_type(Local_Config_Information->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Model) )
                                  {
                                    return 0;
                                  }

                                  Pic_Sensor_Addr = (json_t_0 *)json_object_get(
                                                                  (const json_t *)Pic_Sensor,
                                                                  "Pic_Sensor_Addr");
                                  if ( Pic_Sensor_Addr && *(_DWORD *)Pic_Sensor_Addr->gap0 == 1 )
                                  {
                                    gPic_sensor_num = json_array_size((const json_t *)Pic_Sensor_Addr);
                                    if ( gPic_sensor_num <= 4 )
                                    {
                                      print_time_stamp(time_stamp, 48);
                                      printf("%s ", time_stamp);
                                      printf("%s: gPic_sensor_num : %d\n", "parse_local_config_file", gPic_sensor_num);
                                      snprintf(tmp1, 2048u, "gPic_sensor_num : %d", gPic_sensor_num);
                                      log_to_file(tmp1, time_stamp);
                                      memset(gPic_sensor_low_3_bits_addr, 0, sizeof(gPic_sensor_low_3_bits_addr));
                                      for ( index = 0; index < gPic_sensor_num; ++index )
                                      {
                                        v30 = json_array_get((const json_t *)Pic_Sensor_Addr, index);
                                        Pic_Sensor_Addr_array[index] = v30;
                                        if ( !Pic_Sensor_Addr_array[index]
                                          || Pic_Sensor_Addr_array[index]->type != JSON_INTEGER )
                                        {
                                          print_time_stamp(time_stamp, 48);
                                          printf("%s ", time_stamp);
                                          printf(
                                            "%s: Can't find Pic_Sensor_Addr_array[%d]\n",
                                            "parse_local_config_file",
                                            index);
                                          snprintf(tmp1, 2048u, "Can't find Pic_Sensor_Addr_array[%d]", index);
                                          log_to_file(tmp1, time_stamp);
                                          ret = 0;
                                          goto FAIL;
                                        }

                                        v31 = json_integer_value(Pic_Sensor_Addr_array[index]);
                                        gPic_sensor_low_3_bits_addr[index] = v31;
                                        v32 = Local_Config_Information;
                                        v33 = json_integer_value(Pic_Sensor_Addr_array[index]);
                                        v32->Hash_Board.Sensor_Info.Pic_Sensor.Pic_Sensor_Addr[index] = v33;
                                        print_time_stamp(time_stamp, 48);
                                        printf("%s ", time_stamp);
                                        printf(
                                          "%s: gPic_sensor_low_3_bits_addr[%d] : %d\n",
                                          "parse_local_config_file",
                                          index,
                                          gPic_sensor_low_3_bits_addr[index]);
                                        snprintf(
                                          tmp1,
                                          2048u,
                                          "gPic_sensor_low_3_bits_addr[%d] : %d",
                                          index,
                                          gPic_sensor_low_3_bits_addr[index]);
                                        log_to_file(tmp1, time_stamp);
                                      }

                                      Asic_Sensor = (json_t_0 *)json_object_get(
                                                                  (const json_t *)Sensor_Info,
                                                                  "Asic_Sensor");
                                      if ( Asic_Sensor && !*(_DWORD *)Asic_Sensor->gap0 )
                                      {
                                        Asic_Sensor_Model = (json_t_0 *)json_object_get(
                                                                          (const json_t *)Asic_Sensor,
                                                                          "Asic_Sensor_Model");
                                        if ( Asic_Sensor_Model && *(_DWORD *)Asic_Sensor_Model->gap0 == 2 )
                                        {
                                          p_Asic_Sensor = &Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor;
                                          v35 = json_string_value((const json_t *)Asic_Sensor_Model);
                                          strcpy(p_Asic_Sensor->Asic_Sensor_Model, v35);
                                          print_time_stamp(time_stamp, 48);
                                          printf("%s ", time_stamp);
                                          printf(
                                            "%s: Asic_Sensor_Model : %s\n",
                                            "parse_local_config_file",
                                            Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model);
                                          snprintf(
                                            tmp1,
                                            2048u,
                                            "Asic_Sensor_Model : %s",
                                            Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model);
                                          log_to_file(tmp1, time_stamp);
                                          if ( !check_asic_sensor_type(Local_Config_Information->Hash_Board.Sensor_Info.Asic_Sensor.Asic_Sensor_Model) )
                                          {
                                            return 0;
                                          }

                                          Asic_Sensor_Addr = (json_t_0 *)json_object_get(
                                                                           (const json_t *)Asic_Sensor,
                                                                           "Asic_Sensor_Addr");
                                          if ( Asic_Sensor_Addr && *(_DWORD *)Asic_Sensor_Addr->gap0 == 1 )
                                          {
                                            gAsic_sensor_num = json_array_size((const json_t *)Asic_Sensor_Addr);
                                            if ( gAsic_sensor_num <= 4 )
                                            {
                                              print_time_stamp(time_stamp, 48);
                                              printf("%s ", time_stamp);
                                              printf(
                                                "%s: gAsic_sensor_num : %d\n",
                                                "parse_local_config_file",
                                                gAsic_sensor_num);
                                              snprintf(tmp1, 2048u, "gAsic_sensor_num : %d", gAsic_sensor_num);
                                              log_to_file(tmp1, time_stamp);
                                              memset(gAsic_sensor_addr, 0, sizeof(gAsic_sensor_addr));
                                              for ( index = 0; index < gAsic_sensor_num; ++index )
                                              {
                                                v36 = json_array_get((const json_t *)Asic_Sensor_Addr, index);
                                                Asic_Sensor_Addr_array[index] = v36;
                                                if ( !Asic_Sensor_Addr_array[index]
                                                  || Asic_Sensor_Addr_array[index]->type != JSON_INTEGER )
                                                {
                                                  print_time_stamp(time_stamp, 48);
                                                  printf("%s ", time_stamp);
                                                  printf(
                                                    "%s: Can't find Asic_Sensor_Addr_array[%d]\n",
                                                    "parse_local_config_file",
                                                    index);
                                                  snprintf(tmp1, 2048u, "Can't find Asic_Sensor_Addr_array[%d]", index);
                                                  log_to_file(tmp1, time_stamp);
                                                  ret = 0;
                                                  goto FAIL;
                                                }

                                                v37 = json_integer_value(Asic_Sensor_Addr_array[index]);
                                                gAsic_sensor_addr[index] = v37;
                                                print_time_stamp(time_stamp, 48);
                                                printf("%s ", time_stamp);
                                                printf(
                                                  "%s: gAsic_sensor_addr[%d] : %d\n",
                                                  "parse_local_config_file",
                                                  index,
                                                  gAsic_sensor_addr[index]);
                                                snprintf(
                                                  tmp1,
                                                  2048u,
                                                  "gAsic_sensor_addr[%d] : %d",
                                                  index,
                                                  gAsic_sensor_addr[index]);
                                                log_to_file(tmp1, time_stamp);
                                              }

                                              CtrlBoard_Sensor = (json_t_0 *)json_object_get(
                                                                               (const json_t *)Sensor_Info,
                                                                               "CtrlBoard_Sensor");
                                              if ( CtrlBoard_Sensor && !*(_DWORD *)CtrlBoard_Sensor->gap0 )
                                              {
                                                CtrlBoard_Sensor_Model = (json_t_0 *)json_object_get(
                                                                                       (const json_t *)CtrlBoard_Sensor,
                                                                                       "CtrlBoard_Sensor_Model");
                                                if ( CtrlBoard_Sensor_Model
                                                  && *(_DWORD *)CtrlBoard_Sensor_Model->gap0 == 2 )
                                                {
                                                  p_CtrlBoard_Sensor = &Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor;
                                                  v39 = json_string_value((const json_t *)CtrlBoard_Sensor_Model);
                                                  strcpy(p_CtrlBoard_Sensor->CtrlBoard_Sensor_Model, v39);
                                                  print_time_stamp(time_stamp, 48);
                                                  printf("%s ", time_stamp);
                                                  printf(
                                                    "%s: CtrlBoard_Sensor_Model : %s\n",
                                                    "parse_local_config_file",
                                                    Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
                                                  snprintf(
                                                    tmp1,
                                                    2048u,
                                                    "CtrlBoard_Sensor_Model : %s",
                                                    Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model);
                                                  log_to_file(tmp1, time_stamp);
                                                  if ( !check_ctrlboard_sensor_type(Local_Config_Information->Hash_Board.Sensor_Info.CtrlBoard_Sensor.CtrlBoard_Sensor_Model) )
                                                  {
                                                    return 0;
                                                  }

                                                  CtrlBoard_Sensor_Addr = (json_t_0 *)json_object_get(
                                                                                        (const json_t *)CtrlBoard_Sensor,
                                                                                        "CtrlBoard_Sensor_Addr");
                                                  if ( CtrlBoard_Sensor_Addr
                                                    && *(_DWORD *)CtrlBoard_Sensor_Addr->gap0 == 1 )
                                                  {
                                                    gCtrlBoard_sensor_num = json_array_size((const json_t *)CtrlBoard_Sensor_Addr);
                                                    if ( gCtrlBoard_sensor_num <= 2 )
                                                    {
                                                      print_time_stamp(time_stamp, 48);
                                                      printf("%s ", time_stamp);
                                                      printf(
                                                        "%s: gCtrlBoard_sensor_num : %d\n",
                                                        "parse_local_config_file",
                                                        gCtrlBoard_sensor_num);
                                                      snprintf(
                                                        tmp1,
                                                        2048u,
                                                        "gCtrlBoard_sensor_num : %d",
                                                        gCtrlBoard_sensor_num);
                                                      log_to_file(tmp1, time_stamp);
                                                      memset(
                                                        gCtrlBoard_sensor_low_3_bits_addr,
                                                        0,
                                                        sizeof(gCtrlBoard_sensor_low_3_bits_addr));
                                                      for ( index = 0; index < gCtrlBoard_sensor_num; ++index )
                                                      {
                                                        v40 = json_array_get(
                                                                (const json_t *)CtrlBoard_Sensor_Addr,
                                                                index);
                                                        CtrlBoard_Sensor_Addr_array[index] = v40;
                                                        if ( !CtrlBoard_Sensor_Addr_array[index]
                                                          || CtrlBoard_Sensor_Addr_array[index]->type != JSON_INTEGER )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s: Can't find CtrlBoard_Sensor_Addr_array[%d]\n",
                                                            "parse_local_config_file",
                                                            index);
                                                          snprintf(
                                                            tmp1,
                                                            2048u,
                                                            "Can't find CtrlBoard_Sensor_Addr_array[%d]",
                                                            index);
                                                          log_to_file(tmp1, time_stamp);
                                                          ret = 0;
                                                          goto FAIL;
                                                        }

                                                        v41 = json_integer_value(CtrlBoard_Sensor_Addr_array[index]);
                                                        gCtrlBoard_sensor_low_3_bits_addr[index] = v41;
                                                        print_time_stamp(time_stamp, 48);
                                                        printf("%s ", time_stamp);
                                                        printf(
                                                          "%s: gCtrlBoard_sensor_low_3_bits_addr[%d] : %d\n",
                                                          "parse_local_config_file",
                                                          index,
                                                          gCtrlBoard_sensor_low_3_bits_addr[index]);
                                                        snprintf(
                                                          tmp1,
                                                          2048u,
                                                          "gCtrlBoard_sensor_low_3_bits_addr[%d] : %d",
                                                          index,
                                                          gCtrlBoard_sensor_low_3_bits_addr[index]);
                                                        log_to_file(tmp1, time_stamp);
                                                      }

                                                      Power_Version = (json_t_0 *)json_object_get(
                                                                                    (const json_t *)Hash_Board,
                                                                                    "Power_Version");
                                                      if ( Power_Version && *(_DWORD *)Power_Version->gap0 == 1 )
                                                      {
                                                        gPower_version_array_size = json_array_size((const json_t *)Power_Version);
                                                        if ( gPower_version_array_size <= 8 )
                                                        {
                                                          print_time_stamp(time_stamp, 48);
                                                          printf("%s ", time_stamp);
                                                          printf(
                                                            "%s: Can support %d apw power type\n",
                                                            "parse_local_config_file",
                                                            gPower_version_array_size);
                                                          snprintf(
                                                            tmp1,
                                                            2048u,
                                                            "Can support %d apw power type",
                                                            gPower_version_array_size);
                                                          log_to_file(tmp1, time_stamp);
                                                          for ( index = 0; index < gPower_version_array_size; ++index )
                                                          {
                                                            Power_Version_array = (json_t_0 *)json_array_get(
                                                                                                (const json_t *)Power_Version,
                                                                                                index);
                                                            if ( !Power_Version_array
                                                              || *(_DWORD *)Power_Version_array->gap0 != 3 )
                                                            {
                                                              print_time_stamp(time_stamp, 48);
                                                              printf("%s ", time_stamp);
                                                              printf(
                                                                "%s: Can't find Power_Version[%d]\n",
                                                                "parse_local_config_file",
                                                                index);
                                                              snprintf(
                                                                tmp1,
                                                                2048u,
                                                                "Can't find Power_Version[%d]",
                                                                index);
                                                              log_to_file(tmp1, time_stamp);
                                                              ret = 0;
                                                              goto FAIL;
                                                            }

                                                            v42 = json_integer_value((const json_t *)Power_Version_array);
                                                            APW_power_version[index] = v42;
                                                            print_time_stamp(time_stamp, 48);
                                                            printf("%s ", time_stamp);
                                                            printf(
                                                              "%s: APW_power_version[%d] = %d\n",
                                                              "parse_local_config_file",
                                                              index,
                                                              APW_power_version[index]);
                                                            snprintf(
                                                              tmp1,
                                                              2048u,
                                                              "APW_power_version[%d] = %d",
                                                              index,
                                                              APW_power_version[index]);
                                                            log_to_file(tmp1, time_stamp);
                                                          }

                                                          Test_Info = (json_t_0 *)json_object_get(
                                                                                    (const json_t *)Local_Config_File,
                                                                                    "Test_Info");
                                                          if ( Test_Info && !*(_DWORD *)Test_Info->gap0 )
                                                          {
                                                            Factory_Mode = (json_t_0 *)json_object_get(
                                                                                         (const json_t *)Test_Info,
                                                                                         "Factory_Mode");
                                                            if ( Factory_Mode && *(_DWORD *)Factory_Mode->gap0 == 5
                                                              || Factory_Mode && *(_DWORD *)Factory_Mode->gap0 == 6 )
                                                            {
                                                              Local_Config_Information->Test_Info.Factory_Mode = *(_DWORD *)Factory_Mode->gap0 == 5;
                                                              print_time_stamp(time_stamp, 48);
                                                              printf("%s ", time_stamp);
                                                              if ( Local_Config_Information->Test_Info.Factory_Mode )
                                                              {
                                                                v43 = "true";
                                                              }
                                                              else
                                                              {
                                                                v43 = "false";
                                                              }

                                                              printf(
                                                                "%s: Factory_Mode : %s\n",
                                                                "parse_local_config_file",
                                                                v43);
                                                              if ( Local_Config_Information->Test_Info.Factory_Mode )
                                                              {
                                                                v44 = "true";
                                                              }
                                                              else
                                                              {
                                                                v44 = "false";
                                                              }

                                                              snprintf(tmp1, 2048u, "Factory_Mode : %s", v44);
                                                              log_to_file(tmp1, time_stamp);
                                                              Bypass_Scan_Code_Gun = (json_t_0 *)json_object_get(
                                                                                                   (const json_t *)Test_Info,
                                                                                                   "Bypass_Scan_Code_Gun");
                                                              if ( Bypass_Scan_Code_Gun
                                                                && *(_DWORD *)Bypass_Scan_Code_Gun->gap0 == 5
                                                                || Bypass_Scan_Code_Gun
                                                                && *(_DWORD *)Bypass_Scan_Code_Gun->gap0 == 6 )
                                                              {
                                                                Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun = *(_DWORD *)Bypass_Scan_Code_Gun->gap0 == 5;
                                                                print_time_stamp(time_stamp, 48);
                                                                printf("%s ", time_stamp);
                                                                if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
                                                                {
                                                                  v45 = "true";
                                                                }
                                                                else
                                                                {
                                                                  v45 = "false";
                                                                }

                                                                printf(
                                                                  "%s: Bypass_Scan_Code_Gun : %s\n",
                                                                  "parse_local_config_file",
                                                                  v45);
                                                                if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
                                                                {
                                                                  v46 = "true";
                                                                }
                                                                else
                                                                {
                                                                  v46 = "false";
                                                                }

                                                                snprintf(tmp1, 2048u, "Bypass_Scan_Code_Gun : %s", v46);
                                                                log_to_file(tmp1, time_stamp);
                                                                Test_Method = (json_t_0 *)json_object_get(
                                                                                            (const json_t *)Test_Info,
                                                                                            "Test_Method");
                                                                if ( Test_Method && !*(_DWORD *)Test_Method->gap0 )
                                                                {
                                                                  Software_Pattern = (json_t_0 *)json_object_get(
                                                                                                   (const json_t *)Test_Method,
                                                                                                   "Software_Pattern");
                                                                  if ( Software_Pattern
                                                                    && *(_DWORD *)Software_Pattern->gap0 == 5
                                                                    || Software_Pattern
                                                                    && *(_DWORD *)Software_Pattern->gap0 == 6 )
                                                                  {
                                                                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = *(_DWORD *)Software_Pattern->gap0 == 5;
                                                                    print_time_stamp(time_stamp, 48);
                                                                    printf("%s ", time_stamp);
                                                                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                                                                    {
                                                                      v47 = "true";
                                                                    }
                                                                    else
                                                                    {
                                                                      v47 = "false";
                                                                    }

                                                                    printf(
                                                                      "%s: Software_Pattern : %s\n",
                                                                      "parse_local_config_file",
                                                                      v47);
                                                                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                                                                    {
                                                                      v48 = "true";
                                                                    }
                                                                    else
                                                                    {
                                                                      v48 = "false";
                                                                    }

                                                                    snprintf(tmp1, 2048u, "Software_Pattern : %s", v48);
                                                                    log_to_file(tmp1, time_stamp);
                                                                    Hardware_Pattern = (json_t_0 *)json_object_get(
                                                                                                     (const json_t *)Test_Method,
                                                                                                     "Hardware_Pattern");
                                                                    if ( Hardware_Pattern
                                                                      && *(_DWORD *)Hardware_Pattern->gap0 == 5
                                                                      || Hardware_Pattern
                                                                      && *(_DWORD *)Hardware_Pattern->gap0 == 6 )
                                                                    {
                                                                      Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = *(_DWORD *)Hardware_Pattern->gap0 == 5;
                                                                      print_time_stamp(time_stamp, 48);
                                                                      printf("%s ", time_stamp);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                                                                      {
                                                                        v49 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v49 = "false";
                                                                      }

                                                                      printf(
                                                                        "%s: Hardware_Pattern : %s\n",
                                                                        "parse_local_config_file",
                                                                        v49);
                                                                      if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                                                                      {
                                                                        v50 = "true";
                                                                      }
                                                                      else
                                                                      {
                                                                        v50 = "false";
                                                                      }

                                                                      snprintf(
                                                                        tmp1,
                                                                        2048u,
                                                                        "Hardware_Pattern : %s",
                                                                        v50);
                                                                      log_to_file(tmp1, time_stamp);
                                                                      Autogen_Pattern = (json_t_0 *)json_object_get((const json_t *)Test_Method, "Autogen_Pattern");
                                                                      if ( Autogen_Pattern
                                                                        && *(_DWORD *)Autogen_Pattern->gap0 == 5
                                                                        || Autogen_Pattern
                                                                        && *(_DWORD *)Autogen_Pattern->gap0 == 6 )
                                                                      {
                                                                        Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = *(_DWORD *)Autogen_Pattern->gap0 == 5;
                                                                        print_time_stamp(time_stamp, 48);
                                                                        printf("%s ", time_stamp);
                                                                        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                                                                        {
                                                                          v51 = "true";
                                                                        }
                                                                        else
                                                                        {
                                                                          v51 = "false";
                                                                        }

                                                                        printf(
                                                                          "%s: Autogen_Pattern : %s\n",
                                                                          "parse_local_config_file",
                                                                          v51);
                                                                        if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                                                                        {
                                                                          v52 = "true";
                                                                        }
                                                                        else
                                                                        {
                                                                          v52 = "false";
                                                                        }

                                                                        snprintf(
                                                                          tmp1,
                                                                          2048u,
                                                                          "Autogen_Pattern : %s",
                                                                          v52);
                                                                        log_to_file(tmp1, time_stamp);
                                                                        Midstate_Number = (json_t_0 *)json_object_get((const json_t *)Test_Method, "Midstate_Number");
                                                                        if ( Midstate_Number
                                                                          && *(_DWORD *)Midstate_Number->gap0 == 3 )
                                                                        {
                                                                          v53 = Local_Config_Information;
                                                                          v53->Test_Info.Test_Method.Midstate_Number = json_integer_value((const json_t *)Midstate_Number);
                                                                          print_time_stamp(time_stamp, 48);
                                                                          printf("%s ", time_stamp);
                                                                          printf(
                                                                            "%s: Midstate_Number : %d\n",
                                                                            "parse_local_config_file",
                                                                            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
                                                                          snprintf(
                                                                            tmp1,
                                                                            2048u,
                                                                            "Midstate_Number : %d",
                                                                            Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
                                                                          log_to_file(tmp1, time_stamp);
                                                                          Super_Software_Pattern = (json_t_0 *)json_object_get((const json_t *)Test_Method, "Super_Software_Pattern");
                                                                          if ( Super_Software_Pattern
                                                                            && *(_DWORD *)Super_Software_Pattern->gap0 == 5
                                                                            || Super_Software_Pattern
                                                                            && *(_DWORD *)Super_Software_Pattern->gap0 == 6 )
                                                                          {
                                                                            Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = *(_DWORD *)Super_Software_Pattern->gap0 == 5;
                                                                            print_time_stamp(time_stamp, 48);
                                                                            printf("%s ", time_stamp);
                                                                            if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                                                                            {
                                                                              v54 = "true";
                                                                            }
                                                                            else
                                                                            {
                                                                              v54 = "false";
                                                                            }

                                                                            printf(
                                                                              "%s: Super_Software_Pattern : %s\n",
                                                                              "parse_local_config_file",
                                                                              v54);
                                                                            if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                                                                            {
                                                                              v55 = "true";
                                                                            }
                                                                            else
                                                                            {
                                                                              v55 = "false";
                                                                            }

                                                                            snprintf(
                                                                              tmp1,
                                                                              2048u,
                                                                              "Super_Software_Pattern : %s",
                                                                              v55);
                                                                            log_to_file(tmp1, time_stamp);
                                                                            Capture_Pattern = (json_t_0 *)json_object_get((const json_t *)Test_Method, "Capture_Pattern");
                                                                            if ( Capture_Pattern
                                                                              && *(_DWORD *)Capture_Pattern->gap0 == 5
                                                                              || Capture_Pattern
                                                                              && *(_DWORD *)Capture_Pattern->gap0 == 6 )
                                                                            {
                                                                              Local_Config_Information->Test_Info.Test_Method.Capture_Pattern = *(_DWORD *)Capture_Pattern->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
                                                                              {
                                                                                v56 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v56 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Capture_Pattern : %s\n",
                                                                                "parse_local_config_file",
                                                                                v56);
                                                                              if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
                                                                              {
                                                                                v57 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v57 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Capture_Pattern : %s",
                                                                                v57);
                                                                              log_to_file(tmp1, time_stamp);
                                                                            }
                                                                            else
                                                                            {
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s: Can't read out Capture_Pattern in %s"
                                                                                ",will set default value\n",
                                                                                "parse_local_config_file",
                                                                                config_file_path);
                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Can't read out Capture_Pattern in %s,wil"
                                                                                "l set default value",
                                                                                config_file_path);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Local_Config_Information->Test_Info.Test_Method.Capture_Pattern = 0;
                                                                            }

                                                                            Sweep_Cfg = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Sweep_Cfg");
                                                                            if ( Sweep_Cfg
                                                                              && !*(_DWORD *)Sweep_Cfg->gap0 )
                                                                            {
                                                                              Force_Reset_Power_Mode = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Force_Reset_Power_Mode");
                                                                              if ( (!Force_Reset_Power_Mode
                                                                                 || *(_DWORD *)Force_Reset_Power_Mode->gap0 != 5)
                                                                                && (!Force_Reset_Power_Mode
                                                                                 || *(_DWORD *)Force_Reset_Power_Mode->gap0 != 6) )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Force_Reset_Power_Mode in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Force_Reset_Power_Mode in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode = *(_DWORD *)Force_Reset_Power_Mode->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode )
                                                                              {
                                                                                v58 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v58 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Force_Reset_Power_Mode : %s\n",
                                                                                "parse_local_config_file",
                                                                                v58);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode )
                                                                              {
                                                                                v59 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v59 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Force_Reset_Power_Mode : %s",
                                                                                v59);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Force_PT2_Before_Sweep = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Force_PT2_Before_Sweep");
                                                                              if ( (!Force_PT2_Before_Sweep
                                                                                 || *(_DWORD *)Force_PT2_Before_Sweep->gap0 != 5)
                                                                                && (!Force_PT2_Before_Sweep
                                                                                 || *(_DWORD *)Force_PT2_Before_Sweep->gap0 != 6) )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Force_PT2_Before_Sweep in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Force_PT2_Before_Sweep in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep = *(_DWORD *)Force_PT2_Before_Sweep->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
                                                                              {
                                                                                v60 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v60 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Force_PT2_Before_Sweep : %s\n",
                                                                                "parse_local_config_file",
                                                                                v60);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
                                                                              {
                                                                                v61 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v61 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Force_PT2_Before_Sweep : %s",
                                                                                v61);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Data_Reuse_Mode = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Data_Reuse_Mode");
                                                                              if ( (!Data_Reuse_Mode
                                                                                 || *(_DWORD *)Data_Reuse_Mode->gap0 != 5)
                                                                                && (!Data_Reuse_Mode
                                                                                 || *(_DWORD *)Data_Reuse_Mode->gap0 != 6) )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Data_Reuse_Mode in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Data_Reuse_Mode in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode = *(_DWORD *)Data_Reuse_Mode->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode )
                                                                              {
                                                                                v62 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v62 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Data_Reuse_Mode : %s\n",
                                                                                "parse_local_config_file",
                                                                                v62);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Data_Reuse_Mode )
                                                                              {
                                                                                v63 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v63 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Data_Reuse_Mode : %s",
                                                                                v63);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Freq_Float_Percent = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Freq_Float_Percent");
                                                                              if ( !Freq_Float_Percent
                                                                                || *(_DWORD *)Freq_Float_Percent->gap0 != 3 )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Freq_Float_Percent in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Freq_Float_Percent in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              v64 = Local_Config_Information;
                                                                              v64->Test_Info.Sweep_Cfg.Freq_Float_Percent = json_integer_value((const json_t *)Freq_Float_Percent);
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s: Freq_Float_Percent : %d\n",
                                                                                "parse_local_config_file",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Freq_Float_Percent);
                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Freq_Float_Percent : %d",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Freq_Float_Percent);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Force_Reset_Freq_Range = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Force_Reset_Freq_Range");
                                                                              if ( (!Force_Reset_Freq_Range
                                                                                 || *(_DWORD *)Force_Reset_Freq_Range->gap0 != 5)
                                                                                && (!Force_Reset_Freq_Range
                                                                                 || *(_DWORD *)Force_Reset_Freq_Range->gap0 != 6) )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Force_Reset_Freq_Range in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Force_Reset_Freq_Range in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range = *(_DWORD *)Force_Reset_Freq_Range->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
                                                                              {
                                                                                v65 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v65 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Force_Reset_Freq_Range : %s\n",
                                                                                "parse_local_config_file",
                                                                                v65);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
                                                                              {
                                                                                v66 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v66 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Force_Reset_Freq_Range : %s",
                                                                                v66);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Sweep_Min_Freq = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Sweep_Min_Freq");
                                                                              if ( !Sweep_Min_Freq
                                                                                || *(_DWORD *)Sweep_Min_Freq->gap0 != 3 )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Sweep_Min_Freq in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Sweep_Min_Freq in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              v67 = Local_Config_Information;
                                                                              v67->Test_Info.Sweep_Cfg.Sweep_Min_Freq = json_integer_value((const json_t *)Sweep_Min_Freq);
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s: Sweep_Min_Freq : %d\n",
                                                                                "parse_local_config_file",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Min_Freq);
                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Sweep_Min_Freq : %d",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Min_Freq);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Sweep_Max_Freq = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Sweep_Max_Freq");
                                                                              if ( !Sweep_Max_Freq
                                                                                || *(_DWORD *)Sweep_Max_Freq->gap0 != 3 )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Sweep_Max_Freq in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Sweep_Max_Freq in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              v68 = Local_Config_Information;
                                                                              v68->Test_Info.Sweep_Cfg.Sweep_Max_Freq = json_integer_value((const json_t *)Sweep_Max_Freq);
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s: Sweep_Max_Freq : %d\n",
                                                                                "parse_local_config_file",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Max_Freq);
                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Sweep_Max_Freq : %d",
                                                                                Local_Config_Information->Test_Info.Sweep_Cfg.Sweep_Max_Freq);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              Force_Local_Cfg_Level = (json_t_0 *)json_object_get((const json_t *)Sweep_Cfg, "Force_Local_Cfg_Level");
                                                                              if ( (!Force_Local_Cfg_Level
                                                                                 || *(_DWORD *)Force_Local_Cfg_Level->gap0 != 5)
                                                                                && (!Force_Local_Cfg_Level
                                                                                 || *(_DWORD *)Force_Local_Cfg_Level->gap0 != 6) )
                                                                              {
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Can't read out Force_Local_Cfg_Level in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Force_Local_Cfg_Level in %s",
                                                                                  config_file_path);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                ret = 0;
                                                                                goto FAIL;
                                                                              }

                                                                              Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level = *(_DWORD *)Force_Local_Cfg_Level->gap0 == 5;
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level )
                                                                              {
                                                                                v69 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v69 = "false";
                                                                              }

                                                                              printf(
                                                                                "%s: Force_Local_Cfg_Level : %s\n",
                                                                                "parse_local_config_file",
                                                                                v69);
                                                                              if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_Local_Cfg_Level )
                                                                              {
                                                                                v70 = "true";
                                                                              }
                                                                              else
                                                                              {
                                                                                v70 = "false";
                                                                              }

                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Force_Local_Cfg_Level : %s",
                                                                                v70);
                                                                              log_to_file(tmp1, time_stamp);
                                                                            }

                                                                            else if ( !strncmp(
                                                                                         Local_Config_Information->Test_Process,
                                                                                         "SWEEP",
                                                                                         5u)
                                                                                   || !strncmp(
                                                                                         Local_Config_Information->Test_Process,
                                                                                         "PT3",
                                                                                         3u)
                                                                                   || !strncmp(
                                                                                         Local_Config_Information->Test_Process,
                                                                                         "PT1&PT3",
                                                                                         7u) )
                                                                            {
                                                                              print_time_stamp(time_stamp, 48);
                                                                              printf("%s ", time_stamp);
                                                                              printf(
                                                                                "%s: SWEEP Process but no Sweep_Cfg info\n",
                                                                                "parse_local_config_file");
                                                                              strcpy(
                                                                                tmp1,
                                                                                "SWEEP Process but no Sweep_Cfg info");
                                                                              log_to_file(tmp1, time_stamp);
                                                                              ret = 0;
                                                                              goto FAIL;
                                                                            }

                                                                            Test_Standard = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Test_Standard");
                                                                            if ( Test_Standard
                                                                              && !*(_DWORD *)Test_Standard->gap0 )
                                                                            {
                                                                              Pattern_Number = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Pattern_Number");
                                                                              if ( Pattern_Number
                                                                                && *(_DWORD *)Pattern_Number->gap0 == 3 )
                                                                              {
                                                                                v71 = Local_Config_Information;
                                                                                v71->Test_Info.Test_Standard.Pattern_Number = json_integer_value((const json_t *)Pattern_Number);
                                                                                print_time_stamp(time_stamp, 48);
                                                                                printf("%s ", time_stamp);
                                                                                printf(
                                                                                  "%s: Pattern_Number : %d\n",
                                                                                  "parse_local_config_file",
                                                                                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Pattern_Number : %d",
                                                                                  Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
                                                                                log_to_file(tmp1, time_stamp);
                                                                                Invalid_Core_Number = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Invalid_Core_Number");
                                                                                if ( Invalid_Core_Number
                                                                                  && *(_DWORD *)Invalid_Core_Number->gap0 == 3 )
                                                                                {
                                                                                  v72 = Local_Config_Information;
                                                                                  v72->Test_Info.Test_Standard.Invalid_Core_Number = json_integer_value((const json_t *)Invalid_Core_Number);
                                                                                  print_time_stamp(time_stamp, 48);
                                                                                  printf("%s ", time_stamp);
                                                                                  printf(
                                                                                    "%s: Invalid_Core_Number : %d\n",
                                                                                    "parse_local_config_file",
                                                                                    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
                                                                                  snprintf(
                                                                                    tmp1,
                                                                                    2048u,
                                                                                    "Invalid_Core_Number : %d",
                                                                                    Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
                                                                                  log_to_file(tmp1, time_stamp);
                                                                                  Least_Nonce_Per_Core = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Least_Nonce_Per_Core");
                                                                                  if ( Least_Nonce_Per_Core
                                                                                    && *(_DWORD *)Least_Nonce_Per_Core->gap0 == 3 )
                                                                                  {
                                                                                    v73 = Local_Config_Information;
                                                                                    v73->Test_Info.Test_Standard.Least_Nonce_Per_Core = json_integer_value((const json_t *)Least_Nonce_Per_Core);
                                                                                    print_time_stamp(time_stamp, 48);
                                                                                    printf("%s ", time_stamp);
                                                                                    printf(
                                                                                      "%s: Least_Nonce_Per_Core : %d\n",
                                                                                      "parse_local_config_file",
                                                                                      Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
                                                                                    snprintf(
                                                                                      tmp1,
                                                                                      2048u,
                                                                                      "Least_Nonce_Per_Core : %d",
                                                                                      Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
                                                                                    log_to_file(tmp1, time_stamp);
                                                                                    Asic_Nonce_Rate = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Asic_Nonce_Rate");
                                                                                    if ( Asic_Nonce_Rate
                                                                                      && *(_DWORD *)Asic_Nonce_Rate->gap0 == 3 )
                                                                                    {
                                                                                      v74 = Local_Config_Information;
                                                                                      v74->Test_Info.Test_Standard.Asic_Nonce_Rate = json_integer_value((const json_t *)Asic_Nonce_Rate);
                                                                                      print_time_stamp(time_stamp, 48);
                                                                                      printf("%s ", time_stamp);
                                                                                      printf(
                                                                                        "%s: Asic_Nonce_Rate : %d\n",
                                                                                        "parse_local_config_file",
                                                                                        Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
                                                                                      snprintf(
                                                                                        tmp1,
                                                                                        2048u,
                                                                                        "Asic_Nonce_Rate : %d",
                                                                                        Local_Config_Information->Test_Info.Test_Standard.Asic_Nonce_Rate);
                                                                                      log_to_file(tmp1, time_stamp);
                                                                                      Nonce_Rate = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Nonce_Rate");
                                                                                      if ( Nonce_Rate
                                                                                        && *(_DWORD *)Nonce_Rate->gap0 == 3 )
                                                                                      {
                                                                                        v75 = Local_Config_Information;
                                                                                        v75->Test_Info.Test_Standard.Nonce_Rate = json_integer_value((const json_t *)Nonce_Rate);
                                                                                        print_time_stamp(time_stamp, 48);
                                                                                        printf("%s ", time_stamp);
                                                                                        printf(
                                                                                          "%s: Nonce_Rate : %d\n",
                                                                                          "parse_local_config_file",
                                                                                          Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
                                                                                        snprintf(
                                                                                          tmp1,
                                                                                          2048u,
                                                                                          "Nonce_Rate : %d",
                                                                                          Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
                                                                                        log_to_file(tmp1, time_stamp);
                                                                                        Most_HW_Num = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Most_HW_Num");
                                                                                        if ( Most_HW_Num
                                                                                          && *(_DWORD *)Most_HW_Num->gap0 == 3 )
                                                                                        {
                                                                                          v76 = Local_Config_Information;
                                                                                          v76->Test_Info.Test_Standard.Most_HW_Num = json_integer_value((const json_t *)Most_HW_Num);
                                                                                          print_time_stamp(
                                                                                            time_stamp,
                                                                                            48);
                                                                                          printf("%s ", time_stamp);
                                                                                          printf(
                                                                                            "%s: Most_HW_Num : %d\n",
                                                                                            "parse_local_config_file",
                                                                                            Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
                                                                                          snprintf(
                                                                                            tmp1,
                                                                                            2048u,
                                                                                            "Most_HW_Num : %d",
                                                                                            Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
                                                                                          log_to_file(tmp1, time_stamp);
                                                                                          Test_Loop = (json_t_0 *)json_object_get((const json_t *)Test_Standard, "Test_Loop");
                                                                                          if ( Test_Loop
                                                                                            && *(_DWORD *)Test_Loop->gap0 == 1 )
                                                                                          {
                                                                                            gTest_loop = json_array_size((const json_t *)Test_Loop);
                                                                                            if ( gTest_loop <= 10 )
                                                                                            {
                                                                                              print_time_stamp(
                                                                                                time_stamp,
                                                                                                48);
                                                                                              printf("%s ", time_stamp);
                                                                                              printf(
                                                                                                "%s: In local config file"
                                                                                                ", gTest_loop : %d\n",
                                                                                                "parse_local_config_file",
                                                                                                gTest_loop);
                                                                                              snprintf(
                                                                                                tmp1,
                                                                                                2048u,
                                                                                                "In local config file, gTest_loop : %d",
                                                                                                gTest_loop);
                                                                                              log_to_file(
                                                                                                tmp1,
                                                                                                time_stamp);
                                                                                              for ( index = 0;
                                                                                                    index < gTest_loop;
                                                                                                    ++index )
                                                                                              {
                                                                                                v77 = json_array_get((const json_t *)Test_Loop, index);
                                                                                                Test_Loop_array[index] = v77;
                                                                                                if ( !Test_Loop_array[index] || Test_Loop_array[index]->type )
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Can't find Test_Loop_array[%d]\n",
                                                                                                    "parse_local_config_file",
                                                                                                    index);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't find Test_Loop_array[%d]",
                                                                                                    index);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                  goto FAIL;
                                                                                                }

                                                                                                Level = (json_t_0 *)json_object_get(Test_Loop_array[index], "Level");
                                                                                                if ( !Level || *(_DWORD *)Level->gap0 != 3 )
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Can't read out Level in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't read out Level in %s",
                                                                                                    config_file_path);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                  goto FAIL;
                                                                                                }

                                                                                                v78 = Local_Config_Information;
                                                                                                v79 = json_integer_value((const json_t *)Level);
                                                                                                v78->Test_Info.Test_Standard.Test_Loop[index].Level = v79;
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s: Level : %d\n",
                                                                                                  "parse_local_config_file",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  2048u,
                                                                                                  "Level : %d",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                                Pre_Open_Core_Voltage = (json_t_0 *)json_object_get(Test_Loop_array[index], "Pre_Open_Core_Voltage");
                                                                                                if ( !Pre_Open_Core_Voltage || *(_DWORD *)Pre_Open_Core_Voltage->gap0 != 3 )
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Can't read out Pre_Open_Core_Voltage in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't read out Pre_Open_Core_Voltage in %s",
                                                                                                    config_file_path);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                  goto FAIL;
                                                                                                }

                                                                                                v80 = Local_Config_Information;
                                                                                                v81 = json_integer_value((const json_t *)Pre_Open_Core_Voltage);
                                                                                                v80->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage = v81;
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s: Pre_Open_Core_Voltage : %d\n",
                                                                                                  "parse_local_config_file",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  2048u,
                                                                                                  "Pre_Open_Core_Voltage : %d",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                                Voltage = (json_t_0 *)json_object_get(Test_Loop_array[index], "Voltage");
                                                                                                if ( !Voltage || *(_DWORD *)Voltage->gap0 != 3 )
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Can't read out Voltage in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't read out Voltage in %s",
                                                                                                    config_file_path);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                  goto FAIL;
                                                                                                }

                                                                                                v82 = Local_Config_Information;
                                                                                                v83 = json_integer_value((const json_t *)Voltage);
                                                                                                v82->Test_Info.Test_Standard.Test_Loop[index].Voltage = v83;
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s: Voltage : %d\n",
                                                                                                  "parse_local_config_file",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  2048u,
                                                                                                  "Voltage : %d",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                                Frequence = (json_t_0 *)json_object_get(Test_Loop_array[index], "Frequence");
                                                                                                if ( !Frequence || *(_DWORD *)Frequence->gap0 != 3 )
                                                                                                {
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Can't read out Frequence in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't read out Frequence in %s",
                                                                                                    config_file_path);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  ret = 0;
                                                                                                  goto FAIL;
                                                                                                }

                                                                                                v84 = Local_Config_Information;
                                                                                                v85 = json_integer_value((const json_t *)Frequence);
                                                                                                v84->Test_Info.Test_Standard.Test_Loop[index].Frequence = v85;
                                                                                                print_time_stamp(
                                                                                                  time_stamp,
                                                                                                  48);
                                                                                                printf(
                                                                                                  "%s ",
                                                                                                  time_stamp);
                                                                                                printf(
                                                                                                  "%s: Frequence : %d\n",
                                                                                                  "parse_local_config_file",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  2048u,
                                                                                                  "Frequence : %d",
                                                                                                  Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                                                                                                log_to_file(
                                                                                                  tmp1,
                                                                                                  time_stamp);
                                                                                              }

                                                                                              Test_Speed = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Test_Speed");
                                                                                              if ( Test_Speed
                                                                                                && !*(_DWORD *)Test_Speed->gap0 )
                                                                                              {
                                                                                                Baudrate = (json_t_0 *)json_object_get((const json_t *)Test_Speed, "Baudrate");
                                                                                                if ( Baudrate && *(_DWORD *)Baudrate->gap0 == 3 )
                                                                                                {
                                                                                                  v86 = Local_Config_Information;
                                                                                                  v86->Test_Info.Test_Speed.Baudrate = json_integer_value((const json_t *)Baudrate);
                                                                                                  print_time_stamp(
                                                                                                    time_stamp,
                                                                                                    48);
                                                                                                  printf(
                                                                                                    "%s ",
                                                                                                    time_stamp);
                                                                                                  printf(
                                                                                                    "%s: Baudrate : %d\n",
                                                                                                    "parse_local_config_file",
                                                                                                    Local_Config_Information->Test_Info.Test_Speed.Baudrate);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Baudrate : %d",
                                                                                                    Local_Config_Information->Test_Info.Test_Speed.Baudrate);
                                                                                                  log_to_file(
                                                                                                    tmp1,
                                                                                                    time_stamp);
                                                                                                  Timeout = (json_t_0 *)json_object_get((const json_t *)Test_Speed, "Timeout");
                                                                                                  if ( Timeout && *(_DWORD *)Timeout->gap0 == 3 )
                                                                                                  {
                                                                                                    v87 = Local_Config_Information;
                                                                                                    v87->Test_Info.Test_Speed.Timeout = json_integer_value((const json_t *)Timeout);
                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                    printf("%s ", time_stamp);
                                                                                                    printf("%s: Timeout : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Speed.Timeout);
                                                                                                    snprintf(tmp1, 2048u, "Timeout : %d", Local_Config_Information->Test_Info.Test_Speed.Timeout);
                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                    Asic_Register = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Asic_Register");
                                                                                                    if ( Asic_Register && !*(_DWORD *)Asic_Register->gap0 )
                                                                                                    {
                                                                                                      CCdly_Sel = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "CCdly_Sel");
                                                                                                      if ( CCdly_Sel && *(_DWORD *)CCdly_Sel->gap0 == 3 )
                                                                                                      {
                                                                                                        v88 = Local_Config_Information;
                                                                                                        v88->Test_Info.Asic_Register.CCdly_Sel = json_integer_value((const json_t *)CCdly_Sel);
                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                        printf("%s ", time_stamp);
                                                                                                        printf("%s: CCdly_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                                                                                                        snprintf(tmp1, 2048u, "CCdly_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                        Pwth_Sel = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "Pwth_Sel");
                                                                                                        if ( Pwth_Sel && *(_DWORD *)Pwth_Sel->gap0 == 3 )
                                                                                                        {
                                                                                                          v89 = Local_Config_Information;
                                                                                                          v89->Test_Info.Asic_Register.Pwth_Sel = json_integer_value((const json_t *)Pwth_Sel);
                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                          printf("%s ", time_stamp);
                                                                                                          printf("%s: Pwth_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                                                                                                          snprintf(tmp1, 2048u, "Pwth_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                          Swpf_Mode = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "Swpf_Mode");
                                                                                                          if ( Swpf_Mode && *(_DWORD *)Swpf_Mode->gap0 == 3 )
                                                                                                          {
                                                                                                            v90 = Local_Config_Information;
                                                                                                            v90->Test_Info.Asic_Register.Swpf_Mode = json_integer_value((const json_t *)Swpf_Mode);
                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                            printf("%s ", time_stamp);
                                                                                                            printf("%s: Swpf_Mode : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                                                                                                            snprintf(tmp1, 2048u, "Swpf_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                            Pulse_Mode = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "Pulse_Mode");
                                                                                                            if ( Pulse_Mode && *(_DWORD *)Pulse_Mode->gap0 == 3 )
                                                                                                            {
                                                                                                              v91 = Local_Config_Information;
                                                                                                              v91->Test_Info.Asic_Register.Pulse_Mode = json_integer_value((const json_t *)Pulse_Mode);
                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                              printf("%s ", time_stamp);
                                                                                                              printf("%s: Pulse_Mode : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                                                                                                              snprintf(tmp1, 2048u, "Pulse_Mode : %d", Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                              Clk_Sel = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "Clk_Sel");
                                                                                                              if ( Clk_Sel && *(_DWORD *)Clk_Sel->gap0 == 3 )
                                                                                                              {
                                                                                                                v92 = Local_Config_Information;
                                                                                                                v92->Test_Info.Asic_Register.Clk_Sel = json_integer_value((const json_t *)Clk_Sel);
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s: Clk_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                                                                                                                snprintf(tmp1, 2048u, "Clk_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                RO_Relay_En = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "RO_Relay_En");
                                                                                                                if ( RO_Relay_En && *(_DWORD *)RO_Relay_En->gap0 == 3 )
                                                                                                                {
                                                                                                                  v93 = Local_Config_Information;
                                                                                                                  v93->Test_Info.Asic_Register.RO_Relay_En = json_integer_value((const json_t *)RO_Relay_En);
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s: RO_Relay_En : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                                                                                                                  snprintf(tmp1, 2048u, "RO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  CO_Relay_En = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "CO_Relay_En");
                                                                                                                  if ( CO_Relay_En && *(_DWORD *)CO_Relay_En->gap0 == 3 )
                                                                                                                  {
                                                                                                                    v94 = Local_Config_Information;
                                                                                                                    v94->Test_Info.Asic_Register.CO_Relay_En = json_integer_value((const json_t *)CO_Relay_En);
                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                    printf("%s ", time_stamp);
                                                                                                                    printf("%s: CO_Relay_En : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                                                                                                                    snprintf(tmp1, 2048u, "CO_Relay_En : %d", Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                    Diode_Vdd_Mux_Sel = (json_t_0 *)json_object_get((const json_t *)Asic_Register, "Diode_Vdd_Mux_Sel");
                                                                                                                    if ( Diode_Vdd_Mux_Sel && *(_DWORD *)Diode_Vdd_Mux_Sel->gap0 == 3 )
                                                                                                                    {
                                                                                                                      v95 = Local_Config_Information;
                                                                                                                      v95->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel = json_integer_value((const json_t *)Diode_Vdd_Mux_Sel);
                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                      printf("%s ", time_stamp);
                                                                                                                      printf("%s: Diode_Vdd_Mux_Sel : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                                                                                                                      snprintf(tmp1, 2048u, "Diode_Vdd_Mux_Sel : %d", Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                      Temperature = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Temperature");
                                                                                                                      if ( Temperature && !*(_DWORD *)Temperature->gap0 )
                                                                                                                      {
                                                                                                                        Start_Temp_Gap_Pic = (json_t_0 *)json_object_get((const json_t *)Temperature, "Start_Temp_Gap_Pic");
                                                                                                                        if ( Start_Temp_Gap_Pic && *(_DWORD *)Start_Temp_Gap_Pic->gap0 == 3 )
                                                                                                                        {
                                                                                                                          v96 = Local_Config_Information;
                                                                                                                          v96->Test_Info.Temperature.Start_Temp_Gap_Pic = json_integer_value((const json_t *)Start_Temp_Gap_Pic);
                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                          printf("%s ", time_stamp);
                                                                                                                          printf("%s: Start_Temp_Gap_Pic : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
                                                                                                                          snprintf(tmp1, 2048u, "Start_Temp_Gap_Pic : %d", Local_Config_Information->Test_Info.Temperature.Start_Temp_Gap_Pic);
                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                          Max_Wait_Cooling_Down_Time = (json_t_0 *)json_object_get((const json_t *)Temperature, "Max_Wait_Cooling_Down_Time");
                                                                                                                          if ( Max_Wait_Cooling_Down_Time && *(_DWORD *)Max_Wait_Cooling_Down_Time->gap0 == 3 )
                                                                                                                          {
                                                                                                                            v97 = Local_Config_Information;
                                                                                                                            v97->Test_Info.Temperature.Max_Wait_Cooling_Down_Time = json_integer_value((const json_t *)Max_Wait_Cooling_Down_Time);
                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                            printf("%s ", time_stamp);
                                                                                                                            printf("%s: Max_Wait_Cooling_Down_Time : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time);
                                                                                                                            snprintf(tmp1, 2048u, "Max_Wait_Cooling_Down_Time : %d", Local_Config_Information->Test_Info.Temperature.Max_Wait_Cooling_Down_Time);
                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                            Time_For_Cooling_Hashboard = (json_t_0 *)json_object_get((const json_t *)Temperature, "Time_For_Cooling_Hashboard");
                                                                                                                            if ( Time_For_Cooling_Hashboard && *(_DWORD *)Time_For_Cooling_Hashboard->gap0 == 3 )
                                                                                                                            {
                                                                                                                              v98 = Local_Config_Information;
                                                                                                                              v98->Test_Info.Temperature.Time_For_Cooling_Hashboard = json_integer_value((const json_t *)Time_For_Cooling_Hashboard);
                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                              printf("%s ", time_stamp);
                                                                                                                              printf("%s: Time_For_Cooling_Hashboard : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
                                                                                                                              snprintf(tmp1, 2048u, "Time_For_Cooling_Hashboard : %d", Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                              Fan = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Fan");
                                                                                                                              if ( Fan && !*(_DWORD *)Fan->gap0 )
                                                                                                                              {
                                                                                                                                Fan_Speed = (json_t_0 *)json_object_get((const json_t *)Fan, "Fan_Speed");
                                                                                                                                if ( Fan_Speed && *(_DWORD *)Fan_Speed->gap0 == 3 )
                                                                                                                                {
                                                                                                                                  v99 = Local_Config_Information;
                                                                                                                                  v99->Test_Info.Fan.Fan_Speed = json_integer_value((const json_t *)Fan_Speed);
                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                  printf("%s: Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Fan_Speed);
                                                                                                                                  snprintf(tmp1, 2048u, "Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                  Work_Fan_Speed = (json_t_0 *)json_object_get((const json_t *)Fan, "Work_Fan_Speed");
                                                                                                                                  if ( Work_Fan_Speed && *(_DWORD *)Work_Fan_Speed->gap0 == 3 )
                                                                                                                                  {
                                                                                                                                    v100 = Local_Config_Information;
                                                                                                                                    v100->Test_Info.Fan.Work_Fan_Speed = json_integer_value((const json_t *)Work_Fan_Speed);
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s: Work_Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                    snprintf(tmp1, 2048u, "Work_Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s: Can't read out Work_Fan_Speed in %s,will set default value\n", "parse_local_config_file", config_file_path);
                                                                                                                                    snprintf(tmp1, 2048u, "Can't read out Work_Fan_Speed in %s,will set default value", config_file_path);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                    Local_Config_Information->Test_Info.Fan.Work_Fan_Speed = 100;
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s: Work_Fan_Speed : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                    snprintf(tmp1, 2048u, "Work_Fan_Speed : %d", Local_Config_Information->Test_Info.Fan.Work_Fan_Speed);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                  }

                                                                                                                                  Display = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Display");
                                                                                                                                  if ( Display && !*(_DWORD *)Display->gap0 )
                                                                                                                                  {
                                                                                                                                    Display_result_Voltage_Domain = (json_t_0 *)json_object_get((const json_t *)Display, "Display_result_Voltage_Domain");
                                                                                                                                    if ( Display_result_Voltage_Domain && *(_DWORD *)Display_result_Voltage_Domain->gap0 == 5 || Display_result_Voltage_Domain && *(_DWORD *)Display_result_Voltage_Domain->gap0 == 6 )
                                                                                                                                    {
                                                                                                                                      Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain = *(_DWORD *)Display_result_Voltage_Domain->gap0 == 5;
                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                      if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
                                                                                                                                      {
                                                                                                                                        v101 = "true";
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        v101 = "false";
                                                                                                                                      }

                                                                                                                                      printf("%s: Display_result_Voltage_Domain : %s\n", "parse_local_config_file", v101);
                                                                                                                                      if ( Local_Config_Information->Test_Info.Display.Display_result_Voltage_Domain )
                                                                                                                                      {
                                                                                                                                        v102 = "true";
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        v102 = "false";
                                                                                                                                      }

                                                                                                                                      snprintf(tmp1, 2048u, "Display_result_Voltage_Domain : %s", v102);
                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                      Display_result_Every_Core = (json_t_0 *)json_object_get((const json_t *)Display, "Display_result_Every_Core");
                                                                                                                                      if ( Display_result_Every_Core && *(_DWORD *)Display_result_Every_Core->gap0 == 5 || Display_result_Every_Core && *(_DWORD *)Display_result_Every_Core->gap0 == 6 )
                                                                                                                                      {
                                                                                                                                        Local_Config_Information->Test_Info.Display.Display_result_Every_Core = *(_DWORD *)Display_result_Every_Core->gap0 == 5;
                                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                                        printf("%s ", time_stamp);
                                                                                                                                        if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
                                                                                                                                        {
                                                                                                                                          v103 = "true";
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          v103 = "false";
                                                                                                                                        }

                                                                                                                                        printf("%s: Display_result_Every_Core : %s\n", "parse_local_config_file", v103);
                                                                                                                                        if ( Local_Config_Information->Test_Info.Display.Display_result_Every_Core )
                                                                                                                                        {
                                                                                                                                          v104 = "true";
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          v104 = "false";
                                                                                                                                        }

                                                                                                                                        snprintf(tmp1, 2048u, "Display_result_Every_Core : %s", v104);
                                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                                        Test_Config_Data_Version = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Test_Config_Data_Version");
                                                                                                                                        if ( Test_Config_Data_Version && *(_DWORD *)Test_Config_Data_Version->gap0 == 2 )
                                                                                                                                        {
                                                                                                                                          v105 = Local_Config_Information->Test_Info.Test_Config_Data_Version;
                                                                                                                                          v106 = json_string_value((const json_t *)Test_Config_Data_Version);
                                                                                                                                          strcpy(v105, v106);
                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                          printf("%s: Test_Config_Data_Version : %s\n", "parse_local_config_file", Local_Config_Information->Test_Info.Test_Config_Data_Version);
                                                                                                                                          snprintf(tmp1, 2048u, "Test_Config_Data_Version : %s", Local_Config_Information->Test_Info.Test_Config_Data_Version);
                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                          Voltage_Accuracy = (json_t_0 *)json_object_get((const json_t *)Test_Info, "Voltage_Accuracy");
                                                                                                                                          if ( Voltage_Accuracy && *(_DWORD *)Voltage_Accuracy->gap0 == 3 )
                                                                                                                                          {
                                                                                                                                            v107 = Local_Config_Information;
                                                                                                                                            v107->Test_Info.Voltage_Accuracy = json_integer_value((const json_t *)Voltage_Accuracy);
                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                            printf("%s: Voltage_Accuracy : %d\n", "parse_local_config_file", Local_Config_Information->Test_Info.Voltage_Accuracy);
                                                                                                                                            snprintf(tmp1, 2048u, "Voltage_Accuracy : %d", Local_Config_Information->Test_Info.Voltage_Accuracy);
                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                            Repair_Mode = (json_t_0 *)json_object_get((const json_t *)Local_Config_File, "Repair_Mode");
                                                                                                                                            if ( Repair_Mode && !*(_DWORD *)Repair_Mode->gap0 )
                                                                                                                                            {
                                                                                                                                              Close_Power_Delay = (json_t_0 *)json_object_get((const json_t *)Repair_Mode, "Close_Power_Delay");
                                                                                                                                              if ( Close_Power_Delay && *(_DWORD *)Close_Power_Delay->gap0 == 3 )
                                                                                                                                              {
                                                                                                                                                v108 = Local_Config_Information;
                                                                                                                                                v108->Repair_Mode.Close_Power_Delay = json_integer_value((const json_t *)Close_Power_Delay);
                                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                                printf("%s: Close_Power_Delay : %d\n", "parse_local_config_file", Local_Config_Information->Repair_Mode.Close_Power_Delay);
                                                                                                                                                snprintf(tmp1, 2048u, "Close_Power_Delay : %d", Local_Config_Information->Repair_Mode.Close_Power_Delay);
                                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                                Clear_EEPROM_Data = (json_t_0 *)json_object_get((const json_t *)Repair_Mode, "Clear_EEPROM_Data");
                                                                                                                                                if ( Clear_EEPROM_Data && *(_DWORD *)Clear_EEPROM_Data->gap0 == 5 || Clear_EEPROM_Data && *(_DWORD *)Clear_EEPROM_Data->gap0 == 6 )
                                                                                                                                                {
                                                                                                                                                  Local_Config_Information->Repair_Mode.Clear_EEPROM_Data = *(_DWORD *)Clear_EEPROM_Data->gap0 == 5;
                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                  if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
                                                                                                                                                  {
                                                                                                                                                    v109 = "true";
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    v109 = "false";
                                                                                                                                                  }

                                                                                                                                                  printf("%s: Clear_EEPROM_Data : %s\n", "parse_local_config_file", v109);
                                                                                                                                                  if ( Local_Config_Information->Repair_Mode.Clear_EEPROM_Data )
                                                                                                                                                  {
                                                                                                                                                    v110 = "true";
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    v110 = "false";
                                                                                                                                                  }

                                                                                                                                                  snprintf(tmp1, 2048u, "Clear_EEPROM_Data : %s", v110);
                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                  Enable_Repair = (json_t_0 *)json_object_get((const json_t *)Repair_Mode, "Enable_Repair");
                                                                                                                                                  if ( Enable_Repair && *(_DWORD *)Enable_Repair->gap0 == 5 || Enable_Repair && *(_DWORD *)Enable_Repair->gap0 == 6 )
                                                                                                                                                  {
                                                                                                                                                    Local_Config_Information->Repair_Mode.Enable_Repair = *(_DWORD *)Enable_Repair->gap0 == 5;
                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                    if ( Local_Config_Information->Repair_Mode.Enable_Repair )
                                                                                                                                                    {
                                                                                                                                                      v111 = "true";
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      v111 = "false";
                                                                                                                                                    }

                                                                                                                                                    printf("%s: Enable_Repair : %s\n", "parse_local_config_file", v111);
                                                                                                                                                    if ( Local_Config_Information->Repair_Mode.Enable_Repair )
                                                                                                                                                    {
                                                                                                                                                      v112 = "true";
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      v112 = "false";
                                                                                                                                                    }

                                                                                                                                                    snprintf(tmp1, 2048u, "Enable_Repair : %s", v112);
                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                                    printf("%s: Can't read out Enable_Repair in %s,will set default value\n", "parse_local_config_file", config_file_path);
                                                                                                                                                    snprintf(tmp1, 2048u, "Can't read out Enable_Repair in %s,will set default value", config_file_path);
                                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                                    Local_Config_Information->Repair_Mode.Enable_Repair = 0;
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                                else
                                                                                                                                                {
                                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                                  printf("%s: Can't read out Clear_EEPROM_Data in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                  snprintf(tmp1, 2048u, "Can't read out Clear_EEPROM_Data in %s", config_file_path);
                                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                                  ret = 0;
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                              else
                                                                                                                                              {
                                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                                printf("%s: Can't read out Close_Power_Delay in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                                snprintf(tmp1, 2048u, "Can't read out Close_Power_Delay in %s", config_file_path);
                                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                                ret = 0;
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                            else
                                                                                                                                            {
                                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                                              printf("%s ", time_stamp);
                                                                                                                                              printf("%s: Can't read out Repair_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                              snprintf(tmp1, 2048u, "Can't read out Repair_Mode in %s", config_file_path);
                                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                                              ret = 0;
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                          else
                                                                                                                                          {
                                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                                            printf("%s ", time_stamp);
                                                                                                                                            printf("%s: Can't read out Voltage_Accuracy in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                            snprintf(tmp1, 2048u, "Can't read out Voltage_Accuracy in %s", config_file_path);
                                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                                            ret = 0;
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                                          printf("%s ", time_stamp);
                                                                                                                                          printf("%s: Can't read out Test_Config_Data_Version in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                          snprintf(tmp1, 2048u, "Can't read out Test_Config_Data_Version in %s", config_file_path);
                                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                                          ret = 0;
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                                        printf("%s ", time_stamp);
                                                                                                                                        printf("%s: Can't read out Display_result_Every_Core in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                        snprintf(tmp1, 2048u, "Can't read out Display_result_Every_Core in %s", config_file_path);
                                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                                        ret = 0;
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                                      printf("%s ", time_stamp);
                                                                                                                                      printf("%s: Can't read out Display_result_Voltage_Domain in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                      snprintf(tmp1, 2048u, "Can't read out Display_result_Voltage_Domain in %s", config_file_path);
                                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                                      ret = 0;
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                                    printf("%s ", time_stamp);
                                                                                                                                    printf("%s: Can't read out Display in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                    snprintf(tmp1, 2048u, "Can't read out Display in %s", config_file_path);
                                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                                    ret = 0;
                                                                                                                                  }
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                                  printf("%s ", time_stamp);
                                                                                                                                  printf("%s: Can't read out Fan_Speed in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                  snprintf(tmp1, 2048u, "Can't read out Fan_Speed in %s", config_file_path);
                                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                                  ret = 0;
                                                                                                                                }
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                                printf("%s ", time_stamp);
                                                                                                                                printf("%s: Can't read out Fan in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                                snprintf(tmp1, 2048u, "Can't read out Fan in %s", config_file_path);
                                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                                ret = 0;
                                                                                                                              }
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                                              printf("%s ", time_stamp);
                                                                                                                              printf("%s: Can't read out Time_For_Cooling_Hashboard in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                              snprintf(tmp1, 2048u, "Can't read out Time_For_Cooling_Hashboard in %s", config_file_path);
                                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                                              ret = 0;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          else
                                                                                                                          {
                                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                                            printf("%s ", time_stamp);
                                                                                                                            printf("%s: Can't read out Max_Wait_Cooling_Down_Time in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                            snprintf(tmp1, 2048u, "Can't read out Max_Wait_Cooling_Down_Time in %s", config_file_path);
                                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                                            ret = 0;
                                                                                                                          }
                                                                                                                        }
                                                                                                                        else
                                                                                                                        {
                                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                                          printf("%s ", time_stamp);
                                                                                                                          printf("%s: Can't read out Start_Temp_Gap_Pic in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                          snprintf(tmp1, 2048u, "Can't read out Start_Temp_Gap_Pic in %s", config_file_path);
                                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                                          ret = 0;
                                                                                                                        }
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                                        printf("%s ", time_stamp);
                                                                                                                        printf("%s: Can't read out Temperature in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                        snprintf(tmp1, 2048u, "Can't read out Temperature in %s", config_file_path);
                                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                                        ret = 0;
                                                                                                                      }
                                                                                                                    }
                                                                                                                    else
                                                                                                                    {
                                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                                      printf("%s ", time_stamp);
                                                                                                                      printf("%s: Can't read out Diode_Vdd_Mux_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                      snprintf(tmp1, 2048u, "Can't read out Diode_Vdd_Mux_Sel in %s", config_file_path);
                                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                                      ret = 0;
                                                                                                                    }
                                                                                                                  }
                                                                                                                  else
                                                                                                                  {
                                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                                    printf("%s ", time_stamp);
                                                                                                                    printf("%s: Can't read out CO_Relay_En in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                    snprintf(tmp1, 2048u, "Can't read out CO_Relay_En in %s", config_file_path);
                                                                                                                    log_to_file(tmp1, time_stamp);
                                                                                                                    ret = 0;
                                                                                                                  }
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                  print_time_stamp(time_stamp, 48);
                                                                                                                  printf("%s ", time_stamp);
                                                                                                                  printf("%s: Can't read out RO_Relay_En in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                  snprintf(tmp1, 2048u, "Can't read out RO_Relay_En in %s", config_file_path);
                                                                                                                  log_to_file(tmp1, time_stamp);
                                                                                                                  ret = 0;
                                                                                                                }
                                                                                                              }
                                                                                                              else
                                                                                                              {
                                                                                                                print_time_stamp(time_stamp, 48);
                                                                                                                printf("%s ", time_stamp);
                                                                                                                printf("%s: Can't read out Clk_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                                snprintf(tmp1, 2048u, "Can't read out Clk_Sel in %s", config_file_path);
                                                                                                                log_to_file(tmp1, time_stamp);
                                                                                                                ret = 0;
                                                                                                              }
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              print_time_stamp(time_stamp, 48);
                                                                                                              printf("%s ", time_stamp);
                                                                                                              printf("%s: Can't read out Pulse_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                              snprintf(tmp1, 2048u, "Can't read out Pulse_Mode in %s", config_file_path);
                                                                                                              log_to_file(tmp1, time_stamp);
                                                                                                              ret = 0;
                                                                                                            }
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            print_time_stamp(time_stamp, 48);
                                                                                                            printf("%s ", time_stamp);
                                                                                                            printf("%s: Can't read out Swpf_Mode in %s\n", "parse_local_config_file", config_file_path);
                                                                                                            snprintf(tmp1, 2048u, "Can't read out Swpf_Mode in %s", config_file_path);
                                                                                                            log_to_file(tmp1, time_stamp);
                                                                                                            ret = 0;
                                                                                                          }
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                          print_time_stamp(time_stamp, 48);
                                                                                                          printf("%s ", time_stamp);
                                                                                                          printf("%s: Can't read out Pwth_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                          snprintf(tmp1, 2048u, "Can't read out Pwth_Sel in %s", config_file_path);
                                                                                                          log_to_file(tmp1, time_stamp);
                                                                                                          ret = 0;
                                                                                                        }
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        print_time_stamp(time_stamp, 48);
                                                                                                        printf("%s ", time_stamp);
                                                                                                        printf("%s: Can't read out CCdly_Sel in %s\n", "parse_local_config_file", config_file_path);
                                                                                                        snprintf(tmp1, 2048u, "Can't read out CCdly_Sel in %s", config_file_path);
                                                                                                        log_to_file(tmp1, time_stamp);
                                                                                                        ret = 0;
                                                                                                      }
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      print_time_stamp(time_stamp, 48);
                                                                                                      printf("%s ", time_stamp);
                                                                                                      printf("%s: Can't read out Asic_Register in %s\n", "parse_local_config_file", config_file_path);
                                                                                                      snprintf(tmp1, 2048u, "Can't read out Asic_Register in %s", config_file_path);
                                                                                                      log_to_file(tmp1, time_stamp);
                                                                                                      ret = 0;
                                                                                                    }
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    print_time_stamp(time_stamp, 48);
                                                                                                    printf("%s ", time_stamp);
                                                                                                    printf("%s: Can't read out Timeout in %s\n", "parse_local_config_file", config_file_path);
                                                                                                    snprintf(tmp1, 2048u, "Can't read out Timeout in %s", config_file_path);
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
                                                                                                    "%s: Can't read out Baudrate in %s\n",
                                                                                                    "parse_local_config_file",
                                                                                                    config_file_path);
                                                                                                  snprintf(
                                                                                                    tmp1,
                                                                                                    2048u,
                                                                                                    "Can't read out Baudrate in %s",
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
                                                                                                  "%s: Can't read out Test_Speed in %s\n",
                                                                                                  "parse_local_config_file",
                                                                                                  config_file_path);
                                                                                                snprintf(
                                                                                                  tmp1,
                                                                                                  2048u,
                                                                                                  "Can't read out Test_Speed in %s",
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
                                                                                                "%s: There are %d test lo"
                                                                                                "op in local config file,"
                                                                                                " but LOCAL_CONFIG_MAX_TE"
                                                                                                "ST_LOOP_NUM is %d\n",
                                                                                                "parse_local_config_file",
                                                                                                gTest_loop,
                                                                                                10);
                                                                                              snprintf(
                                                                                                tmp1,
                                                                                                2048u,
                                                                                                "There are %d test loop i"
                                                                                                "n local config file, but"
                                                                                                " LOCAL_CONFIG_MAX_TEST_LOOP_NUM is %d",
                                                                                                gTest_loop,
                                                                                                10);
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
                                                                                              "%s: Can't read out Test_Loop in %s\n",
                                                                                              "parse_local_config_file",
                                                                                              config_file_path);
                                                                                            snprintf(
                                                                                              tmp1,
                                                                                              2048u,
                                                                                              "Can't read out Test_Loop in %s",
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
                                                                                            "%s: Can't read out Most_HW_Num in %s\n",
                                                                                            "parse_local_config_file",
                                                                                            config_file_path);
                                                                                          snprintf(
                                                                                            tmp1,
                                                                                            2048u,
                                                                                            "Can't read out Most_HW_Num in %s",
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
                                                                                          "%s: Can't read out Nonce_Rate in %s\n",
                                                                                          "parse_local_config_file",
                                                                                          config_file_path);
                                                                                        snprintf(
                                                                                          tmp1,
                                                                                          2048u,
                                                                                          "Can't read out Nonce_Rate in %s",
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
                                                                                        "%s: Can't read out Asic_Nonce_Rate in %s\n",
                                                                                        "parse_local_config_file",
                                                                                        config_file_path);
                                                                                      snprintf(
                                                                                        tmp1,
                                                                                        2048u,
                                                                                        "Can't read out Asic_Nonce_Rate in %s",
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
                                                                                      "%s: Can't read out Least_Nonce_Per_Core in %s\n",
                                                                                      "parse_local_config_file",
                                                                                      config_file_path);
                                                                                    snprintf(
                                                                                      tmp1,
                                                                                      2048u,
                                                                                      "Can't read out Least_Nonce_Per_Core in %s",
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
                                                                                    "%s: Can't read out Invalid_Core_Number in %s\n",
                                                                                    "parse_local_config_file",
                                                                                    config_file_path);
                                                                                  snprintf(
                                                                                    tmp1,
                                                                                    2048u,
                                                                                    "Can't read out Invalid_Core_Number in %s",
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
                                                                                  "%s: Can't read out Pattern_Number in %s\n",
                                                                                  "parse_local_config_file",
                                                                                  config_file_path);
                                                                                snprintf(
                                                                                  tmp1,
                                                                                  2048u,
                                                                                  "Can't read out Pattern_Number in %s",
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
                                                                                "%s: Can't read out Test_Standard in %s\n",
                                                                                "parse_local_config_file",
                                                                                config_file_path);
                                                                              snprintf(
                                                                                tmp1,
                                                                                2048u,
                                                                                "Can't read out Test_Standard in %s",
                                                                                config_file_path);
                                                                              log_to_file(tmp1, time_stamp);
                                                                              ret = 0;
                                                                            }

                                                                            goto FAIL;
                                                                          }

                                                                          print_time_stamp(time_stamp, 48);
                                                                          printf("%s ", time_stamp);
                                                                          printf(
                                                                            "%s: Can't read out Super_Software_Pattern in %s\n",
                                                                            "parse_local_config_file",
                                                                            config_file_path);
                                                                          snprintf(
                                                                            tmp1,
                                                                            2048u,
                                                                            "Can't read out Super_Software_Pattern in %s",
                                                                            config_file_path);
                                                                          log_to_file(tmp1, time_stamp);
                                                                          ret = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          print_time_stamp(time_stamp, 48);
                                                                          printf("%s ", time_stamp);
                                                                          printf(
                                                                            "%s: Can't read out Midstate_Number in %s\n",
                                                                            "parse_local_config_file",
                                                                            config_file_path);
                                                                          snprintf(
                                                                            tmp1,
                                                                            2048u,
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
                                                                          "%s: Can't read out Autogen_Pattern in %s\n",
                                                                          "parse_local_config_file",
                                                                          config_file_path);
                                                                        snprintf(
                                                                          tmp1,
                                                                          2048u,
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
                                                                        "%s: Can't read out Hardware_Pattern in %s\n",
                                                                        "parse_local_config_file",
                                                                        config_file_path);
                                                                      snprintf(
                                                                        tmp1,
                                                                        2048u,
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
                                                                      "%s: Can't read out Software_Pattern in %s\n",
                                                                      "parse_local_config_file",
                                                                      config_file_path);
                                                                    snprintf(
                                                                      tmp1,
                                                                      2048u,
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
                                                                    "%s: Can't read out Test_Method in %s\n",
                                                                    "parse_local_config_file",
                                                                    config_file_path);
                                                                  snprintf(
                                                                    tmp1,
                                                                    2048u,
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
                                                                  "%s: Can't read out Bypass_Scan_Code_Gun in %s\n",
                                                                  "parse_local_config_file",
                                                                  config_file_path);
                                                                snprintf(
                                                                  tmp1,
                                                                  2048u,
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
                                                                "%s: Can't read out Factory_Mode in %s\n",
                                                                "parse_local_config_file",
                                                                config_file_path);
                                                              snprintf(
                                                                tmp1,
                                                                2048u,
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
                                                              "%s: Can't read out Test_Info in %s\n",
                                                              "parse_local_config_file",
                                                              config_file_path);
                                                            snprintf(
                                                              tmp1,
                                                              2048u,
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
                                                            "%s: There are %d power version in local config file, but LOC"
                                                            "AL_CONFIG_MAX_SUPPORT_POWER_TYPE is %d\n",
                                                            "parse_local_config_file",
                                                            gPower_version_array_size,
                                                            8);
                                                          snprintf(
                                                            tmp1,
                                                            2048u,
                                                            "There are %d power version in local config file, but LOCAL_C"
                                                            "ONFIG_MAX_SUPPORT_POWER_TYPE is %d",
                                                            gPower_version_array_size,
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
                                                          "%s: Can't read out Power_Version in %s\n",
                                                          "parse_local_config_file",
                                                          config_file_path);
                                                        snprintf(
                                                          tmp1,
                                                          2048u,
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
                                                        "%s: There are %d ctrlboard sensors in local config file, but LOC"
                                                        "AL_CONFIG_MAX_CTRLBOARD_SENSOR_NUM is %d\n",
                                                        "parse_local_config_file",
                                                        gCtrlBoard_sensor_num,
                                                        2);
                                                      snprintf(
                                                        tmp1,
                                                        2048u,
                                                        "There are %d ctrlboard sensors in local config file, but LOCAL_C"
                                                        "ONFIG_MAX_CTRLBOARD_SENSOR_NUM is %d",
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
                                                      "%s: Can't read out CtrlBoard_Sensor_Addr in %s\n",
                                                      "parse_local_config_file",
                                                      config_file_path);
                                                    snprintf(
                                                      tmp1,
                                                      2048u,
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
                                                    "%s: Can't read out CtrlBoard_Sensor_Model in %s\n",
                                                    "parse_local_config_file",
                                                    config_file_path);
                                                  snprintf(
                                                    tmp1,
                                                    2048u,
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
                                                  "%s: Can't read out CtrlBoard_Sensor in %s\n",
                                                  "parse_local_config_file",
                                                  config_file_path);
                                                snprintf(
                                                  tmp1,
                                                  2048u,
                                                  "Can't read out CtrlBoard_Sensor in %s",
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
                                                "%s: There are %d asic sensors in local config file, but LOCAL_CONFIG_MAX"
                                                "_ASIC_SENSOR_NUM is %d\n",
                                                "parse_local_config_file",
                                                gAsic_sensor_num,
                                                4);
                                              snprintf(
                                                tmp1,
                                                2048u,
                                                "There are %d asic sensors in local config file, but LOCAL_CONFIG_MAX_ASI"
                                                "C_SENSOR_NUM is %d",
                                                gAsic_sensor_num,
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
                                              "%s: Can't read out Asic_Sensor_Addr in %s\n",
                                              "parse_local_config_file",
                                              config_file_path);
                                            snprintf(
                                              tmp1,
                                              2048u,
                                              "Can't read out Asic_Sensor_Addr in %s",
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
                                            "%s: Can't read out Asic_Sensor_Model in %s\n",
                                            "parse_local_config_file",
                                            config_file_path);
                                          snprintf(
                                            tmp1,
                                            2048u,
                                            "Can't read out Asic_Sensor_Model in %s",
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
                                          "%s: Can't read out Asic_Sensor in %s\n",
                                          "parse_local_config_file",
                                          config_file_path);
                                        snprintf(tmp1, 2048u, "Can't read out Asic_Sensor in %s", config_file_path);
                                        log_to_file(tmp1, time_stamp);
                                        ret = 0;
                                      }
                                    }
                                    else
                                    {
                                      print_time_stamp(time_stamp, 48);
                                      printf("%s ", time_stamp);
                                      printf(
                                        "%s: There are %d pic sensors in local config file, but LOCAL_CONFIG_MAX_PIC_SENSOR_NUM is %d\n",
                                        "parse_local_config_file",
                                        gPic_sensor_num,
                                        4);
                                      snprintf(
                                        tmp1,
                                        2048u,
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
                                      "%s: Can't read out Pic_Sensor_Addr in %s\n",
                                      "parse_local_config_file",
                                      config_file_path);
                                    snprintf(tmp1, 2048u, "Can't read out Pic_Sensor_Addr in %s", config_file_path);
                                    log_to_file(tmp1, time_stamp);
                                    ret = 0;
                                  }
                                }
                                else
                                {
                                  print_time_stamp(time_stamp, 48);
                                  printf("%s ", time_stamp);
                                  printf(
                                    "%s: Can't read out Pic_Sensor_Model in %s\n",
                                    "parse_local_config_file",
                                    config_file_path);
                                  snprintf(tmp1, 2048u, "Can't read out Pic_Sensor_Model in %s", config_file_path);
                                  log_to_file(tmp1, time_stamp);
                                  ret = 0;
                                }
                              }
                              else
                              {
                                print_time_stamp(time_stamp, 48);
                                printf("%s ", time_stamp);
                                printf(
                                  "%s: Can't read out Pic_Sensor in %s\n",
                                  "parse_local_config_file",
                                  config_file_path);
                                snprintf(tmp1, 2048u, "Can't read out Pic_Sensor in %s", config_file_path);
                                log_to_file(tmp1, time_stamp);
                                ret = 0;
                              }
                            }
                            else
                            {
                              print_time_stamp(time_stamp, 48);
                              printf("%s ", time_stamp);
                              printf(
                                "%s: Can't read out Read_Temperature_From_Switch in %s\n",
                                "parse_local_config_file",
                                config_file_path);
                              snprintf(
                                tmp1,
                                2048u,
                                "Can't read out Read_Temperature_From_Switch in %s",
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
                              "%s: Can't read out Read_Temperature_From_CtrlBoard in %s\n",
                              "parse_local_config_file",
                              config_file_path);
                            snprintf(
                              tmp1,
                              2048u,
                              "Can't read out Read_Temperature_From_CtrlBoard in %s",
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
                            "%s: Can't read out Read_Temperature_From_Asic in %s\n",
                            "parse_local_config_file",
                            config_file_path);
                          snprintf(tmp1, 2048u, "Can't read out Read_Temperature_From_Asic in %s", config_file_path);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                        }
                      }
                      else
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s: Can't read out Read_Temperature_From_Pic in %s\n",
                          "parse_local_config_file",
                          config_file_path);
                        snprintf(tmp1, 2048u, "Can't read out Read_Temperature_From_Pic in %s", config_file_path);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                      }
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf("%s: Can't read out Sensor_Info in %s\n", "parse_local_config_file", config_file_path);
                      snprintf(tmp1, 2048u, "Can't read out Sensor_Info in %s", config_file_path);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                    }
                  }
                  else
                  {
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s: Can't read out Asic_Num_Per_Voltage_Domain in %s\n",
                      "parse_local_config_file",
                      config_file_path);
                    snprintf(tmp1, 2048u, "Can't read out Asic_Num_Per_Voltage_Domain in %s", config_file_path);
                    log_to_file(tmp1, time_stamp);
                    ret = 0;
                  }
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: Can't read out Voltage_Domain in %s\n", "parse_local_config_file", config_file_path);
                  snprintf(tmp1, 2048u, "Can't read out Voltage_Domain in %s", config_file_path);
                  log_to_file(tmp1, time_stamp);
                  ret = 0;
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: Can't read out Asic_Num in %s\n", "parse_local_config_file", config_file_path);
                snprintf(tmp1, 2048u, "Can't read out Asic_Num in %s", config_file_path);
                log_to_file(tmp1, time_stamp);
                ret = 0;
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s: Can't read out Asic_Type in %s\n", "parse_local_config_file", config_file_path);
              snprintf(tmp1, 2048u, "Can't read out Asic_Type in %s", config_file_path);
              log_to_file(tmp1, time_stamp);
              ret = 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: Can't read out Board_Name in %s\n", "parse_local_config_file", config_file_path);
            snprintf(tmp1, 2048u, "Can't read out Board_Name in %s", config_file_path);
            log_to_file(tmp1, time_stamp);
            ret = 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Can't read out Miner_Type in %s\n", "parse_local_config_file", config_file_path);
          snprintf(tmp1, 2048u, "Can't read out Miner_Type in %s", config_file_path);
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Can't read out Hash_Board in %s\n", "parse_local_config_file", config_file_path);
        snprintf(tmp1, 2048u, "Can't read out Hash_Board in %s", config_file_path);
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Can't read out Test_Process in %s\n", "parse_local_config_file", config_file_path);
      snprintf(tmp1, 2048u, "Can't read out Test_Process in %s", config_file_path);
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Can't read out local config file : %s\n", "parse_local_config_file", config_file_path);
    snprintf(tmp1, 2048u, "Can't read out local config file : %s", config_file_path);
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
