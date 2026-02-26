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
  uint32_t Asic_Num; // r3
  uint32_t v9; // r3
  uint32_t Voltage_Domain; // r3
  uint32_t v11; // r3
  uint32_t Asic_Num_Per_Voltage_Domain; // r3
  uint32_t v13; // r3
  int v14; // r3
  uint32_t Voltage_Accuracy; // r3
  uint32_t v16; // r3
  uint32_t leakage_current; // r3
  uint32_t v18; // r3
  uint32_t Level; // r3
  uint32_t Pre_Open_Core_Voltage; // r3
  uint32_t id; // r3
  uint32_t Pattern_Number; // r3
  uint32_t Invalid_Core_Number; // r3
  uint32_t Most_HW_Num; // r3
  uint32_t Least_Nonce_Per_Core; // r3
  uint32_t Nonce_Rate; // r3
  uint32_t Midstate_Number; // r3
  uint32_t v28; // r3
  uint32_t CCdly_Sel; // r3
  uint32_t Pwth_Sel; // r3
  uint32_t Swpf_Mode; // r3
  uint32_t Pulse_Mode; // r3
  uint32_t Clk_Sel; // r3
  uint32_t RO_Relay_En; // r3
  uint32_t CO_Relay_En; // r3
  uint32_t Diode_Vdd_Mux_Sel; // r3
  uint32_t v37; // r3
  uint32_t v38; // r3
  uint32_t Frequence; // r3
  uint32_t Voltage; // r3
  uint32_t v41; // r3
  uint32_t v42; // r3
  int v45; // [sp+0h] [bp-20h]
  uint32_t v46; // [sp+0h] [bp-20h]
  uint32_t v47; // [sp+0h] [bp-20h]
  uint32_t v48; // [sp+0h] [bp-20h]
  uint32_t v49; // [sp+0h] [bp-20h]
  uint32_t v50; // [sp+0h] [bp-20h]
  uint32_t v51; // [sp+0h] [bp-20h]
  uint32_t v52; // [sp+0h] [bp-20h]
  uint32_t v53; // [sp+0h] [bp-20h]
  uint32_t v54; // [sp+0h] [bp-20h]
  uint32_t v55; // [sp+0h] [bp-20h]
  uint32_t v56; // [sp+0h] [bp-20h]
  uint32_t v57; // [sp+0h] [bp-20h]
  uint32_t v58; // [sp+0h] [bp-20h]
  uint32_t v59; // [sp+0h] [bp-20h]
  uint32_t v60; // [sp+0h] [bp-20h]
  uint32_t v61; // [sp+0h] [bp-20h]
  uint32_t v62; // [sp+0h] [bp-20h]
  uint32_t v63; // [sp+0h] [bp-20h]
  uint32_t v64; // [sp+0h] [bp-20h]
  uint32_t v65; // [sp+0h] [bp-20h]
  uint32_t v66; // [sp+0h] [bp-20h]
  uint32_t v67; // [sp+0h] [bp-20h]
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
  sub_4B38C("%s ");
  sub_4B38C("%s: %s %s %s%s%s %s %s BIN%d\n");
  sub_4B58C(tmp1, 2048u, "%s %s %s%s%s %s %s BIN%d");
  log_to_file(tmp1, time_stamp);
  Mes_System_Configs_ptr = Mes_System_Config_File_Information->result.configs;
  while ( Mes_System_Configs_ptr )
  {
    if ( !sub_4B648(Mes_System_Configs_ptr->miner_type, miner_type) )
    {
      Mes_System_Hw_Info_ptr = Mes_System_Configs_ptr->hw_info;
      while ( Mes_System_Hw_Info_ptr )
      {
        if ( !sub_4B648(Mes_System_Hw_Info_ptr->board_name, board_name)
          && !sub_4B648(Mes_System_Hw_Info_ptr->asic_type, asic_type) )
        {
          Local_Config_Information->Hash_Board.Asic_Num = Mes_System_Hw_Info_ptr->asic_num;
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
          sub_4B38C("%s: Asic_Num: %d\n");
          v9 = Local_Config_Information->Hash_Board.Asic_Num;
          sub_4B58C(tmp1, 2048u, "Asic_Num: %d");
          log_to_file(tmp1, time_stamp);
          Local_Config_Information->Hash_Board.Voltage_Domain = Mes_System_Hw_Info_ptr->voltage_domain;
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          Voltage_Domain = Local_Config_Information->Hash_Board.Voltage_Domain;
          sub_4B38C("%s: Voltage_Domain: %d\n");
          v11 = Local_Config_Information->Hash_Board.Voltage_Domain;
          sub_4B58C(tmp1, 2048u, "Voltage_Domain: %d");
          log_to_file(tmp1, time_stamp);
          Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain = Mes_System_Hw_Info_ptr->asic_num_per_voltage_domain;
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          Asic_Num_Per_Voltage_Domain = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
          sub_4B38C("%s: Asic_Num_Per_Voltage_Domain: %d\n");
          v13 = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
          sub_4B58C(tmp1, 2048u, "Asic_Num_Per_Voltage_Domain: %d");
          log_to_file(tmp1, time_stamp);
          for ( index = 0; index < gPower_version_array_size; ++index )
          {
            APW_power_version[index] = Mes_System_Hw_Info_ptr->power_version[index];
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            v14 = APW_power_version[index];
            sub_4B38C("%s: APW_power_version[%d]: %d\n");
            v45 = APW_power_version[index];
            sub_4B58C(tmp1, 2048u, "APW_power_version[%d]: %d");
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
        sub_4B38C("%s ");
        sub_4B38C("%s: can't find:: board_name: %s, asic_type: %s\n");
        sub_4B58C(tmp1, 2048u, "can't find:: board_name: %s, asic_type: %s");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        Mes_System_Test_Config_ptr = Mes_System_Configs_ptr->test_config;
        while ( Mes_System_Test_Config_ptr )
        {
          if ( !sub_4B648(Mes_System_Test_Config_ptr->ft_version, ft_version) && Mes_System_Test_Config_ptr->bin == bin )
          {
            Mes_System_Data_ptr = Mes_System_Test_Config_ptr->data;
            Mes_System_Data_ptr_find_version = Mes_System_Data_ptr;
            for ( Mes_System_Data_ptr = Mes_System_Data_ptr->next;
                  Mes_System_Data_ptr;
                  Mes_System_Data_ptr = Mes_System_Data_ptr_next )
            {
              if ( sub_4B648(Mes_System_Data_ptr_find_version->version, Mes_System_Data_ptr->version) < 0 )
              {
                Mes_System_Data_ptr_find_version = Mes_System_Data_ptr;
              }
            }

            sub_4B35C(
              Local_Config_Information->Test_Info.Test_Config_Data_Version,
              Mes_System_Data_ptr_find_version->version);
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: version: %s\n");
            sub_4B58C(tmp1, 2048u, "version: %s");
            log_to_file(tmp1, time_stamp);
            pattern_id = Mes_System_Data_ptr_find_version->pattern_id;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: pattern_id: %d\n");
            sub_4B58C(tmp1, 2048u, "pattern_id: %d");
            log_to_file(tmp1, time_stamp);
            asic_reg_id = Mes_System_Data_ptr_find_version->asic_reg_id;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: asic_reg_id: %d\n");
            sub_4B58C(tmp1, 2048u, "asic_reg_id: %d");
            log_to_file(tmp1, time_stamp);
            test_method_id = Mes_System_Data_ptr_find_version->test_method_id;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: test_method_id: %d\n");
            sub_4B58C(tmp1, 2048u, "test_method_id: %d");
            log_to_file(tmp1, time_stamp);
            Local_Config_Information->Test_Info.Voltage_Accuracy = Mes_System_Data_ptr_find_version->voltage_accuracy;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            Voltage_Accuracy = Local_Config_Information->Test_Info.Voltage_Accuracy;
            sub_4B38C("%s: Voltage_Accuracy: %d\n");
            v16 = Local_Config_Information->Test_Info.Voltage_Accuracy;
            sub_4B58C(tmp1, 2048u, "Voltage_Accuracy: %d");
            log_to_file(tmp1, time_stamp);
            Local_Config_Information->Test_Info.Fan.Fan_Speed = Mes_System_Data_ptr_find_version->fan_speed;
            Local_Config_Information->Test_Info.Test_Standard.leakage_current = Mes_System_Test_Config_ptr->leakage_current;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            leakage_current = Local_Config_Information->Test_Info.Test_Standard.leakage_current;
            sub_4B38C("%s: leakage_current: %d\n");
            v18 = Local_Config_Information->Test_Info.Test_Standard.leakage_current;
            sub_4B58C(tmp1, 2048u, "leakage_current: %d");
            log_to_file(tmp1, time_stamp);
            gTest_loop_id_array_size = Mes_System_Data_ptr_find_version->test_loop_id_number;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: gTest_loop_id_array_size: %d\n");
            sub_4B58C(tmp1, 2048u, "gTest_loop_id_array_size: %d");
            log_to_file(tmp1, time_stamp);
            if ( gTest_loop_id_array_size > 10 )
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: gTest_loop_id_array_size is %d, bigger than %d\n");
              sub_4B58C(tmp1, 2048u, "gTest_loop_id_array_size is %d, bigger than %d");
              log_to_file(tmp1, time_stamp);
              goto NEXT_CONFIGS;
            }

            gTest_loop = gTest_loop_id_array_size;
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: gTest_loop: %d\n");
            sub_4B58C(tmp1, 2048u, "gTest_loop: %d");
            log_to_file(tmp1, time_stamp);
            for ( index = 0; index < gTest_loop_id_array_size; ++index )
            {
              Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level = Mes_System_Data_ptr_find_version->test_loop_id[index];
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Level = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
              sub_4B38C("%s: Test_Loop[%d]->Level: %d\n");
              v46 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
              sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Level: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage = Mes_System_Data_ptr_find_version->pre_open_core_voltage;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Pre_Open_Core_Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage;
              sub_4B38C("%s: Test_Loop[%d]->Pre_Open_Core_Voltage: %d\n");
              v47 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Pre_Open_Core_Voltage;
              sub_4B58C(tmp1, 2048u, "Test_Loop[%d]->Pre_Open_Core_Voltage: %d");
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
          sub_4B38C("%s ");
          sub_4B38C("%s: can't find::  %s%s%s, %s, BIN%d\n");
          sub_4B58C(tmp1, 2048u, "can't find::  %s%s%s, %s, BIN%d");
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
              sub_4B38C("%s ");
              id = Mes_System_Pattern_ptr->id;
              sub_4B38C("%s: pattern[%d]->id: %d\n");
              v48 = Mes_System_Pattern_ptr->id;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->id: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Pattern_Number = Mes_System_Pattern_ptr->pattern_number;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
              sub_4B38C("%s: pattern[%d]->Pattern_Number: %d\n");
              v49 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Pattern_Number: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number = Mes_System_Pattern_ptr->invalid_core_num;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Invalid_Core_Number = Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number;
              sub_4B38C("%s: pattern[%d]->Invalid_Core_Number: %d\n");
              v50 = Local_Config_Information->Test_Info.Test_Standard.Invalid_Core_Number;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Invalid_Core_Number: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num = Mes_System_Pattern_ptr->most_hw_num;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Most_HW_Num = Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num;
              sub_4B38C("%s: pattern[%d]->Most_HW_Num: %d\n");
              v51 = Local_Config_Information->Test_Info.Test_Standard.Most_HW_Num;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Most_HW_Num: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core = Mes_System_Pattern_ptr->least_nonce_per_core;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Least_Nonce_Per_Core = Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core;
              sub_4B38C("%s: pattern[%d]->Least_Nonce_Per_Core: %d\n");
              v52 = Local_Config_Information->Test_Info.Test_Standard.Least_Nonce_Per_Core;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Least_Nonce_Per_Core: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate = Mes_System_Pattern_ptr->nonce_rate;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Nonce_Rate = Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate;
              sub_4B38C("%s: pattern[%d]->Nonce_Rate: %d\n");
              v53 = Local_Config_Information->Test_Info.Test_Standard.Nonce_Rate;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Nonce_Rate: %d");
              log_to_file(tmp1, time_stamp);
              Local_Config_Information->Test_Info.Test_Method.Midstate_Number = Mes_System_Pattern_ptr->midstate_number;
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              Midstate_Number = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
              sub_4B38C("%s: pattern[%d]->Midstate_Number: %d\n");
              v54 = Local_Config_Information->Test_Info.Test_Method.Midstate_Number;
              sub_4B58C(tmp1, 2048u, "pattern[%d]->Midstate_Number: %d");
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
            sub_4B38C("%s ");
            sub_4B38C("%s: can't find:: pattern_id: %d\n");
            sub_4B58C(tmp1, 2048u, "can't find:: pattern_id: %d");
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
                sub_4B38C("%s ");
                v28 = Mes_System_Asic_Reg_ptr->id;
                sub_4B38C("%s: asic_reg[%d]->id: %d\n");
                v55 = Mes_System_Asic_Reg_ptr->id;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->id: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel = Mes_System_Asic_Reg_ptr->ccdly_sel;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                CCdly_Sel = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
                sub_4B38C("%s: asic_reg[%d]->CCdly_Sel: %d\n");
                v56 = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->CCdly_Sel: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel = Mes_System_Asic_Reg_ptr->pwth_sel;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                Pwth_Sel = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
                sub_4B38C("%s: asic_reg[%d]->Pwth_Sel: %d\n");
                v57 = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->Pwth_Sel: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode = Mes_System_Asic_Reg_ptr->swpf_mode;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                Swpf_Mode = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
                sub_4B38C("%s: asic_reg[%d]->Swpf_Mode: %d\n");
                v58 = Local_Config_Information->Test_Info.Asic_Register.Swpf_Mode;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->Swpf_Mode: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode = Mes_System_Asic_Reg_ptr->pulse_mode;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                Pulse_Mode = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
                sub_4B38C("%s: asic_reg[%d]->Pulse_Mode: %d\n");
                v59 = Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->Pulse_Mode: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Clk_Sel = Mes_System_Asic_Reg_ptr->clk_sel;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                Clk_Sel = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
                sub_4B38C("%s: asic_reg[%d]->Clk_Sel: %d\n");
                v60 = Local_Config_Information->Test_Info.Asic_Register.Clk_Sel;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->Clk_Sel: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En = Mes_System_Asic_Reg_ptr->ro_relay_en;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                RO_Relay_En = Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En;
                sub_4B38C("%s: asic_reg[%d]->RO_Relay_En: %d\n");
                v61 = Local_Config_Information->Test_Info.Asic_Register.RO_Relay_En;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->RO_Relay_En: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En = Mes_System_Asic_Reg_ptr->ro_relay_en;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                CO_Relay_En = Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En;
                sub_4B38C("%s: asic_reg[%d]->CO_Relay_En: %d\n");
                v62 = Local_Config_Information->Test_Info.Asic_Register.CO_Relay_En;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->CO_Relay_En: %d");
                log_to_file(tmp1, time_stamp);
                Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel = Mes_System_Asic_Reg_ptr->diode_vdd_mux_sel;
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                Diode_Vdd_Mux_Sel = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
                sub_4B38C("%s: asic_reg[%d]->Diode_Vdd_Mux_Sel: %d\n");
                v63 = Local_Config_Information->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
                sub_4B58C(tmp1, 2048u, "asic_reg[%d]->Diode_Vdd_Mux_Sel: %d");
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
              sub_4B38C("%s ");
              sub_4B38C("%s: can't find:: asic_reg_id: %d\n");
              sub_4B58C(tmp1, 2048u, "can't find:: asic_reg_id: %d");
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
                  sub_4B38C("%s ");
                  v37 = Mes_System_Test_Method_ptr->id;
                  sub_4B38C("%s: test_method[%d]->id: %d\n");
                  v64 = Mes_System_Test_Method_ptr->id;
                  sub_4B58C(tmp1, 2048u, "test_method[%d]->id: %d");
                  log_to_file(tmp1, time_stamp);
                  if ( sub_4B648(Mes_System_Test_Method_ptr->method, "SOFTWARE_PATTERN") )
                  {
                    if ( sub_4B648(Mes_System_Test_Method_ptr->method, "SUPER_SOFTWARE_PATTERN") )
                    {
                      if ( sub_4B648(Mes_System_Test_Method_ptr->method, "HARDWARE_PATTERN") )
                      {
                        if ( sub_4B648(Mes_System_Test_Method_ptr->method, "AUTOGEN_PATTERN") )
                        {
                          Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                          print_time_stamp(time_stamp, 48);
                          sub_4B38C("%s ");
                          sub_4B38C("%s: test_method[%d]: %s. error\n");
                          sub_4B58C(tmp1, 2048u, "test_method[%d]: %s. error");
                        }
                        else
                        {
                          Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                          Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 1;
                          print_time_stamp(time_stamp, 48);
                          sub_4B38C("%s ");
                          Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
                          sub_4B38C("%s: Software_Pattern : %s\n");
                          Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern;
                          sub_4B58C(tmp1, 2048u, "Software_Pattern : %s");
                        }

                        log_to_file(tmp1, time_stamp);
                      }
                      else
                      {
                        Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                        Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 1;
                        Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                        print_time_stamp(time_stamp, 48);
                        sub_4B38C("%s ");
                        Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
                        sub_4B38C("%s: Software_Pattern : %s\n");
                        Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern;
                        sub_4B58C(tmp1, 2048u, "Software_Pattern : %s");
                        log_to_file(tmp1, time_stamp);
                      }
                    }
                    else
                    {
                      Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 0;
                      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 1;
                      Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                      Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C("%s ");
                      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
                      sub_4B38C("%s: Super_Software_Pattern : %s\n");
                      Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern;
                      sub_4B58C(tmp1, 2048u, "Super_Software_Pattern : %s");
                      log_to_file(tmp1, time_stamp);
                    }
                  }
                  else
                  {
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern = 1;
                    Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern = 0;
                    Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern = 0;
                    print_time_stamp(time_stamp, 48);
                    sub_4B38C("%s ");
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
                    sub_4B38C("%s: Software_Pattern : %s\n");
                    Local_Config_Information->Test_Info.Test_Method.Software_Pattern;
                    sub_4B58C(tmp1, 2048u, "Software_Pattern : %s");
                    log_to_file(tmp1, time_stamp);
                  }

                  find_test_method = 1;
                  break;
                }

                Mes_System_Test_Method_ptr = Mes_System_Test_Method_ptr->next;
                ++test_method_array_index;
              }

              if ( !find_test_method )
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: can't find:: test_method_id: %d\n");
                sub_4B58C(tmp1, 2048u, "can't find:: test_method_id: %d");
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
                      sub_4B38C("%s ");
                      v38 = Mes_System_Test_Loop_ptr->id;
                      sub_4B38C("%s: test_loop[%d]->id: %d\n");
                      v65 = Mes_System_Test_Loop_ptr->id;
                      sub_4B58C(tmp1, 2048u, "test_loop[%d]->id: %d");
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence = Mes_System_Test_Loop_ptr->frequency;
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C("%s ");
                      Frequence = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence;
                      sub_4B38C("%s: test_loop[%d]->Frequence: %d\n");
                      v66 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Frequence;
                      sub_4B58C(tmp1, 2048u, "test_loop[%d]->Frequence: %d");
                      log_to_file(tmp1, time_stamp);
                      Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage = Mes_System_Test_Loop_ptr->voltage;
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C("%s ");
                      Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage;
                      sub_4B38C("%s: test_loop[%d]->Voltage: %d\n");
                      v67 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Voltage;
                      sub_4B58C(tmp1, 2048u, "test_loop[%d]->Voltage: %d");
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
                    sub_4B38C("%s ");
                    v41 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
                    sub_4B38C("%s: can't find:: test_loop id: %d\n");
                    v42 = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[index].Level;
                    sub_4B58C(tmp1, 2048u, "can't find:: test_loop id: %d");
                    log_to_file(tmp1, time_stamp);
                  }
                }

                if ( find_all_test_loop )
                {
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: find all test standard\n");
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
