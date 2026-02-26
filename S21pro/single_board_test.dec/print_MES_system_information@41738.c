void print_MES_system_information()
{
  Mes_System_Data *Mes_System_Data_ptr; // [sp+108h] [bp+108h]
  Mes_System_Test_Config *Mes_System_Test_Config_ptr; // [sp+10Ch] [bp+10Ch]
  Mes_System_Test_Loop *Mes_System_Test_Loop_ptr; // [sp+110h] [bp+110h]
  Mes_System_Test_Method *Mes_System_Test_Method_ptr; // [sp+114h] [bp+114h]
  Mes_System_Asic_Reg *Mes_System_Asic_Reg_ptr; // [sp+118h] [bp+118h]
  Mes_System_Pattern *Mes_System_Pattern_ptr; // [sp+11Ch] [bp+11Ch]
  Mes_System_Hw_Info *Mes_System_Hw_Info_ptr; // [sp+120h] [bp+120h]
  Mes_System_Configs *Mes_System_Configs_ptr; // [sp+124h] [bp+124h]
  size_t test_loop_id_array_index; // [sp+128h] [bp+128h]
  size_t data_array_index; // [sp+12Ch] [bp+12Ch]
  size_t test_config_array_index; // [sp+130h] [bp+130h]
  size_t test_loop_array_index; // [sp+134h] [bp+134h]
  size_t test_method_array_index; // [sp+138h] [bp+138h]
  size_t asic_reg_array_index; // [sp+13Ch] [bp+13Ch]
  size_t pattern_array_index; // [sp+140h] [bp+140h]
  size_t power_version_array_index; // [sp+144h] [bp+144h]
  size_t hw_info_array_index; // [sp+148h] [bp+148h]
  size_t configs_array_index; // [sp+14Ch] [bp+14Ch]

  configs_array_index = 0;
  hw_info_array_index = 0;
  pattern_array_index = 0;
  asic_reg_array_index = 0;
  test_method_array_index = 0;
  test_loop_array_index = 0;
  test_config_array_index = 0;
  data_array_index = 0;
  Mes_System_Configs_ptr = Mes_System_Config_File_Information->result.configs;
  while ( Mes_System_Configs_ptr )
  {
    Mes_System_Hw_Info_ptr = Mes_System_Configs_ptr->hw_info;
    while ( Mes_System_Hw_Info_ptr )
    {
      for ( power_version_array_index = 0;
            power_version_array_index < gPower_version_array_size;
            ++power_version_array_index )
      {
        ;
      }

      Mes_System_Hw_Info_ptr = Mes_System_Hw_Info_ptr->next;
      ++hw_info_array_index;
    }

    Mes_System_Pattern_ptr = Mes_System_Configs_ptr->rule.pattern;
    while ( Mes_System_Pattern_ptr )
    {
      Mes_System_Pattern_ptr = Mes_System_Pattern_ptr->next;
      ++pattern_array_index;
    }

    Mes_System_Asic_Reg_ptr = Mes_System_Configs_ptr->rule.asic_reg;
    while ( Mes_System_Asic_Reg_ptr )
    {
      Mes_System_Asic_Reg_ptr = Mes_System_Asic_Reg_ptr->next;
      ++asic_reg_array_index;
    }

    Mes_System_Test_Method_ptr = Mes_System_Configs_ptr->rule.test_method;
    while ( Mes_System_Test_Method_ptr )
    {
      Mes_System_Test_Method_ptr = Mes_System_Test_Method_ptr->next;
      ++test_method_array_index;
    }

    Mes_System_Test_Loop_ptr = Mes_System_Configs_ptr->rule.test_loop;
    while ( Mes_System_Test_Loop_ptr )
    {
      Mes_System_Test_Loop_ptr = Mes_System_Test_Loop_ptr->next;
      ++test_loop_array_index;
    }

    Mes_System_Test_Config_ptr = Mes_System_Configs_ptr->test_config;
    while ( Mes_System_Test_Config_ptr )
    {
      Mes_System_Data_ptr = Mes_System_Test_Config_ptr->data;
      while ( Mes_System_Data_ptr )
      {
        for ( test_loop_id_array_index = 0; test_loop_id_array_index < gTest_loop_id_array_size; ++test_loop_id_array_index )
        {
          ;
        }

        Mes_System_Data_ptr = Mes_System_Data_ptr->next;
        ++data_array_index;
      }

      Mes_System_Test_Config_ptr = Mes_System_Test_Config_ptr->next;
      ++test_config_array_index;
    }

    Mes_System_Configs_ptr = Mes_System_Configs_ptr->next;
    ++configs_array_index;
  }
}
