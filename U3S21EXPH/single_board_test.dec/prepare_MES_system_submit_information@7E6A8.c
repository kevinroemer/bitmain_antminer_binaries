bool __cdecl prepare_MES_system_submit_information(uint32_t test_loop_index, bool sweep_mode)
{
  float v2; // s0
  json_t *v3; // r0
  json_t_0 *v4; // r0
  json_t_0 *v5; // r0
  json_t *v6; // r0
  json_t *v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  const char *v10; // r0
  const char *v11; // r0
  const char *v12; // r0
  const char *v13; // r0
  const char *v14; // r0
  json_t *v15; // r0
  const char *v16; // r0
  const char *v17; // r0
  const char *v18; // r0
  const char *v19; // r0
  json_t *v20; // r0
  uint32_t v21; // r0
  json_t *v22; // r0
  json_t *v23; // r0
  const char *v24; // r0
  const char *v25; // r0
  const char *v26; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  uint16_t time_stamp_0[256]; // [sp+48h] [bp+38h] BYREF
  char tmp1[2048]; // [sp+248h] [bp+238h] BYREF
  test_ctx level_info; // [sp+A48h] [bp+A38h] BYREF
  char data[12]; // [sp+A58h] [bp+A48h] BYREF
  json_error_t error; // [sp+A64h] [bp+A54h] BYREF
  json_t *pattern_asic_nonces_array[256]; // [sp+B60h] [bp+B50h] BYREF
  json_t *sensors_datas_values_array[8]; // [sp+F60h] [bp+F50h] BYREF
  json_t *sensors_datas_array[8]; // [sp+F80h] [bp+F70h] BYREF
  json_t *commons_array[8]; // [sp+FA0h] [bp+F90h] BYREF
  json_t *asic_nonces_array[8]; // [sp+FC0h] [bp+FB0h] BYREF
  json_t *sensors_array[8]; // [sp+FE0h] [bp+FD0h] BYREF
  json_t *datas_array[8]; // [sp+1000h] [bp+FF0h] BYREF
  uint32_t bin_num; // [sp+1020h] [bp+1010h]
  size_t sensors_chip_datas_array_index; // [sp+1024h] [bp+1014h]
  size_t sensors_pic_datas_array_index; // [sp+1028h] [bp+1018h]
  size_t sensors_chip_datas_array_size; // [sp+102Ch] [bp+101Ch]
  size_t sensors_pic_datas_array_size; // [sp+1030h] [bp+1020h]
  size_t pattern_asic_nonces_array_size; // [sp+1034h] [bp+1024h]
  size_t sensors_datas_values_array_size; // [sp+1038h] [bp+1028h]
  size_t sensors_datas_array_size; // [sp+103Ch] [bp+102Ch]
  size_t commons_array_size; // [sp+1040h] [bp+1030h]
  size_t asic_nonces_array_size; // [sp+1044h] [bp+1034h]
  size_t sensors_array_size; // [sp+1048h] [bp+1038h]
  size_t datas_array_size; // [sp+104Ch] [bp+103Ch]
  json_t_0 *commons_msg; // [sp+1050h] [bp+1040h]
  json_t_0 *commons_code; // [sp+1054h] [bp+1044h]
  json_t_0 *commons_name; // [sp+1058h] [bp+1048h]
  json_t_0 *pattern_asic_nonces; // [sp+105Ch] [bp+104Ch]
  json_t_0 *pattern_asic_number; // [sp+1060h] [bp+1050h]
  json_t_0 *pattern_msg; // [sp+1064h] [bp+1054h]
  json_t_0 *pattern_code; // [sp+1068h] [bp+1058h]
  json_t_0 *pattern_nonce_rate; // [sp+106Ch] [bp+105Ch]
  json_t_0 *sensors_datas_values; // [sp+1070h] [bp+1060h]
  json_t_0 *sensors_datas_msg; // [sp+1074h] [bp+1064h]
  json_t_0 *sensors_datas_code; // [sp+1078h] [bp+1068h]
  json_t_0 *sensors_datas_type; // [sp+107Ch] [bp+106Ch]
  json_t_0 *sensors_datas_id; // [sp+1080h] [bp+1070h]
  json_t_0 *sensors_datas; // [sp+1084h] [bp+1074h]
  json_t_0 *sensors_name; // [sp+1088h] [bp+1078h]
  json_t_0 *commons; // [sp+108Ch] [bp+107Ch]
  json_t_0 *pattern; // [sp+1090h] [bp+1080h]
  json_t_0 *sensors; // [sp+1094h] [bp+1084h]
  json_t_0 *result; // [sp+1098h] [bp+1088h]
  json_t_0 *rule_result; // [sp+109Ch] [bp+108Ch]
  json_t_0 *rule_level; // [sp+10A0h] [bp+1090h]
  json_t_0 *rule_version; // [sp+10A4h] [bp+1094h]
  json_t_0 *bin; // [sp+10A8h] [bp+1098h]
  json_t_0 *ft_version; // [sp+10ACh] [bp+109Ch]
  json_t_0 *chip_technology; // [sp+10B0h] [bp+10A0h]
  json_t_0 *bom_version; // [sp+10B4h] [bp+10A4h]
  json_t_0 *hardware_version; // [sp+10B8h] [bp+10A8h]
  json_t_0 *order_id; // [sp+10BCh] [bp+10ACh]
  json_t_0 *sn1; // [sp+10C0h] [bp+10B0h]
  json_t_0 *board_name; // [sp+10C4h] [bp+10B4h]
  json_t_0 *miner_type; // [sp+10C8h] [bp+10B8h]
  json_t_0 *datas; // [sp+10CCh] [bp+10BCh]
  json_t_0 *software_commit_id; // [sp+10D0h] [bp+10C0h]
  json_t_0 *params; // [sp+10D4h] [bp+10C4h]
  json_t_0 *Config_File; // [sp+10D8h] [bp+10C8h]
  bool temp; // [sp+10DEh] [bp+10CEh]
  bool ret; // [sp+10DFh] [bp+10CFh]
  uint32_t test_result; // [sp+10E0h] [bp+10D0h]
  uint32_t nonce_rate_temp; // [sp+10E4h] [bp+10D4h]
  uint32_t i; // [sp+10E8h] [bp+10D8h]
  char *template_ptr; // [sp+10ECh] [bp+10DCh]
  size_t commons_array_index; // [sp+10F0h] [bp+10E0h]
  size_t pattern_asic_nonces_array_index; // [sp+10F4h] [bp+10E4h]
  size_t sensors_datas_values_array_index; // [sp+10F8h] [bp+10E8h]
  size_t sensors_array_index; // [sp+10FCh] [bp+10ECh]
  size_t datas_array_index; // [sp+1100h] [bp+10F0h]
  size_t sensors_datas_array_index; // [sp+1104h] [bp+10F4h]
  json_int_t v102; // 0:r2.8

  Config_File = nullptr;
  params = nullptr;
  software_commit_id = nullptr;
  datas = nullptr;
  miner_type = nullptr;
  board_name = nullptr;
  sn1 = nullptr;
  order_id = nullptr;
  hardware_version = nullptr;
  bom_version = nullptr;
  chip_technology = nullptr;
  ft_version = nullptr;
  bin = nullptr;
  rule_version = nullptr;
  rule_level = nullptr;
  rule_result = nullptr;
  result = nullptr;
  sensors = nullptr;
  pattern = nullptr;
  commons = nullptr;
  sensors_name = nullptr;
  sensors_datas = nullptr;
  sensors_datas_id = nullptr;
  sensors_datas_type = nullptr;
  sensors_datas_code = nullptr;
  sensors_datas_msg = nullptr;
  sensors_datas_values = nullptr;
  pattern_nonce_rate = nullptr;
  pattern_code = nullptr;
  pattern_msg = nullptr;
  pattern_asic_number = nullptr;
  pattern_asic_nonces = nullptr;
  commons_name = nullptr;
  commons_code = nullptr;
  commons_msg = nullptr;
  memset(datas_array, 0, sizeof(datas_array));
  memset(sensors_array, 0, sizeof(sensors_array));
  memset(asic_nonces_array, 0, sizeof(asic_nonces_array));
  memset(commons_array, 0, sizeof(commons_array));
  memset(sensors_datas_array, 0, sizeof(sensors_datas_array));
  memset(sensors_datas_values_array, 0, sizeof(sensors_datas_values_array));
  memset(pattern_asic_nonces_array, 0, sizeof(pattern_asic_nonces_array));
  datas_array_size = 0;
  sensors_array_size = 0;
  asic_nonces_array_size = 0;
  commons_array_size = 0;
  sensors_datas_array_size = 0;
  sensors_datas_values_array_size = 0;
  pattern_asic_nonces_array_size = 0;
  sensors_pic_datas_array_size = 0;
  sensors_chip_datas_array_size = 0;
  sensors_datas_array_index = 0;
  datas_array_index = 0;
  sensors_array_index = 0;
  sensors_datas_values_array_index = 0;
  pattern_asic_nonces_array_index = 0;
  commons_array_index = 0;
  sensors_pic_datas_array_index = 0;
  sensors_chip_datas_array_index = 0;
  template_ptr = nullptr;
  i = 0;
  bin_num = 0;
  memset(data, 0, 10);
  nonce_rate_temp = 0;
  test_result = 31;
  ret = 1;
  temp = 1;
  if ( sweep_mode )
  {
    print_time_stamp((char *)time_stamp_0, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: this is sweep mode mes info.\n");
    strcpy(tmp1, "this is sweep mode mes info.");
    log_to_file(tmp1, (char *)time_stamp_0);
  }

  memset(submit_result_handshake_information, 0, sizeof(submit_result_handshake_information));
  Config_File = (json_t_0 *)json_load_file(
                              "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini",
                              0,
                              &error);
  if ( Config_File && !*(_DWORD *)Config_File->gap0 )
  {
    template_ptr = json_dumps((const json_t *)Config_File, 0);
    print_time_stamp((char *)time_stamp_0, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: content: %s\n");
    sub_4B58C(tmp1, 2048u, "content: %s");
    log_to_file(tmp1, (char *)time_stamp_0);
    params = (json_t_0 *)json_object_get((const json_t *)Config_File, "params");
    if ( params && !*(_DWORD *)params->gap0 )
    {
      software_commit_id = (json_t_0 *)json_object_get((const json_t *)params, "software_commit_id");
      if ( software_commit_id && *(_DWORD *)software_commit_id->gap0 == 2 )
      {
        json_string_set((json_t *)software_commit_id, zhiju_software_commit_id);
        print_time_stamp((char *)time_stamp_0, 48);
        sub_4B38C("%s ");
        json_string_value((const json_t *)software_commit_id);
        sub_4B38C("%s: software_commit_id: %s\n");
        json_string_value((const json_t *)software_commit_id);
        sub_4B58C(tmp1, 2048u, "software_commit_id: %s");
        log_to_file(tmp1, (char *)time_stamp_0);
        datas = (json_t_0 *)json_object_get((const json_t *)params, "datas");
        if ( datas && *(_DWORD *)datas->gap0 == 1 )
        {
          datas_array_size = json_array_size((const json_t *)datas);
          for ( datas_array_index = 0; datas_array_index < datas_array_size; ++datas_array_index )
          {
            v3 = json_array_get((const json_t *)datas, datas_array_index);
            datas_array[datas_array_index] = v3;
            if ( !datas_array[datas_array_index] || datas_array[datas_array_index]->type )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out datas_array[%d] in datas\n");
              sub_4B58C(tmp1, 2048u, "Can't read out datas_array[%d] in datas");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            miner_type = (json_t_0 *)json_object_get(datas_array[datas_array_index], "miner_type");
            if ( !miner_type || *(_DWORD *)miner_type->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out miner_type in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out miner_type in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)miner_type, Local_Config_Information->Hash_Board.Miner_Type);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)miner_type);
            sub_4B38C("%s: miner_type: %s\n");
            json_string_value((const json_t *)miner_type);
            sub_4B58C(tmp1, 2048u, "miner_type: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            board_name = (json_t_0 *)json_object_get(datas_array[datas_array_index], "board_name");
            if ( !board_name || *(_DWORD *)board_name->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out board_name in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out board_name in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)board_name, Local_Config_Information->Hash_Board.Board_Name);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)board_name);
            sub_4B38C("%s: board_name: %s\n");
            json_string_value((const json_t *)board_name);
            sub_4B58C(tmp1, 2048u, "board_name: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            sn1 = (json_t_0 *)json_object_get(datas_array[datas_array_index], "sn");
            if ( !sn1 || *(_DWORD *)sn1->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out sn in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out sn in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)sn1, sn.board_sn);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)sn1);
            sub_4B38C("%s: sn: %s\n");
            json_string_value((const json_t *)sn1);
            sub_4B58C(tmp1, 2048u, "sn: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            order_id = (json_t_0 *)json_object_get(datas_array[datas_array_index], "order_id");
            if ( !order_id || *(_DWORD *)order_id->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out order_id in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out order_id in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)order_id, qr_code.factory_job);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)order_id);
            sub_4B38C("%s: order_id: %s\n");
            json_string_value((const json_t *)order_id);
            sub_4B58C(tmp1, 2048u, "order_id: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            hardware_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "hardware_version");
            if ( !hardware_version || *(_DWORD *)hardware_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out hardware_version in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out hardware_version in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 0, 3u, data);
            json_string_set((json_t *)hardware_version, data);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)hardware_version);
            sub_4B38C("%s: hardware_version: %s\n");
            json_string_value((const json_t *)hardware_version);
            sub_4B58C(tmp1, 2048u, "hardware_version: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            bom_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "bom_version");
            if ( !bom_version || *(_DWORD *)bom_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out bom_version in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out bom_version in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 3u, 2u, data);
            json_string_set((json_t *)bom_version, data);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)bom_version);
            sub_4B38C("%s: bom_version: %s\n");
            json_string_value((const json_t *)bom_version);
            sub_4B58C(tmp1, 2048u, "bom_version: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            chip_technology = (json_t_0 *)json_object_get(datas_array[datas_array_index], "chip_technology");
            if ( !chip_technology || *(_DWORD *)chip_technology->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out chip_technology in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out chip_technology in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 5u, 2u, data);
            json_string_set((json_t *)chip_technology, data);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)chip_technology);
            sub_4B38C("%s: chip_technology: %s\n");
            json_string_value((const json_t *)chip_technology);
            sub_4B58C(tmp1, 2048u, "chip_technology: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            ft_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "ft_version");
            if ( !ft_version || *(_DWORD *)ft_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out ft_version in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out ft_version in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)ft_version, qr_code.chip_ftversion);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)ft_version);
            sub_4B38C("%s: ft_version: %s\n");
            json_string_value((const json_t *)ft_version);
            sub_4B58C(tmp1, 2048u, "ft_version: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            bin = (json_t_0 *)json_object_get(datas_array[datas_array_index], "bin");
            if ( !bin || *(_DWORD *)bin->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out bin in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out bin in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            bin_num = get_chip_bin(&qr_code);
            if ( bin_num == 255 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: chip bin is BIN%d, error\n");
              sub_4B58C(tmp1, 2048u, "chip bin is BIN%d, error");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_integer_set((json_t *)bin, bin_num);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_integer_value((const json_t *)bin);
            sub_4B38C("%s: bin: %d\n");
            json_integer_value((const json_t *)bin);
            sub_4B58C(tmp1, 2048u, "bin: %d");
            log_to_file(tmp1, (char *)time_stamp_0);
            rule_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_version");
            if ( !rule_version || *(_DWORD *)rule_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out rule_version in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out rule_version in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)rule_version, Local_Config_Information->Test_Info.Test_Config_Data_Version);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)rule_version);
            sub_4B38C("%s: rule_version: %s\n");
            json_string_value((const json_t *)rule_version);
            sub_4B58C(tmp1, 2048u, "rule_version: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            rule_level = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_level");
            memset(&level_info, 0, sizeof(level_info));
            if ( sweep_mode )
            {
              get_match_level(&level_info);
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Sweep level:%d\n");
              sub_4B58C(tmp1, 2048u, "Sweep level:%d");
              log_to_file(tmp1, (char *)time_stamp_0);
            }

            if ( !rule_level || *(_DWORD *)rule_level->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out rule_level in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out rule_level in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            if ( sweep_mode )
            {
              if ( level_info.level <= 0 )
              {
                json_integer_set((json_t *)rule_level, gHistory_Result[test_loop_index].level + 100);
              }
              else
              {
                json_integer_set((json_t *)rule_level, level_info.level);
              }
            }
            else
            {
              if ( gHistory_Result[test_loop_index].test_standard == 240 )
              {
                LODWORD(v102) = gHistory_Result[test_loop_index].level + 100;
              }
              else
              {
                LODWORD(v102) = 100 * gHistory_Result[test_loop_index].test_standard
                              + gHistory_Result[test_loop_index].level;
              }

              HIDWORD(v102) = 0;
              json_integer_set((json_t *)rule_level, v102);
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              json_integer_value((const json_t *)rule_level);
              sub_4B38C("%s: rule_level: %d\n");
              json_integer_value((const json_t *)rule_level);
              sub_4B58C(tmp1, 2048u, "rule_level: %d");
              log_to_file(tmp1, (char *)time_stamp_0);
            }

            rule_result = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_result");
            if ( !rule_result || *(_DWORD *)rule_result->gap0 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out rule_result in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out rule_result in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            result = (json_t_0 *)json_object_get((const json_t *)rule_result, "result");
            if ( (!result || *(_DWORD *)result->gap0 != 5) && (!result || *(_DWORD *)result->gap0 != 6) )
            {
              goto LABEL_x80140;
            }

            temp = 1;
            if ( sweep_mode )
            {
              if ( level_info.level <= 0 )
              {
                test_result &= ~1u;
                test_result &= ~2u;
                temp = 0;
              }

              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: sweep test_result: 0x%08x\n");
              sub_4B58C(tmp1, 2048u, "sweep test_result: 0x%08x");
              log_to_file(tmp1, (char *)time_stamp_0);
            }
            else
            {
              if ( gHistory_Result[test_loop_index].test_standard )
              {
                if ( gHistory_Result[test_loop_index].test_standard == 1 )
                {
                  test_result &= ~1u;
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: LOOSE_STANDARD: ASIC_OK, fail\n");
                  strcpy(tmp1, "LOOSE_STANDARD: ASIC_OK, fail");
                }
                else
                {
                  temp = 0;
                  test_result &= ~1u;
                  test_result &= ~2u;
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail\n");
                  strcpy(tmp1, "PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail");
                }

                log_to_file(tmp1, (char *)time_stamp_0);
              }
              else
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK\n");
                strcpy(tmp1, "STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( !gHistory_Result[test_loop_index].eeprom_ok )
              {
                temp = 0;
                test_result &= ~4u;
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: EEPROM_OK, fail\n");
                strcpy(tmp1, "EEPROM_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
                && !gHistory_Result[test_loop_index].pic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~8u;
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: PIC_SENSOR_OK, fail\n");
                strcpy(tmp1, "PIC_SENSOR_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
                && !gHistory_Result[test_loop_index].asic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~0x10u;
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: ASIC_SENSOR_OK, fail\n");
                strcpy(tmp1, "ASIC_SENSOR_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }
            }

            if ( temp )
            {
              v4 = (json_t_0 *)json_true();
              json_object_set(rule_result, "result", v4);
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: set result as true\n");
              strcpy(tmp1, "set result as true");
            }
            else
            {
              v5 = (json_t_0 *)json_false();
              json_object_set(rule_result, "result", v5);
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: set result as false\n");
              strcpy(tmp1, "set result as false");
            }

            log_to_file(tmp1, (char *)time_stamp_0);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: test_result: 0x%08x\n");
            sub_4B58C(tmp1, 2048u, "test_result: 0x%08x");
            log_to_file(tmp1, (char *)time_stamp_0);
            result = (json_t_0 *)json_object_get((const json_t *)rule_result, "result");
            if ( (!result || *(_DWORD *)result->gap0 != 5) && (!result || *(_DWORD *)result->gap0 != 6) )
            {
LABEL_x80140:
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out result in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out result in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            if ( result )
            {
              *(_DWORD *)result->gap0;
            }

            sub_4B38C("%s: result: %s\n");
            if ( result )
            {
              *(_DWORD *)result->gap0;
            }

            sub_4B58C(tmp1, 2048u, "result: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            sensors = (json_t_0 *)json_object_get((const json_t *)rule_result, "sensors");
            if ( !sensors || *(_DWORD *)sensors->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out sensors in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out sensors in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            sensors_array_size = json_array_size((const json_t *)sensors);
            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
              && json_array_remove((json_t *)sensors, 0) )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't remove pic sensors template %s\n");
              sub_4B58C(tmp1, 2048u, "Can't remove pic sensors template %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
              && json_array_remove((json_t *)sensors, 0) )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't remove CtrlBoard sensors template %s\n");
              sub_4B58C(tmp1, 2048u, "Can't remove CtrlBoard sensors template %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: remove asic sensors template\n");
              strcpy(tmp1, "remove asic sensors template");
              log_to_file(tmp1, (char *)time_stamp_0);
              if ( json_array_remove((json_t *)sensors, 0) )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't remove asic sensors template %s\n");
                sub_4B58C(tmp1, 2048u, "Can't remove asic sensors template %s");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: remove Switch sensors template\n");
              strcpy(tmp1, "remove Switch sensors template");
              log_to_file(tmp1, (char *)time_stamp_0);
              if ( json_array_remove((json_t *)sensors, 0) )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't remove Switch sensors template %s\n");
                sub_4B58C(tmp1, 2048u, "Can't remove Switch sensors template %s");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            sensors_array_size = json_array_size((const json_t *)sensors);
            for ( sensors_array_index = 0; sensors_array_index < sensors_array_size; ++sensors_array_index )
            {
              v6 = json_array_get((const json_t *)sensors, sensors_array_index);
              sensors_array[sensors_array_index] = v6;
              if ( !sensors_array[sensors_array_index] || sensors_array[sensors_array_index]->type )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out sensors[%d] in sensor\n");
                sub_4B58C(tmp1, 2048u, "Can't read out sensors[%d] in sensor");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              sensors_name = (json_t_0 *)json_object_get(sensors_array[sensors_array_index], "name");
              if ( !sensors_name || *(_DWORD *)sensors_name->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out name in sensors[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out name in sensors[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              json_string_value((const json_t *)sensors_name);
              sub_4B38C("%s: name in sensors[%d]: %s\n");
              json_string_value((const json_t *)sensors_name);
              sub_4B58C(tmp1, 2048u, "name in sensors[%d]: %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              sensors_datas = (json_t_0 *)json_object_get(sensors_array[sensors_array_index], "datas");
              if ( !sensors_datas || *(_DWORD *)sensors_datas->gap0 != 1 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out datas in sensors_array[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out datas in sensors_array[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              sensors_datas_array_size = json_array_size((const json_t *)sensors_datas);
              for ( sensors_datas_array_index = 0;
                    sensors_datas_array_index < sensors_datas_array_size;
                    ++sensors_datas_array_index )
              {
                v7 = json_array_get((const json_t *)sensors_datas, sensors_datas_array_index);
                sensors_datas_array[sensors_datas_array_index] = v7;
                if ( !sensors_datas_array[sensors_datas_array_index]
                  || sensors_datas_array[sensors_datas_array_index]->type )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_id = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "id");
                if ( !sensors_datas_id || *(_DWORD *)sensors_datas_id->gap0 != 3 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out id in sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out id in sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                json_integer_set((json_t *)sensors_datas_id, sensors_datas_array_index);
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                json_integer_value((const json_t *)sensors_datas_id);
                sub_4B38C("%s: sensors[%d]->datas[%d]->id: %d\n");
                json_integer_value((const json_t *)sensors_datas_id);
                sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->id: %d");
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_type = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "type");
                if ( !sensors_datas_type || *(_DWORD *)sensors_datas_type->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out type in sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out type in sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                v8 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v8, "PIC") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B38C("%s: sensors[%d]->datas[%d]->type: %s\n");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->type: %s");
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                v9 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v9, "CTRLBOARD") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B38C("%s: sensors[%d]->datas[%d]->type: %s\n");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->type: %s");
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                v10 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v10, "CHIP") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B38C("%s: sensors[%d]->datas[%d]->type: %s\n");
                  json_string_value((const json_t *)sensors_datas_type);
                  sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->type: %s");
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                sensors_datas_code = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "code");
                if ( !sensors_datas_code || *(_DWORD *)sensors_datas_code->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out code in sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out code in sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                json_string_set((json_t *)sensors_datas_code, "0");
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                json_string_value((const json_t *)sensors_datas_code);
                sub_4B38C("%s: sensors[%d]->datas[%d]->code: %s\n");
                json_string_value((const json_t *)sensors_datas_code);
                sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->code: %s");
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_msg = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "msg");
                if ( !sensors_datas_msg || *(_DWORD *)sensors_datas_msg->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out msg in sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out msg in sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                v11 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v11, "PIC") )
                {
                  if ( (test_result & 8) != 0 )
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ng");
                  }
                }

                v12 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v12, "CTRLBOARD") )
                {
                  if ( (test_result & 8) != 0 )
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ng");
                  }
                }

                v13 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v13, "ASIC") )
                {
                  if ( (test_result & 0x10) != 0 )
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ng");
                  }
                }

                v14 = json_string_value((const json_t *)sensors_name);
                if ( !sub_4B648(v14, "SWITCH") )
                {
                  json_string_set((json_t *)sensors_datas_msg, "ng");
                }

                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                json_string_value((const json_t *)sensors_datas_msg);
                sub_4B38C("%s: sensors[%d]->datas[%d]->msg: %s\n");
                json_string_value((const json_t *)sensors_datas_msg);
                sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->msg: %s");
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_values = (json_t_0 *)json_object_get(
                                                     sensors_datas_array[sensors_datas_array_index],
                                                     "values");
                if ( !sensors_datas_values || *(_DWORD *)sensors_datas_values->gap0 != 1 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: Can't read out values in sensors[%d]->datas[%d]\n");
                  sub_4B58C(tmp1, 2048u, "Can't read out values in sensors[%d]->datas[%d]");
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_values_array_size = json_array_size((const json_t *)sensors_datas_values);
                for ( sensors_datas_values_array_index = 0;
                      sensors_datas_values_array_index < sensors_datas_values_array_size;
                      ++sensors_datas_values_array_index )
                {
                  v15 = json_array_get((const json_t *)sensors_datas_values, sensors_datas_values_array_index);
                  sensors_datas_values_array[sensors_datas_values_array_index] = v15;
                  if ( !sensors_datas_values_array[sensors_datas_values_array_index]
                    || sensors_datas_values_array[sensors_datas_values_array_index]->type != JSON_INTEGER )
                  {
                    print_time_stamp((char *)time_stamp_0, 48);
                    sub_4B38C("%s ");
                    sub_4B38C("%s: Can't find values[%d] in sensors[%d]->datas[%d]\n");
                    sub_4B58C(tmp1, 2048u, "Can't find values[%d] in sensors[%d]->datas[%d]");
                    log_to_file(tmp1, (char *)time_stamp_0);
                    ret = 0;
                    goto FAIL;
                  }

                  v16 = json_string_value((const json_t *)sensors_name);
                  if ( !sub_4B648(v16, "PIC") )
                  {
                    json_integer_set(
                      sensors_datas_values_array[sensors_datas_values_array_index],
                      gHistory_Result[test_loop_index].sensor_local_temperature_from_pic[sensors_datas_array_index]);
                  }

                  v17 = json_string_value((const json_t *)sensors_name);
                  if ( !sub_4B648(v17, "CTRLBOARD") )
                  {
                    json_integer_set(
                      sensors_datas_values_array[sensors_datas_values_array_index],
                      gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard[sensors_datas_array_index]);
                  }

                  v18 = json_string_value((const json_t *)sensors_name);
                  if ( !sub_4B648(v18, "CHIP") )
                  {
                    if ( !sensors_datas_values_array_index )
                    {
                      json_integer_set(
                        sensors_datas_values_array[0],
                        gHistory_Result[test_loop_index].sensor_local_temperature_from_asic[sensors_datas_array_index]);
                    }

                    if ( sensors_datas_values_array_index == 1 )
                    {
                      json_integer_set(
                        sensors_datas_values_array[1],
                        gHistory_Result[test_loop_index].sensor_remote_temperature_from_asic[sensors_datas_array_index]);
                    }
                  }

                  v19 = json_string_value((const json_t *)sensors_name);
                  if ( !sub_4B648(v19, "SWITCH") )
                  {
                    json_integer_set(
                      sensors_datas_values_array[sensors_datas_values_array_index],
                      gHistory_Result[test_loop_index].sensor_local_temperature_from_switch[sensors_datas_array_index]);
                  }

                  print_time_stamp((char *)time_stamp_0, 48);
                  sub_4B38C("%s ");
                  json_integer_value(sensors_datas_values_array[sensors_datas_values_array_index]);
                  sub_4B38C("%s: sensors[%d]->datas[%d]->values[%d]: %d\n");
                  json_integer_value(sensors_datas_values_array[sensors_datas_values_array_index]);
                  sub_4B58C(tmp1, 2048u, "sensors[%d]->datas[%d]->values[%d]: %d");
                  log_to_file(tmp1, (char *)time_stamp_0);
                }
              }
            }

            pattern = (json_t_0 *)json_object_get((const json_t *)rule_result, "pattern");
            if ( !pattern || *(_DWORD *)pattern->gap0 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out pattern in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out pattern in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            pattern_nonce_rate = (json_t_0 *)json_object_get((const json_t *)pattern, "nonce_rate");
            if ( !pattern_nonce_rate || *(_DWORD *)pattern_nonce_rate->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out nonce_rate in pattern\n");
              strcpy(tmp1, "Can't read out nonce_rate in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            if ( sweep_mode )
            {
              get_sweep_noncerate();
              nonce_rate_temp = (unsigned int)(float)(v2 * 10000.0);
            }
            else
            {
              nonce_rate_temp = (unsigned int)(gHistory_Result[test_loop_index].nonce_rate * 10000.0);
            }

            json_integer_set((json_t *)pattern_nonce_rate, nonce_rate_temp);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_integer_value((const json_t *)pattern_nonce_rate);
            sub_4B38C("%s: nonce_rate: %d\n");
            json_integer_value((const json_t *)pattern_nonce_rate);
            sub_4B58C(tmp1, 2048u, "nonce_rate: %d");
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_code = (json_t_0 *)json_object_get((const json_t *)pattern, "code");
            if ( !pattern_code || *(_DWORD *)pattern_code->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out code in pattern\n");
              strcpy(tmp1, "Can't read out code in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            sub_4B690(data, "%u");
            json_string_set((json_t *)pattern_code, data);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)pattern_code);
            sub_4B38C("%s: code: %s\n");
            json_string_value((const json_t *)pattern_code);
            sub_4B58C(tmp1, 2048u, "code: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_msg = (json_t_0 *)json_object_get((const json_t *)pattern, "msg");
            if ( !pattern_msg || *(_DWORD *)pattern_msg->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out msg in pattern\n");
              strcpy(tmp1, "Can't read out msg in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            if ( gHistory_Result[test_loop_index].test_standard == 240 )
            {
              json_string_set((json_t *)pattern_msg, "ng");
            }
            else
            {
              json_string_set((json_t *)pattern_msg, "ok");
            }

            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_string_value((const json_t *)pattern_msg);
            sub_4B38C("%s: msg: %s\n");
            json_string_value((const json_t *)pattern_msg);
            sub_4B58C(tmp1, 2048u, "msg: %s");
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_asic_number = (json_t_0 *)json_object_get((const json_t *)pattern, "asic_number");
            if ( !pattern_asic_number || *(_DWORD *)pattern_asic_number->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out asic_number in pattern\n");
              strcpy(tmp1, "Can't read out asic_number in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_integer_set((json_t *)pattern_asic_number, Local_Config_Information->Hash_Board.Asic_Num);
            print_time_stamp((char *)time_stamp_0, 48);
            sub_4B38C("%s ");
            json_integer_value((const json_t *)pattern_asic_number);
            sub_4B38C("%s: asic_number: %d\n");
            json_integer_value((const json_t *)pattern_asic_number);
            sub_4B58C(tmp1, 2048u, "asic_number: %d");
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_asic_nonces = (json_t_0 *)json_object_get((const json_t *)pattern, "asic_nonces");
            if ( !pattern_asic_nonces || *(_DWORD *)pattern_asic_nonces->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out asic_nonces in pattern\n");
              strcpy(tmp1, "Can't read out asic_nonces in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            pattern_asic_nonces_array_size = json_array_size((const json_t *)pattern_asic_nonces);
            for ( pattern_asic_nonces_array_index = 0;
                  pattern_asic_nonces_array_index < pattern_asic_nonces_array_size;
                  ++pattern_asic_nonces_array_index )
            {
              v20 = json_array_get((const json_t *)pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v20;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
LABEL_x8288C:
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't find asic_nonces[%d] in pattern\n");
                sub_4B58C(tmp1, 2048u, "Can't find asic_nonces[%d] in pattern");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            for ( i = pattern_asic_nonces_array_size; ; ++i )
            {
              v21 = json_integer_value((const json_t *)pattern_asic_number);
              if ( v21 <= i )
              {
                break;
              }

              pattern_asic_nonces_array[i] = json_integer(i);
              json_array_append(pattern_asic_nonces, (json_t_0 *)pattern_asic_nonces_array[i]);
            }

            pattern_asic_nonces_array_size = json_array_size((const json_t *)pattern_asic_nonces);
            for ( pattern_asic_nonces_array_index = 0;
                  pattern_asic_nonces_array_index < pattern_asic_nonces_array_size;
                  ++pattern_asic_nonces_array_index )
            {
              v22 = json_array_get((const json_t *)pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v22;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
                goto LABEL_x8288C;
              }

              if ( sweep_mode )
              {
                get_succ_asic_nonce_num(time_stamp_0, 256);
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  time_stamp_0[pattern_asic_nonces_array_index]);
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                sub_4B38C("%s: sensors->asic_nonces[%d]: %d\n");
                json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                sub_4B58C(tmp1, 2048u, "sensors->asic_nonces[%d]: %d");
                log_to_file(tmp1, time_stamp);
              }
              else
              {
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  gHistory_Result[test_loop_index].every_asic_got_nonce_num[pattern_asic_nonces_array_index]);
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                sub_4B38C("%s: sensors->asic_nonces[%d]: %d\n");
                json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                sub_4B58C(tmp1, 2048u, "sensors->asic_nonces[%d]: %d");
                log_to_file(tmp1, (char *)time_stamp_0);
              }
            }

            commons = (json_t_0 *)json_object_get((const json_t *)rule_result, "commons");
            if ( !commons || *(_DWORD *)commons->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Can't read out commons in %s\n");
              sub_4B58C(tmp1, 2048u, "Can't read out commons in %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            commons_array_size = json_array_size((const json_t *)commons);
            for ( commons_array_index = 0; commons_array_index < commons_array_size; ++commons_array_index )
            {
              v23 = json_array_get((const json_t *)commons, commons_array_index);
              commons_array[commons_array_index] = v23;
              if ( !commons_array[commons_array_index] || commons_array[commons_array_index]->type )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out commons[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out commons[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              commons_name = (json_t_0 *)json_object_get(commons_array[commons_array_index], "name");
              if ( !commons_name || *(_DWORD *)commons_name->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out name in commons[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out name in commons[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              json_string_value((const json_t *)commons_name);
              sub_4B38C("%s: commons[%d]->name: %s\n");
              json_string_value((const json_t *)commons_name);
              sub_4B58C(tmp1, 2048u, "commons[%d]->name: %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              commons_code = (json_t_0 *)json_object_get(commons_array[commons_array_index], "code");
              if ( !commons_code || *(_DWORD *)commons_code->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out code in commons[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out code in commons[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              json_string_set((json_t *)commons_code, "0");
              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              json_string_value((const json_t *)commons_code);
              sub_4B38C("%s: commons[%d]->code: %s\n");
              json_string_value((const json_t *)commons_code);
              sub_4B58C(tmp1, 2048u, "commons[%d]->code: %s");
              log_to_file(tmp1, (char *)time_stamp_0);
              commons_msg = (json_t_0 *)json_object_get(commons_array[commons_array_index], "msg");
              if ( !commons_msg || *(_DWORD *)commons_msg->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Can't read out msg in commons[%d]\n");
                sub_4B58C(tmp1, 2048u, "Can't read out msg in commons[%d]");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              v24 = json_string_value((const json_t *)commons_name);
              if ( !sub_4B648(v24, "eeprom") )
              {
                if ( (test_result & 4) != 0 )
                {
                  json_string_set((json_t *)commons_msg, "ok");
                }
                else
                {
                  json_string_set((json_t *)commons_msg, "ng");
                }
              }

              v25 = json_string_value((const json_t *)commons_name);
              if ( !sub_4B648(v25, "pic") )
              {
                if ( gHistory_Result[gPattern_test_counter].pic_ok )
                {
                  json_string_set((json_t *)commons_msg, "ok");
                }
                else
                {
                  json_string_set((json_t *)commons_msg, "ng");
                }
              }

              v26 = json_string_value((const json_t *)commons_name);
              if ( !sub_4B648(v26, "power") )
              {
                if ( gHistory_Result[gPattern_test_counter].apw_power_ok )
                {
                  json_string_set((json_t *)commons_msg, "ok");
                }
                else
                {
                  json_string_set((json_t *)commons_msg, "ng");
                }

                if ( sweep_mode )
                {
                  json_string_set((json_t *)commons_msg, "ok");
                }
              }

              print_time_stamp((char *)time_stamp_0, 48);
              sub_4B38C("%s ");
              json_string_value((const json_t *)commons_msg);
              sub_4B38C("%s: commons[%d]->msg: %s\n");
              json_string_value((const json_t *)commons_msg);
              sub_4B58C(tmp1, 2048u, "commons[%d]->msg: %s");
              log_to_file(tmp1, (char *)time_stamp_0);
            }
          }

          template_ptr = json_dumps((const json_t *)Config_File, 0);
          mes_system_submit_result_file_length = sub_4B2A4(template_ptr);
          sub_4B2D8(submit_result_handshake_information, template_ptr, mes_system_submit_result_file_length);
          print_time_stamp((char *)time_stamp_0, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: size: %d, content: %s\n");
          sub_4B58C(tmp1, 2048u, "size: %d, content: %s");
          log_to_file(tmp1, (char *)time_stamp_0);
        }
        else
        {
          print_time_stamp((char *)time_stamp_0, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Can't read out datas in %s\n");
          sub_4B58C(tmp1, 2048u, "Can't read out datas in %s");
          log_to_file(tmp1, (char *)time_stamp_0);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp((char *)time_stamp_0, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out software_commit_id in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out software_commit_id in %s");
        log_to_file(tmp1, (char *)time_stamp_0);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp((char *)time_stamp_0, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Can't read out params in %s\n");
      sub_4B58C(tmp1, 2048u, "Can't read out params in %s");
      log_to_file(tmp1, (char *)time_stamp_0);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp((char *)time_stamp_0, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Can't read out %s file.\n");
    sub_4B58C(tmp1, 2048u, "Can't read out %s file.");
    log_to_file(tmp1, (char *)time_stamp_0);
    ret = 0;
  }

FAIL:
  if ( Config_File )
  {
    json_decref_1(Config_File);
  }

  if ( template_ptr )
  {
    free(template_ptr);
  }

  return ret;
}
