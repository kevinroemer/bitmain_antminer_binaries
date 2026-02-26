bool __cdecl find_test_standard_position(
        char *miner_type,
        char *board_name,
        char *asic_type,
        char *hardware_version,
        char *bom_version,
        char *chip_technology,
        char *ft_version,
        uint32_t bin)
{
  const char *v8; // r3
  const char *v9; // r3
  const char *v10; // r3
  const char *v11; // r3
  const char *v12; // r3
  const char *v13; // r3
  char time_stamp[48]; // [sp+30h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+60h] [bp+40h] BYREF
  bool find_test_loop[12]; // [sp+860h] [bp+840h] BYREF
  json_t_0 *test_loop_id; // [sp+86Ch] [bp+84Ch]
  Mes_System_Data *Mes_System_Data_ptr_next; // [sp+870h] [bp+850h]
  size_t test_loop_id_array_index; // [sp+874h] [bp+854h]
  size_t data_array_index; // [sp+878h] [bp+858h]
  size_t power_version_array_index; // [sp+87Ch] [bp+85Ch]
  uint32_t test_method_id; // [sp+880h] [bp+860h]
  uint32_t asic_reg_id; // [sp+884h] [bp+864h]
  uint32_t pattern_id; // [sp+888h] [bp+868h]
  Mes_System_Test_Loop *Mes_System_Test_Loop_ptr; // [sp+88Ch] [bp+86Ch]
  Mes_System_Test_Method *Mes_System_Test_Method_ptr; // [sp+890h] [bp+870h]
  Mes_System_Asic_Reg *Mes_System_Asic_Reg_ptr; // [sp+894h] [bp+874h]
  Mes_System_Pattern *Mes_System_Pattern_ptr; // [sp+898h] [bp+878h]
  Mes_System_Data *Mes_System_Data_ptr_find_version; // [sp+89Ch] [bp+87Ch]
  Mes_System_Data *Mes_System_Data_ptr; // [sp+8A0h] [bp+880h]
  Mes_System_Test_Config *Mes_System_Test_Config_ptr; // [sp+8A4h] [bp+884h]
  Mes_System_Hw_Info *Mes_System_Hw_Info_ptr; // [sp+8A8h] [bp+888h]
  Mes_System_Configs *Mes_System_Configs_ptr; // [sp+8ACh] [bp+88Ch]
  size_t test_config_array_index; // [sp+8B0h] [bp+890h]
  size_t test_loop_array_index; // [sp+8B4h] [bp+894h]
  size_t test_method_array_index; // [sp+8B8h] [bp+898h]
  size_t asic_reg_array_index; // [sp+8BCh] [bp+89Ch]
  size_t pattern_array_index; // [sp+8C0h] [bp+8A0h]
  size_t hw_info_array_index; // [sp+8C4h] [bp+8A4h]
  size_t configs_array_index; // [sp+8C8h] [bp+8A8h]
  bool find_all_test_loop; // [sp+8CEh] [bp+8AEh]
  bool find_test_method; // [sp+8CFh] [bp+8AFh]
  bool find_asic_reg; // [sp+8D0h] [bp+8B0h]
  bool find_pattern; // [sp+8D1h] [bp+8B1h]
  bool find_test_config; // [sp+8D2h] [bp+8B2h]
  bool find_hw_info; // [sp+8D3h] [bp+8B3h]
  uint32_t index; // [sp+8D4h] [bp+8B4h]

  index = 0;
  find_hw_info = 0;
  find_test_config = 0;
  find_pattern = 0;
  find_asic_reg = 0;
  find_test_method = 0;
  memset(find_test_loop, 0, 10);
  find_all_test_loop = 1;
  configs_array_index = 0;
  hw_info_array_index = 0;
  power_version_array_index = 0;
  pattern_array_index = 0;
  asic_reg_array_index = 0;
  test_method_array_index = 0;
  test_loop_array_index = 0;
  test_config_array_index = 0;
  data_array_index = 0;
  test_loop_id_array_index = 0;
  Mes_System_Configs_ptr = nullptr;
  Mes_System_Hw_Info_ptr = nullptr;
  Mes_System_Test_Config_ptr = nullptr;
  Mes_System_Data_ptr = nullptr;
  Mes_System_Data_ptr_next = nullptr;
  Mes_System_Data_ptr_find_version = nullptr;
  Mes_System_Pattern_ptr = nullptr;
  Mes_System_Asic_Reg_ptr = nullptr;
  Mes_System_Test_Method_ptr = nullptr;
  Mes_System_Test_Loop_ptr = nullptr;
  test_loop_id = nullptr;
  pattern_id = 0;
  asic_reg_id = 0;
  test_method_id = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: %s %s %s%s%s %s %s BIN%d\n",
    "find_test_standard_position",
    miner_type,
    board_name,
    hardware_version,
    bom_version,
    chip_technology,
    asic_type,
    ft_version,
    bin);
  snprintf(
    tmp1,
    2048u,
    "%s %s %s%s%s %s %s BIN%d",
    miner_type,
    board_name,
    hardware_version,
    bom_version,
    chip_technology,
    asic_type,
    ft_version,
    bin);
  log_to_file(tmp1, time_stamp);
  Mes_System_Configs_ptr = Mes_System_Config_File_Information->result.configs;
  while ( Mes_System_Configs_ptr )
  {
    if ( !strcmp(Mes_System_Configs_ptr->miner_type, miner_type) )
    {
      Mes_System_Hw_Info_ptr = Mes_System_Configs_ptr->hw_info;
      while ( Mes_System_Hw_Info_ptr )
      {
        if ( !strcmp(Mes_System_Hw_Info_ptr->board_name, board_name)
          && !strcmp(Mes_System_Hw_Info_ptr->asic_type, asic_type) )
        {
          Local_Config_Information->Hash_Board.Asic_Num = Mes_System_Hw_Info_ptr->asic_num;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Asic_Num: %d\n", "find_test_standard_position", Local_Config_Information->Hash_Board.Asic_Num);
          snprintf(tmp1, 2048u, "Asic_Num: %d", Local_Config_Information->Hash_Board.Asic_Num);
          log_to_file(tmp1, time_stamp);
          Local_Config_Information->Hash_Board.Voltage_Domain = Mes_System_Hw_Info_ptr->voltage_domain;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: Voltage_Domain: %d\n",
            "find_test_standard_position",
            Local_Config_Information->Hash_Board.Voltage_Domain);
          snprintf(tmp1, 2048u, "Voltage_Domain: %d", Local_Config_Information->Hash_Board.Voltage_Domain);
          log_to_file(tmp1, time_stamp);
          Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain = Mes_System_Hw_Info_ptr->asic_num_per_voltage_domain;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: Asic_Num_Per_Voltage_Domain: %d\n",
            "find_test_standard_position",
            Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
          snprintf(
            tmp1,
            2048u,
            "Asic_Num_Per_Voltage_Domain: %d",
            Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain);
          log_to_file(tmp1, time_stamp);
          for ( index = 0; index < gPower_version_array_size; ++index )
          {
            APW_power_version[index] = Mes_System_Hw_Info_ptr->power_version[index];
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: APW_power_version[%d]: %d\n", "find_test_standard_position", index, APW_power_version[index]);
            snprintf(tmp1, 2048u, "APW_power_version[%d]: %d", index, APW_power_version[index]);
            log_to_file(tmp1, time_stamp);
          }

          find_hw_info = 1;
          break;
        }

        Mes_System_Hw_Info_ptr = Mes_System_Hw_Info_ptr->next;
        ++hw_info_array_index;
      }

      if ( !find_hw_info )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: can't find:: board_name: %s, asic_type: %s\n", "find_test_standard_position", board_name, asic_type);
        snprintf(tmp1, 2048u, "can't find:: board_name: %s, asic_type: %s", board_name, asic_type);
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        Mes_System_Test_Config_ptr = Mes_System_Configs_ptr->test_config;
        while ( Mes_System_Test_Config_ptr )
        {
          if ( !strcmp(Mes_System_Test_Config_ptr->ft_version, ft_version) && Mes_System_Test_Config_ptr->bin == bin )
          {
            Mes_System_Data_ptr = Mes_System_Test_Config_ptr->data;
            Mes_System_Data_ptr_find_version = Mes_System_Data_ptr;
            for ( Mes_System_Data_ptr = Mes_System_Data_ptr->next;
                  Mes_System_Data_ptr;
                  Mes_System_Data_ptr = Mes_System_Data_ptr_next )
            {
              if ( strcmp(Mes_System_Data_ptr_find_version->version, Mes_System_Data_ptr->version) < 0 )
              {
                Mes_System_Data_ptr_find_version = Mes_System_Data_ptr;
              }
            }

            strcpy(
              Local_Config_Information->Test_Info.Test_Config_Data_Version,
              Mes_System_Data_ptr_find_version->version);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: version: %s\n",
              "find_test_standard_position",
              Local_Config_Information->Test_Info.Test_Config_Data_Version);
            snprintf(tmp1, 2048u, "version: %s", Local_Config_Information->Test_Info.Test_Config_Data_Version);
            log_to_file(tmp1, time_stamp);
            pattern_id = Mes_System_Data_ptr_find_version->pattern_id;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: pattern_id: %d\n", "find_test_standard_position", pattern_id);
            snprintf(tmp1, 2048u, "pattern_id: %d", pattern_id);
            log_to_file(tmp1, time_stamp);
            asic_reg_id = Mes_System_Data_ptr_find_version->asic_reg_id;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: asic_reg_id: %d\n", "find_test_standard_position", asic_reg_id);
            snprintf(tmp1, 2048u, "asic_reg_id: %d", asic_reg_id);
            log_to_file(tmp1, time_stamp);
            test_method_id = Mes_System_Data_ptr_find_version->test_method_id;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: test_method_id: %d\n", "find_test_standard_position", test_method_id);
            snprintf(tmp1, 2048u, "test_method_id: %d", test_method_id);
            log_to_file(tmp1, time_stamp);
            Local_Config_Information->Test_Info.Voltage_Accuracy = Mes_System_Data_ptr_find_version->voltage_accuracy;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: Voltage_Accuracy: %d\n",
              "find_test_standard_position",
              Local_Config_Information->Test_Info.Voltage_Accuracy);
            snprintf(tmp1, 2048u, "Voltage_Accuracy: %d", Local_Config_Information->Test_Info.Voltage_Accuracy);
            log_to_file(tmp1, time_stamp);
            Local_Config_Information->Test_Info.Fan.Fan_Speed = Mes_System_Data_ptr_find_version->fan_speed;
            Local_Config_Information->Test_Info.Test_Standard.leakage_current = Mes_System_Test_Config_ptr->leakage_current;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf(
              "%s: leakage_current: %d\n",
              "find_test_standard_position",
              Local_Config_Information->Test_Info.Test_Standard.leakage_current);
            snprintf(
              tmp1,
              2048u,
              "leakage_current: %d",
              Local_Config_Information->Test_Info.Test_Standard.leakage_current);
            log_to_file(tmp1, time_stamp);
            gTest_loop_id_array_size = Mes_System_Data_ptr_find_version->test_loop_id_number;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: gTest_loop_id_array_size: %d\n", "find_test_standard_position", gTest_loop_id_array_size);
            snprintf(tmp1, 2048u, "gTest_loop_id_array_size: %d", gTest_loop_id_array_size);
            log_to_file(tmp1, time_stamp);
            if ( gTest_loop_id_array_size > 10 )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: gTest_loop_id_array_size is %d, bigger than %d\n",
                "find_test_standard_position",
                gTest_loop_id_array_size,
                10);
              snprintf(tmp1, 2048u, "gTest_loop_id_array_size is %d, bigger than %d", gTest_loop_id_array_size, 10);
              log_to_file(tmp1, time_stamp);
              goto NEXT_CONFIGS;
            }

            gTest_loop = gTest_loop_id_array_size;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: gTest_loop: %d\n", "find_test_standard_position", gTest_loop_id_array_size);
            snprintf(tmp1, 2048u, "gTest_loop: %d", gTest_loop_id_array_size);
            log_to_file(tmp1, time_stamp);
            for ( index = 0; index < gTest_loop_id_array_size; ++index )
            {
              Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level = Mes_System_Data_ptr_find_version->test_loop_id[index];
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: Test_Loop[%d]->Level: %d\n",
                "find_test_standard_position",
                index,
                Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
              snprintf(
                tmp1,
                2048u,
                "Test_Loop[%d]->Level: %d",
                index,
                Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage = Mes_System_Data_ptr_find_version->pre_open_core_voltage;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: Test_Loop[%d]->Pre_Open_Core_Voltage: %d\n",
                "find_test_standard_position",
                index,
                Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
              snprintf(
                tmp1,
                2048u,
                "Test_Loop[%d]->Pre_Open_Core_Voltage: %d",
                index,
                Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage);
              log_to_file(tmp1, time_stamp);
            }

            find_test_config = 1;
            break;
          }

          Mes_System_Test_Config_ptr = Mes_System_Test_Config_ptr->next;
          ++test_config_array_index;
        }

        if ( !find_test_config )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: can't find::  %s%s%s, %s, BIN%d\n",
            "find_test_standard_position",
            hardware_version,
            bom_version,
            chip_technology,
            ft_version,
            bin);
          snprintf(
            tmp1,
            2048u,
            "can't find::  %s%s%s, %s, BIN%d",
            hardware_version,
            bom_version,
            chip_technology,
            ft_version,
            bin);
          log_to_file(tmp1, time_stamp);
        }
        else
        {
          Mes_System_Pattern_ptr = Mes_System_Configs_ptr->rule.pattern;
          while ( Mes_System_Pattern_ptr )
          {
            if ( Mes_System_Pattern_ptr->id == pattern_id )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->id: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Mes_System_Pattern_ptr->id);
              snprintf(tmp1, 2048u, "pattern[%d]->id: %d", pattern_array_index, Mes_System_Pattern_ptr->id);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Pattern_Number = Mes_System_Pattern_ptr->pattern_number;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Pattern_Number: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Pattern_Number: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number = Mes_System_Pattern_ptr->invalid_core_num;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Invalid_Core_Number: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Invalid_Core_Number: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num = Mes_System_Pattern_ptr->most_hw_num;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Most_HW_Num: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Most_HW_Num: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core = Mes_System_Pattern_ptr->least_nonce_per_core;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Least_Nonce_Per_Core: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Least_Nonce_Per_Core: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate = Mes_System_Pattern_ptr->nonce_rate;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Nonce_Rate: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Nonce_Rate: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate);
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Method.Midstate_Number = Mes_System_Pattern_ptr->midstate_number;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s: pattern[%d]->Midstate_Number: %d\n",
                "find_test_standard_position",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
              snprintf(
                tmp1,
                2048u,
                "pattern[%d]->Midstate_Number: %d",
                pattern_array_index,
                Local_Config_Information->Test_Info.Test_Method.Midstate_Number);
              log_to_file(tmp1, time_stamp);
              find_pattern = 1;
              break;
            }

            Mes_System_Pattern_ptr = Mes_System_Pattern_ptr->next;
            ++pattern_array_index;
          }

          if ( !find_pattern )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: can't find:: pattern_id: %d\n", "find_test_standard_position", pattern_id);
            snprintf(tmp1, 2048u, "can't find:: pattern_id: %d", pattern_id);
            log_to_file(tmp1, time_stamp);
          }
          else
          {
            Mes_System_Asic_Reg_ptr = Mes_System_Configs_ptr->rule.asic_reg;
            while ( Mes_System_Asic_Reg_ptr )
            {
              if ( Mes_System_Asic_Reg_ptr->id == asic_reg_id )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->id: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Mes_System_Asic_Reg_ptr->id);
                snprintf(tmp1, 2048u, "asic_reg[%d]->id: %d", asic_reg_array_index, Mes_System_Asic_Reg_ptr->id);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel = Mes_System_Asic_Reg_ptr->ccdly_sel;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->CCdly_Sel: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->CCdly_Sel: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel = Mes_System_Asic_Reg_ptr->pwth_sel;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->Pwth_Sel: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->Pwth_Sel: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode = Mes_System_Asic_Reg_ptr->swpf_mode;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->Swpf_Mode: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->Swpf_Mode: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode = Mes_System_Asic_Reg_ptr->pulse_mode;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->Pulse_Mode: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->Pulse_Mode: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Clk_Sel = Mes_System_Asic_Reg_ptr->clk_sel;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->Clk_Sel: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->Clk_Sel: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Clk_Sel);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En = Mes_System_Asic_Reg_ptr->ro_relay_en;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->RO_Relay_En: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->RO_Relay_En: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En = Mes_System_Asic_Reg_ptr->ro_relay_en;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->CO_Relay_En: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->CO_Relay_En: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En);
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel = Mes_System_Asic_Reg_ptr->diode_vdd_mux_sel;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s: asic_reg[%d]->Diode_Vdd_Mux_Sel: %d\n",
                  "find_test_standard_position",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                snprintf(
                  tmp1,
                  2048u,
                  "asic_reg[%d]->Diode_Vdd_Mux_Sel: %d",
                  asic_reg_array_index,
                  Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel);
                log_to_file(tmp1, time_stamp);
                find_asic_reg = 1;
                break;
              }

              Mes_System_Asic_Reg_ptr = Mes_System_Asic_Reg_ptr->next;
              ++asic_reg_array_index;
            }

            if ( !find_asic_reg )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s: can't find:: asic_reg_id: %d\n", "find_test_standard_position", asic_reg_id);
              snprintf(tmp1, 2048u, "can't find:: asic_reg_id: %d", asic_reg_id);
              log_to_file(tmp1, time_stamp);
            }
            else
            {
              Mes_System_Test_Method_ptr = Mes_System_Configs_ptr->rule.test_method;
              while ( Mes_System_Test_Method_ptr )
              {
                if ( Mes_System_Test_Method_ptr->id == test_method_id )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s: test_method[%d]->id: %d\n",
                    "find_test_standard_position",
                    test_method_array_index,
                    Mes_System_Test_Method_ptr->id);
                  snprintf(
                    tmp1,
                    2048u,
                    "test_method[%d]->id: %d",
                    test_method_array_index,
                    Mes_System_Test_Method_ptr->id);
                  log_to_file(tmp1, time_stamp);
                  if ( !strcmp(Mes_System_Test_Method_ptr->method, "SOFTWARE_PATTERN") )
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 1;
                    Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                    {
                      v8 = "true";
                    }
                    else
                    {
                      v8 = "false";
                    }

                    printf("%s: Software_Pattern : %s\n", "find_test_standard_position", v8);
                    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
                    {
                      v9 = "true";
                    }
                    else
                    {
                      v9 = "false";
                    }

                    goto LABEL_xBBAE;
                  }

                  if ( !strcmp(Mes_System_Test_Method_ptr->method, "SUPER_SOFTWARE_PATTERN") )
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 1;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                    {
                      v10 = "true";
                    }
                    else
                    {
                      v10 = "false";
                    }

                    printf("%s: Super_Software_Pattern : %s\n", "find_test_standard_position", v10);
                    if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
                    {
                      v11 = "true";
                    }
                    else
                    {
                      v11 = "false";
                    }

                    snprintf(tmp1, 2048u, "Super_Software_Pattern : %s", v11);
                    log_to_file(tmp1, time_stamp);
                    goto LABEL_xBC80;
                  }

                  if ( !strcmp(Mes_System_Test_Method_ptr->method, "HARDWARE_PATTERN") )
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 1;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                    {
                      v12 = "true";
                    }
                    else
                    {
                      v12 = "false";
                    }

                    printf("%s: Software_Pattern : %s\n", "find_test_standard_position", v12);
                    if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
                    {
                      v9 = "true";
                    }
                    else
                    {
                      v9 = "false";
                    }

                    goto LABEL_xBBAE;
                  }

                  if ( !strcmp(Mes_System_Test_Method_ptr->method, "AUTOGEN_PATTERN") )
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 1;
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                    {
                      v13 = "true";
                    }
                    else
                    {
                      v13 = "false";
                    }

                    printf("%s: Software_Pattern : %s\n", "find_test_standard_position", v13);
                    if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
                    {
                      v9 = "true";
                    }
                    else
                    {
                      v9 = "false";
                    }

LABEL_xBBAE:
                    snprintf(tmp1, 2048u, "Software_Pattern : %s", v9);
                    log_to_file(tmp1, time_stamp);
                  }
                  else
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s: test_method[%d]: %s. error\n",
                      "find_test_standard_position",
                      test_method_array_index,
                      Mes_System_Test_Method_ptr->method);
                    snprintf(
                      tmp1,
                      2048u,
                      "test_method[%d]: %s. error",
                      test_method_array_index,
                      Mes_System_Test_Method_ptr->method);
                    log_to_file(tmp1, time_stamp);
                  }

LABEL_xBC80:
                  find_test_method = 1;
                  break;
                }

                Mes_System_Test_Method_ptr = Mes_System_Test_Method_ptr->next;
                ++test_method_array_index;
              }

              if ( !find_test_method )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: can't find:: test_method_id: %d\n", "find_test_standard_position", test_method_id);
                snprintf(tmp1, 2048u, "can't find:: test_method_id: %d", test_method_id);
                log_to_file(tmp1, time_stamp);
              }
              else
              {
                for ( index = 0; index < gTest_loop_id_array_size; ++index )
                {
                  find_test_loop[index] = 0;
                  Mes_System_Test_Loop_ptr = Mes_System_Configs_ptr->rule.test_loop;
                  while ( Mes_System_Test_Loop_ptr )
                  {
                    if ( Mes_System_Test_Loop_ptr->id == Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: test_loop[%d]->id: %d\n",
                        "find_test_standard_position",
                        test_loop_array_index,
                        Mes_System_Test_Loop_ptr->id);
                      snprintf(
                        tmp1,
                        2048u,
                        "test_loop[%d]->id: %d",
                        test_loop_array_index,
                        Mes_System_Test_Loop_ptr->id);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence = Mes_System_Test_Loop_ptr->frequency;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: test_loop[%d]->Frequence: %d\n",
                        "find_test_standard_position",
                        test_loop_array_index,
                        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                      snprintf(
                        tmp1,
                        2048u,
                        "test_loop[%d]->Frequence: %d",
                        test_loop_array_index,
                        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence);
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage = Mes_System_Test_Loop_ptr->voltage;
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s: test_loop[%d]->Voltage: %d\n",
                        "find_test_standard_position",
                        test_loop_array_index,
                        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                      snprintf(
                        tmp1,
                        2048u,
                        "test_loop[%d]->Voltage: %d",
                        test_loop_array_index,
                        Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage);
                      log_to_file(tmp1, time_stamp);
                      find_test_loop[index] = 1;
                      break;
                    }

                    Mes_System_Test_Loop_ptr = Mes_System_Test_Loop_ptr->next;
                    ++test_loop_array_index;
                  }
                }

                for ( index = 0; index < gTest_loop_id_array_size; ++index )
                {
                  find_all_test_loop = find_all_test_loop && find_test_loop[index];
                  if ( !find_test_loop[index] )
                  {
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s: can't find:: test_loop id: %d\n",
                      "find_test_standard_position",
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                    snprintf(
                      tmp1,
                      2048u,
                      "can't find:: test_loop id: %d",
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level);
                    log_to_file(tmp1, time_stamp);
                  }
                }

                if ( find_all_test_loop )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: find all test standard\n", "find_test_standard_position");
                  strcpy(tmp1, "find all test standard");
                  log_to_file(tmp1, time_stamp);
                  return 1;
                }
              }
            }
          }
        }
      }
    }

NEXT_CONFIGS:
    Mes_System_Configs_ptr = Mes_System_Configs_ptr->next;
    ++configs_array_index;
  }

  return 0;
}
