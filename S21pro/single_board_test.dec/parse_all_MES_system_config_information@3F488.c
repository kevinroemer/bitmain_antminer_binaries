bool parse_all_MES_system_config_information()
{
  Mes_System_Result *p_result; // r4
  const char *v1; // r0
  char *v2; // r4
  const char *v3; // r0
  char *v4; // r4
  const char *v5; // r0
  Mes_System_Configs *v6; // r4
  const char *v7; // r0
  json_t *v8; // r0
  uint32_t v9; // r0
  char *board_name; // r4
  json_t *v11; // r0
  const char *v12; // r0
  char *asic_type; // r4
  json_t *v14; // r0
  const char *v15; // r0
  json_t *v16; // r0
  uint32_t v17; // r0
  json_t *v18; // r0
  uint32_t v19; // r0
  json_t *v20; // r0
  uint32_t v21; // r0
  uint32_t v22; // r0
  json_t *v23; // r0
  uint32_t v24; // r0
  json_t *v25; // r0
  uint32_t v26; // r0
  json_t *v27; // r0
  uint32_t v28; // r0
  json_t *v29; // r0
  uint32_t v30; // r0
  json_t *v31; // r0
  uint32_t v32; // r0
  json_t *v33; // r0
  uint32_t v34; // r0
  json_t *v35; // r0
  uint32_t v36; // r0
  json_t *v37; // r0
  uint32_t v38; // r0
  json_t *v39; // r0
  uint32_t v40; // r0
  json_t *v41; // r0
  uint32_t v42; // r0
  json_t *v43; // r0
  uint32_t v44; // r0
  json_t *v45; // r0
  uint32_t v46; // r0
  json_t *v47; // r0
  uint32_t v48; // r0
  json_t *v49; // r0
  uint32_t v50; // r0
  json_t *v51; // r0
  uint32_t v52; // r0
  json_t *v53; // r0
  uint32_t v54; // r0
  json_t *v55; // r0
  uint32_t v56; // r0
  char *method; // r4
  json_t *v58; // r0
  const char *v59; // r0
  json_t *v60; // r0
  uint32_t v61; // r0
  json_t *v62; // r0
  uint32_t v63; // r0
  json_t *v64; // r0
  uint32_t v65; // r0
  Mes_System_Test_Config *v66; // r4
  json_t *v67; // r0
  const char *v68; // r0
  char *bom_version; // r4
  json_t *v70; // r0
  const char *v71; // r0
  char *chip_technology; // r4
  json_t *v73; // r0
  const char *v74; // r0
  char *ft_version; // r4
  json_t *v76; // r0
  const char *v77; // r0
  json_t *v78; // r0
  uint32_t v79; // r0
  Mes_System_Data *v80; // r4
  json_t *v81; // r0
  const char *v82; // r0
  json_t *v83; // r0
  uint32_t v84; // r0
  json_t *v85; // r0
  uint32_t v86; // r0
  json_t *v87; // r0
  uint32_t v88; // r0
  json_t *v89; // r0
  uint32_t v90; // r0
  json_t *v91; // r0
  uint32_t v92; // r0
  json_t *v93; // r0
  uint32_t v94; // r0
  uint32_t v95; // r0
  char time_stamp[48]; // [sp+14h] [bp+4h] BYREF
  char tmp1[256]; // [sp+44h] [bp+34h] BYREF
  json_error_t error; // [sp+144h] [bp+134h] BYREF
  uint8_t i; // [sp+243h] [bp+233h]
  size_t test_loop_id_array_size; // [sp+244h] [bp+234h]
  json_t_0 *test_loop_id_array; // [sp+248h] [bp+238h]
  json_t_0 *test_loop_array; // [sp+24Ch] [bp+23Ch]
  json_t_0 *data_array; // [sp+250h] [bp+240h]
  json_t_0 *test_config_array; // [sp+254h] [bp+244h]
  json_t_0 *test_method_array; // [sp+258h] [bp+248h]
  json_t_0 *asic_reg_array; // [sp+25Ch] [bp+24Ch]
  json_t_0 *pattern_array; // [sp+260h] [bp+250h]
  json_t_0 *power_version_array; // [sp+264h] [bp+254h]
  json_t_0 *hw_info_array; // [sp+268h] [bp+258h]
  json_t_0 *configs_array; // [sp+26Ch] [bp+25Ch]
  Mes_System_Data *Mes_System_Data_temp; // [sp+270h] [bp+260h]
  Mes_System_Test_Config *Mes_System_Test_Config_temp; // [sp+274h] [bp+264h]
  Mes_System_Test_Loop *Mes_System_Test_Loop_temp; // [sp+278h] [bp+268h]
  Mes_System_Test_Method *Mes_System_Test_Method_temp; // [sp+27Ch] [bp+26Ch]
  Mes_System_Asic_Reg *Mes_System_Asic_Reg_temp; // [sp+280h] [bp+270h]
  Mes_System_Pattern *Mes_System_Pattern_temp; // [sp+284h] [bp+274h]
  Mes_System_Hw_Info *Mes_System_Hw_Info_temp; // [sp+288h] [bp+278h]
  Mes_System_Configs *Mes_System_Configs_temp; // [sp+28Ch] [bp+27Ch]
  json_t_0 *test_loop_id; // [sp+290h] [bp+280h]
  json_t_0 *test_loop; // [sp+294h] [bp+284h]
  json_t_0 *data; // [sp+298h] [bp+288h]
  json_t_0 *test_method; // [sp+29Ch] [bp+28Ch]
  json_t_0 *test_config; // [sp+2A0h] [bp+290h]
  json_t_0 *pattern; // [sp+2A4h] [bp+294h]
  json_t_0 *rule; // [sp+2A8h] [bp+298h]
  json_t_0 *power_version; // [sp+2ACh] [bp+29Ch]
  json_t_0 *asic_reg; // [sp+2B0h] [bp+2A0h]
  json_t_0 *hw_info; // [sp+2B4h] [bp+2A4h]
  json_t_0 *miner_type; // [sp+2B8h] [bp+2A8h]
  json_t_0 *configs; // [sp+2BCh] [bp+2ACh]
  json_t_0 *msg; // [sp+2C0h] [bp+2B0h]
  json_t_0 *code; // [sp+2C4h] [bp+2B4h]
  json_t_0 *version; // [sp+2C8h] [bp+2B8h]
  json_t_0 *result; // [sp+2CCh] [bp+2BCh]
  json_t_0 *Config_File; // [sp+2D0h] [bp+2C0h]
  bool ret; // [sp+2D7h] [bp+2C7h]
  size_t test_loop_id_array_index; // [sp+2D8h] [bp+2C8h]
  size_t test_loop_array_index; // [sp+2DCh] [bp+2CCh]
  size_t data_array_index; // [sp+2E0h] [bp+2D0h]
  size_t test_config_array_index; // [sp+2E4h] [bp+2D4h]
  size_t test_method_array_index; // [sp+2E8h] [bp+2D8h]
  size_t asic_reg_array_index; // [sp+2ECh] [bp+2DCh]
  size_t pattern_array_index; // [sp+2F0h] [bp+2E0h]
  size_t power_version_array_index; // [sp+2F4h] [bp+2E4h]
  size_t hw_info_array_index; // [sp+2F8h] [bp+2E8h]
  size_t configs_array_index; // [sp+2FCh] [bp+2ECh]
  Mes_System_Data *Mes_System_Data_ptr; // [sp+300h] [bp+2F0h]
  Mes_System_Test_Config *Mes_System_Test_Config_ptr; // [sp+304h] [bp+2F4h]
  Mes_System_Test_Loop *Mes_System_Test_Loop_ptr; // [sp+308h] [bp+2F8h]
  Mes_System_Test_Method *Mes_System_Test_Method_ptr; // [sp+30Ch] [bp+2FCh]
  Mes_System_Asic_Reg *Mes_System_Asic_Reg_ptr; // [sp+310h] [bp+300h]
  Mes_System_Pattern *Mes_System_Pattern_ptr; // [sp+314h] [bp+304h]
  Mes_System_Hw_Info *Mes_System_Hw_Info_ptr; // [sp+318h] [bp+308h]
  Mes_System_Configs *Mes_System_Configs_ptr; // [sp+31Ch] [bp+30Ch]

  Config_File = nullptr;
  result = nullptr;
  version = nullptr;
  code = nullptr;
  msg = nullptr;
  configs = nullptr;
  miner_type = nullptr;
  hw_info = nullptr;
  asic_reg = nullptr;
  power_version = nullptr;
  rule = nullptr;
  pattern = nullptr;
  test_config = nullptr;
  test_method = nullptr;
  data = nullptr;
  test_loop = nullptr;
  test_loop_id = nullptr;
  Mes_System_Configs_temp = nullptr;
  Mes_System_Configs_ptr = nullptr;
  Mes_System_Hw_Info_temp = nullptr;
  Mes_System_Hw_Info_ptr = nullptr;
  Mes_System_Pattern_temp = nullptr;
  Mes_System_Pattern_ptr = nullptr;
  Mes_System_Asic_Reg_temp = nullptr;
  Mes_System_Asic_Reg_ptr = nullptr;
  Mes_System_Test_Method_temp = nullptr;
  Mes_System_Test_Method_ptr = nullptr;
  Mes_System_Test_Loop_temp = nullptr;
  Mes_System_Test_Loop_ptr = nullptr;
  Mes_System_Test_Config_temp = nullptr;
  Mes_System_Test_Config_ptr = nullptr;
  Mes_System_Data_temp = nullptr;
  Mes_System_Data_ptr = nullptr;
  configs_array = nullptr;
  hw_info_array = nullptr;
  power_version_array = nullptr;
  pattern_array = nullptr;
  asic_reg_array = nullptr;
  test_method_array = nullptr;
  test_config_array = nullptr;
  data_array = nullptr;
  test_loop_array = nullptr;
  test_loop_id_array = nullptr;
  configs_array_index = 0;
  hw_info_array_index = 0;
  power_version_array_index = 0;
  pattern_array_index = 0;
  asic_reg_array_index = 0;
  test_method_array_index = 0;
  test_config_array_index = 0;
  data_array_index = 0;
  test_loop_array_index = 0;
  test_loop_id_array_index = 0;
  test_loop_id_array_size = 0;
  ret = 1;
  i = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : begin\n", "parse_all_MES_system_config_information");
  strcpy(tmp1, "begin");
  log_to_file(tmp1, time_stamp);
  MES_system_config_File = (json_t_0 *)json_loadb(
                                         MES_system_Config_information,
                                         mes_system_config_file_length - 1,
                                         0,
                                         &error);
  if ( MES_system_config_File && !*(_DWORD *)MES_system_config_File->gap0 )
  {
    result = (json_t_0 *)json_object_get((const json_t *)MES_system_config_File, "result");
    if ( result && !*(_DWORD *)result->gap0 )
    {
      version = (json_t_0 *)json_object_get((const json_t *)result, "version");
      if ( version && *(_DWORD *)version->gap0 == 2 )
      {
        p_result = &Mes_System_Config_File_Information->result;
        v1 = json_string_value((const json_t *)version);
        strcpy(p_result->version, v1);
        code = (json_t_0 *)json_object_get((const json_t *)result, "code");
        if ( code && *(_DWORD *)code->gap0 == 2 )
        {
          v2 = Mes_System_Config_File_Information->result.code;
          v3 = json_string_value((const json_t *)code);
          strcpy(v2, v3);
          if ( !strcmp(Mes_System_Config_File_Information->result.code, "000000") )
          {
            msg = (json_t_0 *)json_object_get((const json_t *)result, "msg");
            if ( msg && *(_DWORD *)msg->gap0 == 2 )
            {
              v4 = Mes_System_Config_File_Information->result.msg;
              v5 = json_string_value((const json_t *)msg);
              strcpy(v4, v5);
              if ( !strcmp(Mes_System_Config_File_Information->result.msg, "ok") )
              {
                configs = (json_t_0 *)json_object_get((const json_t *)result, "configs");
                if ( configs && *(_DWORD *)configs->gap0 == 1 )
                {
                  gConfigs_array_size = json_array_size((const json_t *)configs);
                  for ( configs_array_index = 0; configs_array_index < gConfigs_array_size; ++configs_array_index )
                  {
                    configs_array = (json_t_0 *)json_array_get((const json_t *)configs, configs_array_index);
                    if ( !configs_array || *(_DWORD *)configs_array->gap0 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't read out configs[%d] in result, error\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't read out configs[%d] in result, error", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    Mes_System_Configs_temp = (Mes_System_Configs *)malloc(52u);
                    if ( !Mes_System_Configs_temp )
                    {
LABEL_x3FBCE:
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : malloc for configs[%d] in result fail\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "malloc for configs[%d] in result fail", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    memset(Mes_System_Configs_temp, 0, sizeof(Mes_System_Configs));
                    Mes_System_Configs_temp->next = nullptr;
                    if ( Mes_System_Config_File_Information->result.configs )
                    {
                      for ( Mes_System_Configs_ptr = Mes_System_Config_File_Information->result.configs;
                            Mes_System_Configs_ptr->next;
                            Mes_System_Configs_ptr = Mes_System_Configs_ptr->next )
                      {
                        ;
                      }

                      Mes_System_Configs_ptr->next = Mes_System_Configs_temp;
                      Mes_System_Configs_ptr = nullptr;
                    }
                    else
                    {
                      Mes_System_Config_File_Information->result.configs = Mes_System_Configs_temp;
                      Mes_System_Config_File_Information->result.configs->next = nullptr;
                    }

                    miner_type = (json_t_0 *)json_object_get((const json_t *)configs_array, "miner_type");
                    if ( !miner_type || *(_DWORD *)miner_type->gap0 != 2 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find miner_type in configs[%d] in result\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find miner_type in configs[%d] in result", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    v6 = Mes_System_Configs_temp;
                    v7 = json_string_value((const json_t *)miner_type);
                    strcpy(v6->miner_type, v7);
                    hw_info = (json_t_0 *)json_object_get((const json_t *)configs_array, "hw_info");
                    if ( !hw_info || *(_DWORD *)hw_info->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find hw_info in configs[%d] in result\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find hw_info in configs[%d] in result", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gHw_info_array_size = json_array_size((const json_t *)hw_info);
                    for ( hw_info_array_index = 0; hw_info_array_index < gHw_info_array_size; ++hw_info_array_index )
                    {
                      hw_info_array = (json_t_0 *)json_array_get((const json_t *)hw_info, hw_info_array_index);
                      if ( !hw_info_array || *(_DWORD *)hw_info_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't read out hw_info_array[%d] in configs[%d], error\n",
                          "parse_all_MES_system_config_information",
                          hw_info_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't read out hw_info_array[%d] in configs[%d], error",
                          hw_info_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Hw_Info_temp = (Mes_System_Hw_Info *)malloc(132u);
                      if ( !Mes_System_Hw_Info_temp )
                      {
                        goto LABEL_x3FBCE;
                      }

                      memset(Mes_System_Hw_Info_temp, 0, sizeof(Mes_System_Hw_Info));
                      Mes_System_Hw_Info_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->hw_info )
                      {
                        for ( Mes_System_Hw_Info_ptr = Mes_System_Configs_temp->hw_info;
                              Mes_System_Hw_Info_ptr->next;
                              Mes_System_Hw_Info_ptr = Mes_System_Hw_Info_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Hw_Info_ptr->next = Mes_System_Hw_Info_temp;
                        Mes_System_Hw_Info_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->hw_info = Mes_System_Hw_Info_temp;
                        Mes_System_Configs_temp->hw_info->next = nullptr;
                      }

                      v8 = json_object_get((const json_t *)hw_info_array, "id");
                      v9 = json_integer_value(v8);
                      Mes_System_Hw_Info_temp->id = v9;
                      board_name = Mes_System_Hw_Info_temp->board_name;
                      v11 = json_object_get((const json_t *)hw_info_array, "board_name");
                      v12 = json_string_value(v11);
                      strcpy(board_name, v12);
                      asic_type = Mes_System_Hw_Info_temp->asic_type;
                      v14 = json_object_get((const json_t *)hw_info_array, "asic_type");
                      v15 = json_string_value(v14);
                      strcpy(asic_type, v15);
                      v16 = json_object_get((const json_t *)hw_info_array, "asic_num");
                      v17 = json_integer_value(v16);
                      Mes_System_Hw_Info_temp->asic_num = v17;
                      v18 = json_object_get((const json_t *)hw_info_array, "voltage_domain");
                      v19 = json_integer_value(v18);
                      Mes_System_Hw_Info_temp->voltage_domain = v19;
                      v20 = json_object_get((const json_t *)hw_info_array, "asic_num_per_voltage_domain");
                      v21 = json_integer_value(v20);
                      Mes_System_Hw_Info_temp->asic_num_per_voltage_domain = v21;
                      power_version = (json_t_0 *)json_object_get((const json_t *)hw_info_array, "power_version");
                      if ( !power_version || *(_DWORD *)power_version->gap0 != 1 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find power_version in configs[%d]->hw_info[%d]\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          hw_info_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find power_version in configs[%d]->hw_info[%d]",
                          configs_array_index,
                          hw_info_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      gPower_version_array_size = json_array_size((const json_t *)power_version);
                      for ( power_version_array_index = 0;
                            power_version_array_index < gPower_version_array_size;
                            ++power_version_array_index )
                      {
                        power_version_array = (json_t_0 *)json_array_get(
                                                            (const json_t *)power_version,
                                                            power_version_array_index);
                        if ( !power_version_array || *(_DWORD *)power_version_array->gap0 != 3 )
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : Can't find power_version_array[%d] in configs[%d]->hw_info[%d], error\n",
                            "parse_all_MES_system_config_information",
                            power_version_array_index,
                            configs_array_index,
                            hw_info_array_index);
                          snprintf(
                            tmp1,
                            256u,
                            "Can't find power_version_array[%d] in configs[%d]->hw_info[%d], error",
                            power_version_array_index,
                            configs_array_index,
                            hw_info_array_index);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                          goto FAIL;
                        }

                        v22 = json_integer_value((const json_t *)power_version_array);
                        Mes_System_Hw_Info_temp->power_version[power_version_array_index] = v22;
                        APW_power_version[power_version_array_index] = Mes_System_Hw_Info_temp->power_version[power_version_array_index];
                      }
                    }

                    rule = (json_t_0 *)json_object_get((const json_t *)configs_array, "rule");
                    if ( !rule || *(_DWORD *)rule->gap0 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find rule configs[%d] in result\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find rule configs[%d] in result", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    pattern = (json_t_0 *)json_object_get((const json_t *)rule, "pattern");
                    if ( !pattern || *(_DWORD *)pattern->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find pattern in configs[%d]->rule\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find pattern in configs[%d]->rule", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gPattern_array_size = json_array_size((const json_t *)pattern);
                    for ( pattern_array_index = 0; pattern_array_index < gPattern_array_size; ++pattern_array_index )
                    {
                      pattern_array = (json_t_0 *)json_array_get((const json_t *)pattern, pattern_array_index);
                      if ( !pattern_array || *(_DWORD *)pattern_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find pattern[%d] in configs[%d]->rule, error\n",
                          "parse_all_MES_system_config_information",
                          pattern_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find pattern[%d] in configs[%d]->rule, error",
                          pattern_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Pattern_temp = (Mes_System_Pattern *)malloc(32u);
                      if ( !Mes_System_Pattern_temp )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : malloc for configs[%d]->rule->pattern[%d] fail\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          pattern_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "malloc for configs[%d]->rule->pattern[%d] fail",
                          configs_array_index,
                          pattern_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      memset(Mes_System_Pattern_temp, 0, sizeof(Mes_System_Pattern));
                      Mes_System_Pattern_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->rule.pattern )
                      {
                        for ( Mes_System_Pattern_ptr = Mes_System_Configs_temp->rule.pattern;
                              Mes_System_Pattern_ptr->next;
                              Mes_System_Pattern_ptr = Mes_System_Pattern_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Pattern_ptr->next = Mes_System_Pattern_temp;
                        Mes_System_Pattern_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->rule.pattern = Mes_System_Pattern_temp;
                        Mes_System_Configs_temp->rule.pattern->next = nullptr;
                      }

                      v23 = json_object_get((const json_t *)pattern_array, "id");
                      v24 = json_integer_value(v23);
                      Mes_System_Pattern_temp->id = v24;
                      v25 = json_object_get((const json_t *)pattern_array, "pattern_number");
                      v26 = json_integer_value(v25);
                      Mes_System_Pattern_temp->pattern_number = v26;
                      v27 = json_object_get((const json_t *)pattern_array, "invalid_core_num");
                      v28 = json_integer_value(v27);
                      Mes_System_Pattern_temp->invalid_core_num = v28;
                      v29 = json_object_get((const json_t *)pattern_array, "most_hw_num");
                      v30 = json_integer_value(v29);
                      Mes_System_Pattern_temp->most_hw_num = v30;
                      v31 = json_object_get((const json_t *)pattern_array, "least_nonce_per_core");
                      v32 = json_integer_value(v31);
                      Mes_System_Pattern_temp->least_nonce_per_core = v32;
                      v33 = json_object_get((const json_t *)pattern_array, "nonce_rate");
                      v34 = json_integer_value(v33);
                      Mes_System_Pattern_temp->nonce_rate = v34;
                      v35 = json_object_get((const json_t *)pattern_array, "midstate_number");
                      v36 = json_integer_value(v35);
                      Mes_System_Pattern_temp->midstate_number = v36;
                    }

                    asic_reg = (json_t_0 *)json_object_get((const json_t *)rule, "asic_reg");
                    if ( !asic_reg || *(_DWORD *)asic_reg->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find asic_reg in configs[%d]->rule\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find asic_reg in configs[%d]->rule", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gAsic_reg_array_size = json_array_size((const json_t *)asic_reg);
                    for ( asic_reg_array_index = 0; asic_reg_array_index < gAsic_reg_array_size; ++asic_reg_array_index )
                    {
                      asic_reg_array = (json_t_0 *)json_array_get((const json_t *)asic_reg, asic_reg_array_index);
                      if ( !asic_reg_array || *(_DWORD *)asic_reg_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find asic_reg[%d] in configs[%d]->rule, error\n",
                          "parse_all_MES_system_config_information",
                          asic_reg_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find asic_reg[%d] in configs[%d]->rule, error",
                          asic_reg_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Asic_Reg_temp = (Mes_System_Asic_Reg *)malloc(40u);
                      if ( !Mes_System_Asic_Reg_temp )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : malloc for configs[%d]->rule->asic_reg[%d] fail\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          asic_reg_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "malloc for configs[%d]->rule->asic_reg[%d] fail",
                          configs_array_index,
                          asic_reg_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      memset(Mes_System_Asic_Reg_temp, 0, sizeof(Mes_System_Asic_Reg));
                      Mes_System_Asic_Reg_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->rule.asic_reg )
                      {
                        for ( Mes_System_Asic_Reg_ptr = Mes_System_Configs_temp->rule.asic_reg;
                              Mes_System_Asic_Reg_ptr->next;
                              Mes_System_Asic_Reg_ptr = Mes_System_Asic_Reg_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Asic_Reg_ptr->next = Mes_System_Asic_Reg_temp;
                        Mes_System_Asic_Reg_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->rule.asic_reg = Mes_System_Asic_Reg_temp;
                        Mes_System_Configs_temp->rule.asic_reg->next = nullptr;
                      }

                      v37 = json_object_get((const json_t *)asic_reg_array, "id");
                      v38 = json_integer_value(v37);
                      Mes_System_Asic_Reg_temp->id = v38;
                      v39 = json_object_get((const json_t *)asic_reg_array, "ccdly_sel");
                      v40 = json_integer_value(v39);
                      Mes_System_Asic_Reg_temp->ccdly_sel = v40;
                      v41 = json_object_get((const json_t *)asic_reg_array, "pwth_sel");
                      v42 = json_integer_value(v41);
                      Mes_System_Asic_Reg_temp->pwth_sel = v42;
                      v43 = json_object_get((const json_t *)asic_reg_array, "swpf_mode");
                      v44 = json_integer_value(v43);
                      Mes_System_Asic_Reg_temp->swpf_mode = v44;
                      v45 = json_object_get((const json_t *)asic_reg_array, "pulse_mode");
                      v46 = json_integer_value(v45);
                      Mes_System_Asic_Reg_temp->pulse_mode = v46;
                      v47 = json_object_get((const json_t *)asic_reg_array, "clk_sel");
                      v48 = json_integer_value(v47);
                      Mes_System_Asic_Reg_temp->clk_sel = v48;
                      v49 = json_object_get((const json_t *)asic_reg_array, "ro_relay_en");
                      v50 = json_integer_value(v49);
                      Mes_System_Asic_Reg_temp->ro_relay_en = v50;
                      v51 = json_object_get((const json_t *)asic_reg_array, "co_relay_en");
                      v52 = json_integer_value(v51);
                      Mes_System_Asic_Reg_temp->co_relay_en = v52;
                      v53 = json_object_get((const json_t *)asic_reg_array, "diode_vdd_mux_sel");
                      v54 = json_integer_value(v53);
                      Mes_System_Asic_Reg_temp->diode_vdd_mux_sel = v54;
                    }

                    test_method = (json_t_0 *)json_object_get((const json_t *)rule, "test_method");
                    if ( !test_method || *(_DWORD *)test_method->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find test_method in configs[%d]->rule\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find test_method in configs[%d]->rule", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gTest_method_array_size = json_array_size((const json_t *)test_method);
                    for ( test_method_array_index = 0;
                          test_method_array_index < gTest_method_array_size;
                          ++test_method_array_index )
                    {
                      test_method_array = (json_t_0 *)json_array_get(
                                                        (const json_t *)test_method,
                                                        test_method_array_index);
                      if ( !test_method_array || *(_DWORD *)test_method_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find test_method[%d] in configs[%d]->rule, error\n",
                          "parse_all_MES_system_config_information",
                          test_method_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find test_method[%d] in configs[%d]->rule, error",
                          test_method_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Test_Method_temp = (Mes_System_Test_Method *)malloc(32u);
                      if ( !Mes_System_Test_Method_temp )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : malloc for configs[%d]->rule->test_method[%d] fail\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          test_method_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "malloc for configs[%d]->rule->test_method[%d] fail",
                          configs_array_index,
                          test_method_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      memset(Mes_System_Test_Method_temp, 0, sizeof(Mes_System_Test_Method));
                      Mes_System_Test_Method_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->rule.test_method )
                      {
                        for ( Mes_System_Test_Method_ptr = Mes_System_Configs_temp->rule.test_method;
                              Mes_System_Test_Method_ptr->next;
                              Mes_System_Test_Method_ptr = Mes_System_Test_Method_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Test_Method_ptr->next = Mes_System_Test_Method_temp;
                        Mes_System_Test_Method_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->rule.test_method = Mes_System_Test_Method_temp;
                        Mes_System_Configs_temp->rule.test_method->next = nullptr;
                      }

                      v55 = json_object_get((const json_t *)test_method_array, "id");
                      v56 = json_integer_value(v55);
                      Mes_System_Test_Method_temp->id = v56;
                      method = Mes_System_Test_Method_temp->method;
                      v58 = json_object_get((const json_t *)test_method_array, "method");
                      v59 = json_string_value(v58);
                      strcpy(method, v59);
                    }

                    test_loop = (json_t_0 *)json_object_get((const json_t *)rule, "test_loop");
                    if ( !test_loop || *(_DWORD *)test_loop->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find test_loop in configs[%d]->rule\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find test_loop in configs[%d]->rule", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gTest_loop_array_size = json_array_size((const json_t *)test_loop);
                    for ( test_loop_array_index = 0; test_loop_array_index < gTest_loop_array_size; ++test_loop_array_index )
                    {
                      test_loop_array = (json_t_0 *)json_array_get((const json_t *)test_loop, test_loop_array_index);
                      if ( !test_loop_array || *(_DWORD *)test_loop_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find test_loop[%d] in configs[%d]->rule, error\n",
                          "parse_all_MES_system_config_information",
                          test_loop_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find test_loop[%d] in configs[%d]->rule, error",
                          test_loop_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Test_Loop_temp = (Mes_System_Test_Loop *)malloc(16u);
                      if ( !Mes_System_Test_Loop_temp )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : malloc for configs[%d]->rule->test_loop[%d] fail\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          test_method_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "malloc for configs[%d]->rule->test_loop[%d] fail",
                          configs_array_index,
                          test_method_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      memset(Mes_System_Test_Loop_temp, 0, sizeof(Mes_System_Test_Loop));
                      Mes_System_Test_Loop_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->rule.test_loop )
                      {
                        for ( Mes_System_Test_Loop_ptr = Mes_System_Configs_temp->rule.test_loop;
                              Mes_System_Test_Loop_ptr->next;
                              Mes_System_Test_Loop_ptr = Mes_System_Test_Loop_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Test_Loop_ptr->next = Mes_System_Test_Loop_temp;
                        Mes_System_Test_Loop_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->rule.test_loop = Mes_System_Test_Loop_temp;
                        Mes_System_Configs_temp->rule.test_loop->next = nullptr;
                      }

                      v60 = json_object_get((const json_t *)test_loop_array, "id");
                      v61 = json_integer_value(v60);
                      Mes_System_Test_Loop_temp->id = v61;
                      v62 = json_object_get((const json_t *)test_loop_array, "frequency");
                      v63 = json_integer_value(v62);
                      Mes_System_Test_Loop_temp->frequency = v63;
                      v64 = json_object_get((const json_t *)test_loop_array, "voltage");
                      v65 = json_integer_value(v64);
                      Mes_System_Test_Loop_temp->voltage = v65;
                    }

                    test_config = (json_t_0 *)json_object_get((const json_t *)configs_array, "test_config");
                    if ( !test_config || *(_DWORD *)test_config->gap0 != 1 )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : Can't find test_config in configs[%d] in result\n",
                        "parse_all_MES_system_config_information",
                        configs_array_index);
                      snprintf(tmp1, 256u, "Can't find test_config in configs[%d] in result", configs_array_index);
                      log_to_file(tmp1, time_stamp);
                      ret = 0;
                      break;
                    }

                    gTest_config_array_size = json_array_size((const json_t *)test_config);
                    for ( test_config_array_index = 0;
                          test_config_array_index < gTest_config_array_size;
                          ++test_config_array_index )
                    {
                      test_config_array = (json_t_0 *)json_array_get(
                                                        (const json_t *)test_config,
                                                        test_config_array_index);
                      if ( !test_config_array || *(_DWORD *)test_config_array->gap0 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find test_config[%d] in configs[%d], error\n",
                          "parse_all_MES_system_config_information",
                          test_config_array_index,
                          configs_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find test_config[%d] in configs[%d], error",
                          test_config_array_index,
                          configs_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      Mes_System_Test_Config_temp = (Mes_System_Test_Config *)malloc(108u);
                      if ( !Mes_System_Test_Config_temp )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : malloc for configs[%d]->test_config[%d] fail\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          test_config_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "malloc for configs[%d]->test_config[%d] fail",
                          configs_array_index,
                          test_config_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      memset(Mes_System_Test_Config_temp, 0, sizeof(Mes_System_Test_Config));
                      Mes_System_Test_Config_temp->next = nullptr;
                      if ( Mes_System_Configs_temp->test_config )
                      {
                        for ( Mes_System_Test_Config_ptr = Mes_System_Configs_temp->test_config;
                              Mes_System_Test_Config_ptr->next;
                              Mes_System_Test_Config_ptr = Mes_System_Test_Config_ptr->next )
                        {
                          ;
                        }

                        Mes_System_Test_Config_ptr->next = Mes_System_Test_Config_temp;
                        Mes_System_Test_Config_ptr = nullptr;
                      }
                      else
                      {
                        Mes_System_Configs_temp->test_config = Mes_System_Test_Config_temp;
                        Mes_System_Configs_temp->test_config->next = nullptr;
                      }

                      v66 = Mes_System_Test_Config_temp;
                      v67 = json_object_get((const json_t *)test_config_array, "hardware_version");
                      v68 = json_string_value(v67);
                      strcpy(v66->hardware_version, v68);
                      bom_version = Mes_System_Test_Config_temp->bom_version;
                      v70 = json_object_get((const json_t *)test_config_array, "bom_version");
                      v71 = json_string_value(v70);
                      strcpy(bom_version, v71);
                      chip_technology = Mes_System_Test_Config_temp->chip_technology;
                      v73 = json_object_get((const json_t *)test_config_array, "chip_technology");
                      v74 = json_string_value(v73);
                      strcpy(chip_technology, v74);
                      ft_version = Mes_System_Test_Config_temp->ft_version;
                      v76 = json_object_get((const json_t *)test_config_array, "ft_vesrion");
                      v77 = json_string_value(v76);
                      strcpy(ft_version, v77);
                      v78 = json_object_get((const json_t *)test_config_array, "bin");
                      v79 = json_integer_value(v78);
                      Mes_System_Test_Config_temp->bin = v79;
                      data = (json_t_0 *)json_object_get((const json_t *)test_config_array, "data");
                      if ( !data || *(_DWORD *)data->gap0 != 1 )
                      {
                        print_time_stamp(time_stamp, 48);
                        printf("%s ", time_stamp);
                        printf(
                          "%s : Can't find data in configs[%d]->test_config[%d]\n",
                          "parse_all_MES_system_config_information",
                          configs_array_index,
                          test_config_array_index);
                        snprintf(
                          tmp1,
                          256u,
                          "Can't find data in configs[%d]->test_config[%d]",
                          configs_array_index,
                          test_config_array_index);
                        log_to_file(tmp1, time_stamp);
                        ret = 0;
                        goto FAIL;
                      }

                      gData_array_size = json_array_size((const json_t *)data);
                      for ( data_array_index = 0; data_array_index < gData_array_size; ++data_array_index )
                      {
                        data_array = (json_t_0 *)json_array_get((const json_t *)data, data_array_index);
                        if ( !data_array || *(_DWORD *)data_array->gap0 )
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : Can't find data[%d] in configs[%d]->test_config[%d], error\n",
                            "parse_all_MES_system_config_information",
                            data_array_index,
                            configs_array_index,
                            test_config_array_index);
                          snprintf(
                            tmp1,
                            256u,
                            "Can't find data[%d] in configs[%d]->test_config[%d], error",
                            data_array_index,
                            configs_array_index,
                            test_config_array_index);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                          goto FAIL;
                        }

                        Mes_System_Data_temp = (Mes_System_Data *)malloc(296u);
                        if ( !Mes_System_Data_temp )
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : malloc for configs[%d]->test_loop[%d]->data[%d] fail\n",
                            "parse_all_MES_system_config_information",
                            configs_array_index,
                            test_config_array_index,
                            data_array_index);
                          snprintf(
                            tmp1,
                            256u,
                            "malloc for configs[%d]->test_loop[%d]->data[%d] fail",
                            configs_array_index,
                            test_config_array_index,
                            data_array_index);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                          goto FAIL;
                        }

                        memset(Mes_System_Data_temp, 0, sizeof(Mes_System_Data));
                        Mes_System_Data_temp->next = nullptr;
                        if ( Mes_System_Test_Config_temp->data )
                        {
                          for ( Mes_System_Data_ptr = Mes_System_Test_Config_temp->data;
                                Mes_System_Data_ptr->next;
                                Mes_System_Data_ptr = Mes_System_Data_ptr->next )
                          {
                            ;
                          }

                          Mes_System_Data_ptr->next = Mes_System_Data_temp;
                          Mes_System_Data_ptr = nullptr;
                        }
                        else
                        {
                          Mes_System_Test_Config_temp->data = Mes_System_Data_temp;
                          Mes_System_Test_Config_temp->data->next = nullptr;
                        }

                        v80 = Mes_System_Data_temp;
                        v81 = json_object_get((const json_t *)data_array, "version");
                        v82 = json_string_value(v81);
                        strcpy(v80->version, v82);
                        v83 = json_object_get((const json_t *)data_array, "pattern_id");
                        v84 = json_integer_value(v83);
                        Mes_System_Data_temp->pattern_id = v84;
                        v85 = json_object_get((const json_t *)data_array, "asic_reg_id");
                        v86 = json_integer_value(v85);
                        Mes_System_Data_temp->asic_reg_id = v86;
                        v87 = json_object_get((const json_t *)data_array, "test_method_id");
                        v88 = json_integer_value(v87);
                        Mes_System_Data_temp->test_method_id = v88;
                        v89 = json_object_get((const json_t *)data_array, "voltage_accuracy");
                        v90 = json_integer_value(v89);
                        Mes_System_Data_temp->voltage_accuracy = v90;
                        v91 = json_object_get((const json_t *)data_array, "fan_speed");
                        v92 = json_integer_value(v91);
                        Mes_System_Data_temp->fan_speed = v92;
                        v93 = json_object_get((const json_t *)data_array, "pre_open_core_voltage");
                        v94 = json_integer_value(v93);
                        Mes_System_Data_temp->pre_open_core_voltage = v94;
                        test_loop_id = (json_t_0 *)json_object_get((const json_t *)data_array, "test_loop_id");
                        if ( !test_loop_id || *(_DWORD *)test_loop_id->gap0 != 1 )
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : Can't find test_loop_id in configs[%d]->test_config[%d]->data[%d]\n",
                            "parse_all_MES_system_config_information",
                            configs_array_index,
                            test_config_array_index,
                            data_array_index);
                          snprintf(
                            tmp1,
                            256u,
                            "Can't find test_loop_id in configs[%d]->test_config[%d]->data[%d]",
                            configs_array_index,
                            test_config_array_index,
                            data_array_index);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                          goto FAIL;
                        }

                        test_loop_id_array_size = json_array_size((const json_t *)test_loop_id);
                        if ( test_loop_id_array_size > 60 )
                        {
                          print_time_stamp(time_stamp, 48);
                          printf("%s ", time_stamp);
                          printf(
                            "%s : Test_loop_id_array_size is %d, bigger than %d\n",
                            "parse_all_MES_system_config_information",
                            test_loop_id_array_size,
                            60);
                          snprintf(
                            tmp1,
                            256u,
                            "Test_loop_id_array_size is %d, bigger than %d",
                            test_loop_id_array_size,
                            60);
                          log_to_file(tmp1, time_stamp);
                          ret = 0;
                          goto FAIL;
                        }

                        Mes_System_Data_temp->test_loop_id_number = test_loop_id_array_size;
                        for ( test_loop_id_array_index = 0;
                              test_loop_id_array_index < test_loop_id_array_size;
                              ++test_loop_id_array_index )
                        {
                          test_loop_id_array = (json_t_0 *)json_array_get(
                                                             (const json_t *)test_loop_id,
                                                             test_loop_id_array_index);
                          if ( !test_loop_id_array || *(_DWORD *)test_loop_id_array->gap0 != 3 )
                          {
                            print_time_stamp(time_stamp, 48);
                            printf("%s ", time_stamp);
                            printf(
                              "%s : Can't find test_loop_id[%d] in configs[%d]->test_config[%d]->data[%d], error\n",
                              "parse_all_MES_system_config_information",
                              test_loop_id_array_index,
                              configs_array_index,
                              test_config_array_index,
                              data_array_index);
                            snprintf(
                              tmp1,
                              256u,
                              "Can't find test_loop_id[%d] in configs[%d]->test_config[%d]->data[%d], error",
                              test_loop_id_array_index,
                              configs_array_index,
                              test_config_array_index,
                              data_array_index);
                            log_to_file(tmp1, time_stamp);
                            ret = 0;
                            goto FAIL;
                          }

                          v95 = json_integer_value((const json_t *)test_loop_id_array);
                          Mes_System_Data_temp->test_loop_id[test_loop_id_array_index] = v95;
                        }
                      }
                    }
                  }
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : Can't find configs in result\n", "parse_all_MES_system_config_information");
                  strcpy(tmp1, "Can't find configs in result");
                  log_to_file(tmp1, time_stamp);
                  ret = 0;
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Get all config information fail. msg: %s\n",
                  "parse_all_MES_system_config_information",
                  Mes_System_Config_File_Information->result.msg);
                snprintf(
                  tmp1,
                  256u,
                  "Get all config information fail. msg: %s",
                  Mes_System_Config_File_Information->result.msg);
                log_to_file(tmp1, time_stamp);
                ret = 0;
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't find msg in result\n", "parse_all_MES_system_config_information");
              strcpy(tmp1, "Can't find msg in result");
              log_to_file(tmp1, time_stamp);
              ret = 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s : Get all config information fail. code: %s\n",
              "parse_all_MES_system_config_information",
              Mes_System_Config_File_Information->result.code);
            snprintf(
              tmp1,
              256u,
              "Get all config information fail. code: %s",
              Mes_System_Config_File_Information->result.code);
            log_to_file(tmp1, time_stamp);
            ret = 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Can't find code in result\n", "parse_all_MES_system_config_information");
          strcpy(tmp1, "Can't find code in result");
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Can't find version in result\n", "parse_all_MES_system_config_information");
        strcpy(tmp1, "Can't find version in result");
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : Can't find result in MES system paticular config information\n",
        "parse_all_MES_system_config_information");
      strcpy(tmp1, "Can't find result in MES system paticular config information");
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : The received MES system all config information is not in JSON format\n",
      "parse_all_MES_system_config_information");
    strcpy(tmp1, "The received MES system all config information is not in JSON format");
    log_to_file(tmp1, time_stamp);
    ret = 0;
  }

FAIL:
  if ( Config_File )
  {
    json_decref_1(Config_File);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : done\n", "parse_all_MES_system_config_information");
  strcpy(tmp1, "done");
  log_to_file(tmp1, time_stamp);
  return ret;
}
