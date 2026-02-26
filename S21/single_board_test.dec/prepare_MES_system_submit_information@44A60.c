bool __cdecl prepare_MES_system_submit_information(uint32_t test_loop_index, bool sweep_mode)
{
  float v2; // s0
  const char *v3; // r0
  const char *v4; // r0
  json_t *v5; // r0
  const char *v6; // r0
  const char *v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  const char *v10; // r0
  const char *v11; // r0
  const char *v12; // r0
  const char *v13; // r0
  const char *v14; // r0
  const char *v15; // r0
  const char *v16; // r0
  const char *v17; // r0
  const char *v18; // r0
  const char *v19; // r0
  const char *v20; // r0
  const char *v21; // r0
  int v22; // r0
  int v23; // r0
  const char *v24; // r0
  const char *v25; // r0
  int v26; // r0
  int v27; // r0
  json_t_0 *v28; // r0
  json_t_0 *v29; // r0
  const char *v30; // r3
  const char *v31; // r3
  json_t *v32; // r0
  const char *v33; // r0
  const char *v34; // r0
  json_t *v35; // r0
  int v36; // r0
  int v37; // r0
  const char *v38; // r0
  const char *v39; // r0
  const char *v40; // r0
  const char *v41; // r0
  const char *v42; // r0
  const char *v43; // r0
  const char *v44; // r0
  const char *v45; // r0
  const char *v46; // r0
  const char *v47; // r0
  const char *v48; // r0
  const char *v49; // r0
  const char *v50; // r0
  const char *v51; // r0
  const char *v52; // r0
  const char *v53; // r0
  json_t *v54; // r0
  const char *v55; // r0
  const char *v56; // r0
  const char *v57; // r0
  int v58; // r0
  int v59; // r0
  int v60; // r0
  int v61; // r0
  const char *v62; // r0
  const char *v63; // r0
  const char *v64; // r0
  const char *v65; // r0
  int v66; // r0
  int v67; // r0
  json_t *v68; // r0
  uint32_t v69; // r0
  json_t *v70; // r0
  int v71; // r0
  int v72; // r0
  int v73; // r0
  int v74; // r0
  json_t *v75; // r0
  const char *v76; // r0
  const char *v77; // r0
  const char *v78; // r0
  const char *v79; // r0
  const char *v80; // r0
  const char *v81; // r0
  const char *v82; // r0
  const char *v83; // r0
  const char *v84; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  uint16_t time_stamp_0[108]; // [sp+4Ch] [bp+3Ch] BYREF
  char tmp1[256]; // [sp+124h] [bp+114h] BYREF
  uint8_t sensor_temp[4]; // [sp+224h] [bp+214h] BYREF
  test_ctx level_info; // [sp+228h] [bp+218h] BYREF
  char data[12]; // [sp+238h] [bp+228h] BYREF
  json_error_t error; // [sp+244h] [bp+234h] BYREF
  json_t *pattern_asic_nonces_array[108]; // [sp+340h] [bp+330h] BYREF
  json_t *sensors_datas_values_array[8]; // [sp+4F0h] [bp+4E0h] BYREF
  json_t *sensors_datas_array[8]; // [sp+510h] [bp+500h] BYREF
  json_t *commons_array[8]; // [sp+530h] [bp+520h] BYREF
  json_t *asic_nonces_array[8]; // [sp+550h] [bp+540h] BYREF
  json_t *sensors_array[8]; // [sp+570h] [bp+560h] BYREF
  json_t *datas_array[8]; // [sp+590h] [bp+580h] BYREF
  uint32_t bin_num; // [sp+5B0h] [bp+5A0h]
  char *template_ptr; // [sp+5B4h] [bp+5A4h]
  size_t sensors_chip_datas_array_index; // [sp+5B8h] [bp+5A8h]
  size_t sensors_pic_datas_array_index; // [sp+5BCh] [bp+5ACh]
  size_t sensors_chip_datas_array_size; // [sp+5C0h] [bp+5B0h]
  size_t sensors_pic_datas_array_size; // [sp+5C4h] [bp+5B4h]
  size_t pattern_asic_nonces_array_size; // [sp+5C8h] [bp+5B8h]
  size_t sensors_datas_values_array_size; // [sp+5CCh] [bp+5BCh]
  size_t sensors_datas_array_size; // [sp+5D0h] [bp+5C0h]
  size_t commons_array_size; // [sp+5D4h] [bp+5C4h]
  size_t asic_nonces_array_size; // [sp+5D8h] [bp+5C8h]
  size_t sensors_array_size; // [sp+5DCh] [bp+5CCh]
  size_t datas_array_size; // [sp+5E0h] [bp+5D0h]
  json_t_0 *commons_msg; // [sp+5E4h] [bp+5D4h]
  json_t_0 *commons_code; // [sp+5E8h] [bp+5D8h]
  json_t_0 *commons_name; // [sp+5ECh] [bp+5DCh]
  json_t_0 *pattern_asic_nonces; // [sp+5F0h] [bp+5E0h]
  json_t_0 *pattern_asic_number; // [sp+5F4h] [bp+5E4h]
  json_t_0 *pattern_msg; // [sp+5F8h] [bp+5E8h]
  json_t_0 *pattern_code; // [sp+5FCh] [bp+5ECh]
  json_t_0 *pattern_nonce_rate; // [sp+600h] [bp+5F0h]
  json_t_0 *sensors_datas_values; // [sp+604h] [bp+5F4h]
  json_t_0 *sensors_datas_msg; // [sp+608h] [bp+5F8h]
  json_t_0 *sensors_datas_code; // [sp+60Ch] [bp+5FCh]
  json_t_0 *sensors_datas_type; // [sp+610h] [bp+600h]
  json_t_0 *sensors_datas_id; // [sp+614h] [bp+604h]
  json_t_0 *sensors_datas; // [sp+618h] [bp+608h]
  json_t_0 *sensors_name; // [sp+61Ch] [bp+60Ch]
  json_t_0 *commons; // [sp+620h] [bp+610h]
  json_t_0 *pattern; // [sp+624h] [bp+614h]
  json_t_0 *sensors; // [sp+628h] [bp+618h]
  json_t_0 *result; // [sp+62Ch] [bp+61Ch]
  json_t_0 *rule_result; // [sp+630h] [bp+620h]
  json_t_0 *rule_level; // [sp+634h] [bp+624h]
  json_t_0 *rule_version; // [sp+638h] [bp+628h]
  json_t_0 *bin; // [sp+63Ch] [bp+62Ch]
  json_t_0 *ft_version; // [sp+640h] [bp+630h]
  json_t_0 *chip_technology; // [sp+644h] [bp+634h]
  json_t_0 *bom_version; // [sp+648h] [bp+638h]
  json_t_0 *hardware_version; // [sp+64Ch] [bp+63Ch]
  json_t_0 *order_id; // [sp+650h] [bp+640h]
  json_t_0 *sn1; // [sp+654h] [bp+644h]
  json_t_0 *board_name; // [sp+658h] [bp+648h]
  json_t_0 *miner_type; // [sp+65Ch] [bp+64Ch]
  json_t_0 *datas; // [sp+660h] [bp+650h]
  json_t_0 *software_commit_id; // [sp+664h] [bp+654h]
  json_t_0 *params; // [sp+668h] [bp+658h]
  json_t_0 *Config_File; // [sp+66Ch] [bp+65Ch]
  bool temp; // [sp+672h] [bp+662h]
  bool ret; // [sp+673h] [bp+663h]
  uint32_t test_result; // [sp+674h] [bp+664h]
  uint32_t nonce_rate_temp; // [sp+678h] [bp+668h]
  uint32_t i; // [sp+67Ch] [bp+66Ch]
  size_t commons_array_index; // [sp+680h] [bp+670h]
  size_t pattern_asic_nonces_array_index; // [sp+684h] [bp+674h]
  size_t sensors_datas_values_array_index; // [sp+688h] [bp+678h]
  size_t sensors_array_index; // [sp+68Ch] [bp+67Ch]
  size_t datas_array_index; // [sp+690h] [bp+680h]
  size_t sensors_datas_array_index; // [sp+694h] [bp+684h]
  json_int_t v161; // 0:r2.8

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
  test_result = 63;
  ret = 1;
  temp = 1;
  if ( sweep_mode )
  {
    print_time_stamp((char *)time_stamp_0, 48);
    printf("%s ", (const char *)time_stamp_0);
    printf("%s : this is sweep mode mes info.\n", "prepare_MES_system_submit_information");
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
    printf("%s ", (const char *)time_stamp_0);
    printf("%s : content: %s\n", "prepare_MES_system_submit_information", template_ptr);
    snprintf(tmp1, 256u, "content: %s", template_ptr);
    log_to_file(tmp1, (char *)time_stamp_0);
    params = (json_t_0 *)json_object_get((const json_t *)Config_File, "params");
    if ( params && !*(_DWORD *)params->gap0 )
    {
      software_commit_id = (json_t_0 *)json_object_get((const json_t *)params, "software_commit_id");
      if ( software_commit_id && *(_DWORD *)software_commit_id->gap0 == 2 )
      {
        json_string_set((json_t *)software_commit_id, zhiju_software_commit_id);
        print_time_stamp((char *)time_stamp_0, 48);
        printf("%s ", (const char *)time_stamp_0);
        v3 = json_string_value((const json_t *)software_commit_id);
        printf("%s : software_commit_id: %s\n", "prepare_MES_system_submit_information", v3);
        v4 = json_string_value((const json_t *)software_commit_id);
        snprintf(tmp1, 256u, "software_commit_id: %s", v4);
        log_to_file(tmp1, (char *)time_stamp_0);
        datas = (json_t_0 *)json_object_get((const json_t *)params, "datas");
        if ( datas && *(_DWORD *)datas->gap0 == 1 )
        {
          datas_array_size = json_array_size((const json_t *)datas);
          for ( datas_array_index = 0; datas_array_index < datas_array_size; ++datas_array_index )
          {
            v5 = json_array_get((const json_t *)datas, datas_array_index);
            datas_array[datas_array_index] = v5;
            if ( !datas_array[datas_array_index] || datas_array[datas_array_index]->type )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out datas_array[%d] in datas\n",
                "prepare_MES_system_submit_information",
                datas_array_index);
              snprintf(tmp1, 256u, "Can't read out datas_array[%d] in datas", datas_array_index);
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            miner_type = (json_t_0 *)json_object_get(datas_array[datas_array_index], "miner_type");
            if ( !miner_type || *(_DWORD *)miner_type->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out miner_type in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out miner_type in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)miner_type, Local_Config_Information->Hash_Board.Miner_Type);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v6 = json_string_value((const json_t *)miner_type);
            printf("%s : miner_type: %s\n", "prepare_MES_system_submit_information", v6);
            v7 = json_string_value((const json_t *)miner_type);
            snprintf(tmp1, 256u, "miner_type: %s", v7);
            log_to_file(tmp1, (char *)time_stamp_0);
            board_name = (json_t_0 *)json_object_get(datas_array[datas_array_index], "board_name");
            if ( !board_name || *(_DWORD *)board_name->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out board_name in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out board_name in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)board_name, Local_Config_Information->Hash_Board.Board_Name);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v8 = json_string_value((const json_t *)board_name);
            printf("%s : board_name: %s\n", "prepare_MES_system_submit_information", v8);
            v9 = json_string_value((const json_t *)board_name);
            snprintf(tmp1, 256u, "board_name: %s", v9);
            log_to_file(tmp1, (char *)time_stamp_0);
            sn1 = (json_t_0 *)json_object_get(datas_array[datas_array_index], "sn");
            if ( !sn1 || *(_DWORD *)sn1->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out sn in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out sn in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)sn1, sn.board_sn);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v10 = json_string_value((const json_t *)sn1);
            printf("%s : sn: %s\n", "prepare_MES_system_submit_information", v10);
            v11 = json_string_value((const json_t *)sn1);
            snprintf(tmp1, 256u, "sn: %s", v11);
            log_to_file(tmp1, (char *)time_stamp_0);
            order_id = (json_t_0 *)json_object_get(datas_array[datas_array_index], "order_id");
            if ( !order_id || *(_DWORD *)order_id->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out order_id in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out order_id in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)order_id, qr_code.factory_job);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v12 = json_string_value((const json_t *)order_id);
            printf("%s : order_id: %s\n", "prepare_MES_system_submit_information", v12);
            v13 = json_string_value((const json_t *)order_id);
            snprintf(tmp1, 256u, "order_id: %s", v13);
            log_to_file(tmp1, (char *)time_stamp_0);
            hardware_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "hardware_version");
            if ( !hardware_version || *(_DWORD *)hardware_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out hardware_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out hardware_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 0, 3u, data);
            json_string_set((json_t *)hardware_version, data);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v14 = json_string_value((const json_t *)hardware_version);
            printf("%s : hardware_version: %s\n", "prepare_MES_system_submit_information", v14);
            v15 = json_string_value((const json_t *)hardware_version);
            snprintf(tmp1, 256u, "hardware_version: %s", v15);
            log_to_file(tmp1, (char *)time_stamp_0);
            bom_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "bom_version");
            if ( !bom_version || *(_DWORD *)bom_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out bom_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out bom_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 3u, 2u, data);
            json_string_set((json_t *)bom_version, data);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v16 = json_string_value((const json_t *)bom_version);
            printf("%s : bom_version: %s\n", "prepare_MES_system_submit_information", v16);
            v17 = json_string_value((const json_t *)bom_version);
            snprintf(tmp1, 256u, "bom_version: %s", v17);
            log_to_file(tmp1, (char *)time_stamp_0);
            chip_technology = (json_t_0 *)json_object_get(datas_array[datas_array_index], "chip_technology");
            if ( !chip_technology || *(_DWORD *)chip_technology->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out chip_technology in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out chip_technology in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 5u, 2u, data);
            json_string_set((json_t *)chip_technology, data);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v18 = json_string_value((const json_t *)chip_technology);
            printf("%s : chip_technology: %s\n", "prepare_MES_system_submit_information", v18);
            v19 = json_string_value((const json_t *)chip_technology);
            snprintf(tmp1, 256u, "chip_technology: %s", v19);
            log_to_file(tmp1, (char *)time_stamp_0);
            ft_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "ft_version");
            if ( !ft_version || *(_DWORD *)ft_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out ft_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out ft_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)ft_version, qr_code.chip_ftversion);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v20 = json_string_value((const json_t *)ft_version);
            printf("%s : ft_version: %s\n", "prepare_MES_system_submit_information", v20);
            v21 = json_string_value((const json_t *)ft_version);
            snprintf(tmp1, 256u, "ft_version: %s", v21);
            log_to_file(tmp1, (char *)time_stamp_0);
            bin = (json_t_0 *)json_object_get(datas_array[datas_array_index], "bin");
            if ( !bin || *(_DWORD *)bin->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out bin in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out bin in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            bin_num = get_chip_bin(&qr_code);
            if ( bin_num == 255 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : chip bin is BIN%d, error\n", "prepare_MES_system_submit_information", bin_num);
              snprintf(tmp1, 256u, "chip bin is BIN%d, error", bin_num);
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_integer_set((json_t *)bin, bin_num);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v22 = json_integer_value((const json_t *)bin);
            printf("%s : bin: %d\n", "prepare_MES_system_submit_information", v22);
            v23 = json_integer_value((const json_t *)bin);
            snprintf(tmp1, 256u, "bin: %d", v23);
            log_to_file(tmp1, (char *)time_stamp_0);
            rule_version = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_version");
            if ( !rule_version || *(_DWORD *)rule_version->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out rule_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out rule_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_string_set((json_t *)rule_version, Local_Config_Information->Test_Info.Test_Config_Data_Version);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v24 = json_string_value((const json_t *)rule_version);
            printf("%s : rule_version: %s\n", "prepare_MES_system_submit_information", v24);
            v25 = json_string_value((const json_t *)rule_version);
            snprintf(tmp1, 256u, "rule_version: %s", v25);
            log_to_file(tmp1, (char *)time_stamp_0);
            rule_level = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_level");
            memset(&level_info, 0, sizeof(level_info));
            if ( sweep_mode )
            {
              get_match_level(&level_info);
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Sweep levevl:%d\n", "prepare_MES_system_submit_information", level_info.level);
              snprintf(tmp1, 256u, "Sweep levevl:%d", level_info.level);
              log_to_file(tmp1, (char *)time_stamp_0);
            }

            if ( !rule_level || *(_DWORD *)rule_level->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out rule_level in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out rule_level in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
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
                LODWORD(v161) = gHistory_Result[test_loop_index].level + 100;
              }
              else
              {
                LODWORD(v161) = 100 * gHistory_Result[test_loop_index].test_standard
                              + gHistory_Result[test_loop_index].level;
              }

              HIDWORD(v161) = 0;
              json_integer_set((json_t *)rule_level, v161);
            }

            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v26 = json_integer_value((const json_t *)rule_level);
            printf("%s : rule_level: %d\n", "prepare_MES_system_submit_information", v26);
            v27 = json_integer_value((const json_t *)rule_level);
            snprintf(tmp1, 256u, "rule_level: %d", v27);
            log_to_file(tmp1, (char *)time_stamp_0);
            rule_result = (json_t_0 *)json_object_get(datas_array[datas_array_index], "rule_result");
            if ( !rule_result || *(_DWORD *)rule_result->gap0 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out rule_result in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out rule_result in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            result = (json_t_0 *)json_object_get((const json_t *)rule_result, "result");
            if ( (!result || *(_DWORD *)result->gap0 != 5) && (!result || *(_DWORD *)result->gap0 != 6) )
            {
              goto LABEL_x4604E;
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
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : sweep test_result: 0x%08x\n", "prepare_MES_system_submit_information", test_result);
              snprintf(tmp1, 256u, "sweep test_result: 0x%08x", test_result);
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
                  printf("%s ", (const char *)time_stamp_0);
                  printf("%s : LOOSE_STANDARD: ASIC_OK, fail\n", "prepare_MES_system_submit_information");
                  strcpy(tmp1, "LOOSE_STANDARD: ASIC_OK, fail");
                }
                else
                {
                  temp = 0;
                  test_result &= ~1u;
                  test_result &= ~2u;
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf("%s : PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail\n", "prepare_MES_system_submit_information");
                  strcpy(tmp1, "PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail");
                }

                log_to_file(tmp1, (char *)time_stamp_0);
              }
              else
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf("%s : STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK\n", "prepare_MES_system_submit_information");
                strcpy(tmp1, "STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( !gHistory_Result[test_loop_index].eeprom_ok )
              {
                temp = 0;
                test_result &= ~4u;
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf("%s : EEPROM_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy(tmp1, "EEPROM_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
                && !gHistory_Result[test_loop_index].pic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~8u;
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf("%s : PIC_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy(tmp1, "PIC_SENSOR_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
                && !gHistory_Result[test_loop_index].asic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~0x10u;
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf("%s : ASIC_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy(tmp1, "ASIC_SENSOR_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
                && !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~0x20u;
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf("%s : CTRLBOARD_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy(tmp1, "CTRLBOARD_SENSOR_OK, fail");
                log_to_file(tmp1, (char *)time_stamp_0);
              }
            }

            if ( temp )
            {
              v28 = (json_t_0 *)json_true();
              json_object_set(rule_result, "result", v28);
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : set result as true\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "set result as true");
            }
            else
            {
              v29 = (json_t_0 *)json_false();
              json_object_set(rule_result, "result", v29);
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : set result as false\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "set result as false");
            }

            log_to_file(tmp1, (char *)time_stamp_0);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            printf("%s : test_result: 0x%08x\n", "prepare_MES_system_submit_information", test_result);
            snprintf(tmp1, 256u, "test_result: 0x%08x", test_result);
            log_to_file(tmp1, (char *)time_stamp_0);
            result = (json_t_0 *)json_object_get((const json_t *)rule_result, "result");
            if ( (!result || *(_DWORD *)result->gap0 != 5) && (!result || *(_DWORD *)result->gap0 != 6) )
            {
LABEL_x4604E:
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out result in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out result in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            if ( result && *(_DWORD *)result->gap0 == 5 )
            {
              v30 = "true";
            }
            else
            {
              v30 = "false";
            }

            printf("%s : result: %s\n", "prepare_MES_system_submit_information", v30);
            if ( result && *(_DWORD *)result->gap0 == 5 )
            {
              v31 = "true";
            }
            else
            {
              v31 = "false";
            }

            snprintf(tmp1, 256u, "result: %s", v31);
            log_to_file(tmp1, (char *)time_stamp_0);
            sensors = (json_t_0 *)json_object_get((const json_t *)rule_result, "sensors");
            if ( !sensors || *(_DWORD *)sensors->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out sensors in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out sensors in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            sensors_array_size = json_array_size((const json_t *)sensors);
            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : remove CtrlBoard sensors template\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "remove CtrlBoard sensors template");
              log_to_file(tmp1, (char *)time_stamp_0);
              if ( json_array_remove((json_t *)sensors, 2u) )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't remove CtrlBoard sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  tmp1,
                  256u,
                  "Can't remove CtrlBoard sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : remove asic sensors template\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "remove asic sensors template");
              log_to_file(tmp1, (char *)time_stamp_0);
              if ( json_array_remove((json_t *)sensors, 1u) )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't remove asic sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  tmp1,
                  256u,
                  "Can't remove asic sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : remove pic sensors template\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "remove pic sensors template");
              log_to_file(tmp1, (char *)time_stamp_0);
              if ( json_array_remove((json_t *)sensors, 0) )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't remove pic sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  tmp1,
                  256u,
                  "Can't remove pic sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            sensors_array_size = json_array_size((const json_t *)sensors);
            for ( sensors_array_index = 0; sensors_array_index < sensors_array_size; ++sensors_array_index )
            {
              v32 = json_array_get((const json_t *)sensors, sensors_array_index);
              sensors_array[sensors_array_index] = v32;
              if ( !sensors_array[sensors_array_index] || sensors_array[sensors_array_index]->type )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out sensors[%d] in sensor\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf(tmp1, 256u, "Can't read out sensors[%d] in sensor", sensors_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              sensors_name = (json_t_0 *)json_object_get(sensors_array[sensors_array_index], "name");
              if ( !sensors_name || *(_DWORD *)sensors_name->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out name in sensors[%d]\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf(tmp1, 256u, "Can't read out name in sensors[%d]", sensors_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              v33 = json_string_value((const json_t *)sensors_name);
              printf(
                "%s : name in sensors[%d]: %s\n",
                "prepare_MES_system_submit_information",
                sensors_array_index,
                v33);
              v34 = json_string_value((const json_t *)sensors_name);
              snprintf(tmp1, 256u, "name in sensors[%d]: %s", sensors_array_index, v34);
              log_to_file(tmp1, (char *)time_stamp_0);
              sensors_datas = (json_t_0 *)json_object_get(sensors_array[sensors_array_index], "datas");
              if ( !sensors_datas || *(_DWORD *)sensors_datas->gap0 != 1 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out datas in sensors_array[%d]\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf(tmp1, 256u, "Can't read out datas in sensors_array[%d]", sensors_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              sensors_datas_array_size = json_array_size((const json_t *)sensors_datas);
              for ( sensors_datas_array_index = 0;
                    sensors_datas_array_index < sensors_datas_array_size;
                    ++sensors_datas_array_index )
              {
                v35 = json_array_get((const json_t *)sensors_datas, sensors_datas_array_index);
                sensors_datas_array[sensors_datas_array_index] = v35;
                if ( !sensors_datas_array[sensors_datas_array_index]
                  || sensors_datas_array[sensors_datas_array_index]->type )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_id = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "id");
                if ( !sensors_datas_id || *(_DWORD *)sensors_datas_id->gap0 != 3 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out id in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out id in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                json_integer_set((json_t *)sensors_datas_id, sensors_datas_array_index);
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                v36 = json_integer_value((const json_t *)sensors_datas_id);
                printf(
                  "%s : sensors[%d]->datas[%d]->id: %d\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v36);
                v37 = json_integer_value((const json_t *)sensors_datas_id);
                snprintf(
                  tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->id: %d",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v37);
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_type = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "type");
                if ( !sensors_datas_type || *(_DWORD *)sensors_datas_type->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out type in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out type in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                v38 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v38, "PIC") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  v39 = json_string_value((const json_t *)sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v39);
                  v40 = json_string_value((const json_t *)sensors_datas_type);
                  snprintf(
                    tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v40);
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                v41 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v41, "CHIP") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  v42 = json_string_value((const json_t *)sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v42);
                  v43 = json_string_value((const json_t *)sensors_datas_type);
                  snprintf(
                    tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v43);
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                v44 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v44, "CTRLBOARD") )
                {
                  json_string_set((json_t *)sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  v45 = json_string_value((const json_t *)sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v45);
                  v46 = json_string_value((const json_t *)sensors_datas_type);
                  snprintf(
                    tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v46);
                  log_to_file(tmp1, (char *)time_stamp_0);
                }

                sensors_datas_code = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "code");
                if ( !sensors_datas_code || *(_DWORD *)sensors_datas_code->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out code in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out code in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                json_string_set((json_t *)sensors_datas_code, "0");
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                v47 = json_string_value((const json_t *)sensors_datas_code);
                printf(
                  "%s : sensors[%d]->datas[%d]->code: %s\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v47);
                v48 = json_string_value((const json_t *)sensors_datas_code);
                snprintf(
                  tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->code: %s",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v48);
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_msg = (json_t_0 *)json_object_get(sensors_datas_array[sensors_datas_array_index], "msg");
                if ( !sensors_datas_msg || *(_DWORD *)sensors_datas_msg->gap0 != 2 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out msg in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out msg in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                v49 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v49, "PIC") )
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

                v50 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v50, "ASIC") )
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

                v51 = json_string_value((const json_t *)sensors_name);
                if ( !strcmp(v51, "CTRLBOARD") )
                {
                  if ( (test_result & 0x20) != 0 )
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set((json_t *)sensors_datas_msg, "ng");
                  }
                }

                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                v52 = json_string_value((const json_t *)sensors_datas_msg);
                printf(
                  "%s : sensors[%d]->datas[%d]->msg: %s\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v52);
                v53 = json_string_value((const json_t *)sensors_datas_msg);
                snprintf(
                  tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->msg: %s",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v53);
                log_to_file(tmp1, (char *)time_stamp_0);
                sensors_datas_values = (json_t_0 *)json_object_get(
                                                     sensors_datas_array[sensors_datas_array_index],
                                                     "values");
                if ( !sensors_datas_values || *(_DWORD *)sensors_datas_values->gap0 != 1 )
                {
                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  printf(
                    "%s : Can't read out values in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    tmp1,
                    256u,
                    "Can't read out values in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file(tmp1, (char *)time_stamp_0);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_values_array_size = json_array_size((const json_t *)sensors_datas_values);
                for ( sensors_datas_values_array_index = 0;
                      sensors_datas_values_array_index < sensors_datas_values_array_size;
                      ++sensors_datas_values_array_index )
                {
                  v54 = json_array_get((const json_t *)sensors_datas_values, sensors_datas_values_array_index);
                  sensors_datas_values_array[sensors_datas_values_array_index] = v54;
                  if ( !sensors_datas_values_array[sensors_datas_values_array_index]
                    || sensors_datas_values_array[sensors_datas_values_array_index]->type != JSON_INTEGER )
                  {
                    print_time_stamp((char *)time_stamp_0, 48);
                    printf("%s ", (const char *)time_stamp_0);
                    printf(
                      "%s : Can't find values[%d] in sensors[%d]->datas[%d]\n",
                      "prepare_MES_system_submit_information",
                      sensors_datas_values_array_index,
                      sensors_array_index,
                      sensors_datas_array_index);
                    snprintf(
                      tmp1,
                      256u,
                      "Can't find values[%d] in sensors[%d]->datas[%d]",
                      sensors_datas_values_array_index,
                      sensors_array_index,
                      sensors_datas_array_index);
                    log_to_file(tmp1, (char *)time_stamp_0);
                    ret = 0;
                    goto FAIL;
                  }

                  v55 = json_string_value((const json_t *)sensors_name);
                  if ( !strcmp(v55, "PIC") )
                  {
                    json_integer_set(
                      sensors_datas_values_array[sensors_datas_values_array_index],
                      gHistory_Result[test_loop_index].sensor_local_temperature_from_pic[sensors_datas_array_index]);
                  }

                  v56 = json_string_value((const json_t *)sensors_name);
                  strcmp(v56, "CHIP");
                  v57 = json_string_value((const json_t *)sensors_name);
                  if ( !strcmp(v57, "CTRLBOARD") )
                  {
                    if ( sweep_mode )
                    {
                      get_last_pattern_temp(sensor_temp, 2);
                      if ( !sensors_datas_values_array_index )
                      {
                        json_integer_set(sensors_datas_values_array[0], sensor_temp[sensors_datas_array_index]);
                      }

                      if ( sensors_datas_values_array_index == 1 )
                      {
                        json_integer_set(sensors_datas_values_array[1], sensor_temp[sensors_datas_array_index]);
                      }
                    }
                    else
                    {
                      if ( !sensors_datas_values_array_index )
                      {
                        json_integer_set(
                          sensors_datas_values_array[0],
                          gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard[sensors_datas_array_index]);
                      }

                      if ( sensors_datas_values_array_index == 1 )
                      {
                        json_integer_set(
                          sensors_datas_values_array[1],
                          gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard[sensors_datas_array_index]);
                      }
                    }
                  }

                  print_time_stamp((char *)time_stamp_0, 48);
                  printf("%s ", (const char *)time_stamp_0);
                  v58 = json_integer_value(sensors_datas_values_array[sensors_datas_values_array_index]);
                  printf(
                    "%s : sensors[%d]->datas[%d]->values[%d]: %d\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    sensors_datas_values_array_index,
                    v58);
                  v59 = json_integer_value(sensors_datas_values_array[sensors_datas_values_array_index]);
                  snprintf(
                    tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->values[%d]: %d",
                    sensors_array_index,
                    sensors_datas_array_index,
                    sensors_datas_values_array_index,
                    v59);
                  log_to_file(tmp1, (char *)time_stamp_0);
                }
              }
            }

            pattern = (json_t_0 *)json_object_get((const json_t *)rule_result, "pattern");
            if ( !pattern || *(_DWORD *)pattern->gap0 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out pattern in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out pattern in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            pattern_nonce_rate = (json_t_0 *)json_object_get((const json_t *)pattern, "nonce_rate");
            if ( !pattern_nonce_rate || *(_DWORD *)pattern_nonce_rate->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Can't read out nonce_rate in pattern\n", "prepare_MES_system_submit_information");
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
            printf("%s ", (const char *)time_stamp_0);
            v60 = json_integer_value((const json_t *)pattern_nonce_rate);
            printf("%s : nonce_rate: %d\n", "prepare_MES_system_submit_information", v60);
            v61 = json_integer_value((const json_t *)pattern_nonce_rate);
            snprintf(tmp1, 256u, "nonce_rate: %d", v61);
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_code = (json_t_0 *)json_object_get((const json_t *)pattern, "code");
            if ( !pattern_code || *(_DWORD *)pattern_code->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Can't read out code in pattern\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "Can't read out code in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            sprintf(data, "%u", test_loop_index + 1);
            json_string_set((json_t *)pattern_code, data);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v62 = json_string_value((const json_t *)pattern_code);
            printf("%s : code: %s\n", "prepare_MES_system_submit_information", v62);
            v63 = json_string_value((const json_t *)pattern_code);
            snprintf(tmp1, 256u, "code: %s", v63);
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_msg = (json_t_0 *)json_object_get((const json_t *)pattern, "msg");
            if ( !pattern_msg || *(_DWORD *)pattern_msg->gap0 != 2 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Can't read out msg in pattern\n", "prepare_MES_system_submit_information");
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
            printf("%s ", (const char *)time_stamp_0);
            v64 = json_string_value((const json_t *)pattern_msg);
            printf("%s : msg: %s\n", "prepare_MES_system_submit_information", v64);
            v65 = json_string_value((const json_t *)pattern_msg);
            snprintf(tmp1, 256u, "msg: %s", v65);
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_asic_number = (json_t_0 *)json_object_get((const json_t *)pattern, "asic_number");
            if ( !pattern_asic_number || *(_DWORD *)pattern_asic_number->gap0 != 3 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Can't read out asic_number in pattern\n", "prepare_MES_system_submit_information");
              strcpy(tmp1, "Can't read out asic_number in pattern");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            json_integer_set((json_t *)pattern_asic_number, Local_Config_Information->Hash_Board.Asic_Num);
            print_time_stamp((char *)time_stamp_0, 48);
            printf("%s ", (const char *)time_stamp_0);
            v66 = json_integer_value((const json_t *)pattern_asic_number);
            printf("%s : asic_number: %d\n", "prepare_MES_system_submit_information", v66);
            v67 = json_integer_value((const json_t *)pattern_asic_number);
            snprintf(tmp1, 256u, "asic_number: %d", v67);
            log_to_file(tmp1, (char *)time_stamp_0);
            pattern_asic_nonces = (json_t_0 *)json_object_get((const json_t *)pattern, "asic_nonces");
            if ( !pattern_asic_nonces || *(_DWORD *)pattern_asic_nonces->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf("%s : Can't read out asic_nonces in pattern\n", "prepare_MES_system_submit_information");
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
              v68 = json_array_get((const json_t *)pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v68;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
LABEL_x48064:
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't find asic_nonces[%d] in pattern\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index);
                snprintf(tmp1, 256u, "Can't find asic_nonces[%d] in pattern", pattern_asic_nonces_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }
            }

            for ( i = pattern_asic_nonces_array_size; ; ++i )
            {
              v69 = json_integer_value((const json_t *)pattern_asic_number);
              if ( v69 <= i )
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
              v70 = json_array_get((const json_t *)pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v70;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
                goto LABEL_x48064;
              }

              if ( sweep_mode )
              {
                get_succ_asic_nonce_num(time_stamp_0, 108);
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  time_stamp_0[pattern_asic_nonces_array_index]);
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                v71 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                printf(
                  "%s : sensors->asic_nonces[%d]: %d\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index,
                  v71);
                v72 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                snprintf(tmp1, 256u, "sensors->asic_nonces[%d]: %d", pattern_asic_nonces_array_index, v72);
                log_to_file(tmp1, time_stamp);
              }
              else
              {
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  gHistory_Result[0].every_asic_got_nonce_num[pattern_asic_nonces_array_index
                                                            + (_DWORD)&elf_hash_chain[429] * test_loop_index]);
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                v73 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                printf(
                  "%s : sensors->asic_nonces[%d]: %d\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index,
                  v73);
                v74 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                snprintf(tmp1, 256u, "sensors->asic_nonces[%d]: %d", pattern_asic_nonces_array_index, v74);
                log_to_file(tmp1, (char *)time_stamp_0);
              }
            }

            commons = (json_t_0 *)json_object_get((const json_t *)rule_result, "commons");
            if ( !commons || *(_DWORD *)commons->gap0 != 1 )
            {
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              printf(
                "%s : Can't read out commons in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                tmp1,
                256u,
                "Can't read out commons in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file(tmp1, (char *)time_stamp_0);
              ret = 0;
              goto FAIL;
            }

            commons_array_size = json_array_size((const json_t *)commons);
            for ( commons_array_index = 0; commons_array_index < commons_array_size; ++commons_array_index )
            {
              v75 = json_array_get((const json_t *)commons, commons_array_index);
              commons_array[commons_array_index] = v75;
              if ( !commons_array[commons_array_index] || commons_array[commons_array_index]->type )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf(tmp1, 256u, "Can't read out commons[%d]", commons_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              commons_name = (json_t_0 *)json_object_get(commons_array[commons_array_index], "name");
              if ( !commons_name || *(_DWORD *)commons_name->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out name in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf(tmp1, 256u, "Can't read out name in commons[%d]", commons_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              v76 = json_string_value((const json_t *)commons_name);
              printf("%s : commons[%d]->name: %s\n", "prepare_MES_system_submit_information", commons_array_index, v76);
              v77 = json_string_value((const json_t *)commons_name);
              snprintf(tmp1, 256u, "commons[%d]->name: %s", commons_array_index, v77);
              log_to_file(tmp1, (char *)time_stamp_0);
              commons_code = (json_t_0 *)json_object_get(commons_array[commons_array_index], "code");
              if ( !commons_code || *(_DWORD *)commons_code->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out code in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf(tmp1, 256u, "Can't read out code in commons[%d]", commons_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              json_string_set((json_t *)commons_code, "0");
              print_time_stamp((char *)time_stamp_0, 48);
              printf("%s ", (const char *)time_stamp_0);
              v78 = json_string_value((const json_t *)commons_code);
              printf("%s : commons[%d]->code: %s\n", "prepare_MES_system_submit_information", commons_array_index, v78);
              v79 = json_string_value((const json_t *)commons_code);
              snprintf(tmp1, 256u, "commons[%d]->code: %s", commons_array_index, v79);
              log_to_file(tmp1, (char *)time_stamp_0);
              commons_msg = (json_t_0 *)json_object_get(commons_array[commons_array_index], "msg");
              if ( !commons_msg || *(_DWORD *)commons_msg->gap0 != 2 )
              {
                print_time_stamp((char *)time_stamp_0, 48);
                printf("%s ", (const char *)time_stamp_0);
                printf(
                  "%s : Can't read out msg in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf(tmp1, 256u, "Can't read out msg in commons[%d]", commons_array_index);
                log_to_file(tmp1, (char *)time_stamp_0);
                ret = 0;
                goto FAIL;
              }

              v80 = json_string_value((const json_t *)commons_name);
              if ( !strcmp(v80, "eeprom") )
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

              v81 = json_string_value((const json_t *)commons_name);
              if ( !strcmp(v81, "pic") )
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

              v82 = json_string_value((const json_t *)commons_name);
              if ( !strcmp(v82, "power") )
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
              printf("%s ", (const char *)time_stamp_0);
              v83 = json_string_value((const json_t *)commons_msg);
              printf("%s : commons[%d]->msg: %s\n", "prepare_MES_system_submit_information", commons_array_index, v83);
              v84 = json_string_value((const json_t *)commons_msg);
              snprintf(tmp1, 256u, "commons[%d]->msg: %s", commons_array_index, v84);
              log_to_file(tmp1, (char *)time_stamp_0);
            }
          }

          template_ptr = json_dumps((const json_t *)Config_File, 0);
          mes_system_submit_result_file_length = strlen(template_ptr);
          memcpy(submit_result_handshake_information, template_ptr, mes_system_submit_result_file_length);
          print_time_stamp((char *)time_stamp_0, 48);
          printf("%s ", (const char *)time_stamp_0);
          printf(
            "%s : size: %d, content: %s\n",
            "prepare_MES_system_submit_information",
            mes_system_submit_result_file_length,
            submit_result_handshake_information);
          snprintf(
            tmp1,
            256u,
            "size: %d, content: %s",
            mes_system_submit_result_file_length,
            submit_result_handshake_information);
          log_to_file(tmp1, (char *)time_stamp_0);
        }
        else
        {
          print_time_stamp((char *)time_stamp_0, 48);
          printf("%s ", (const char *)time_stamp_0);
          printf(
            "%s : Can't read out datas in %s\n",
            "prepare_MES_system_submit_information",
            "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
          snprintf(
            tmp1,
            256u,
            "Can't read out datas in %s",
            "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
          log_to_file(tmp1, (char *)time_stamp_0);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp((char *)time_stamp_0, 48);
        printf("%s ", (const char *)time_stamp_0);
        printf(
          "%s : Can't read out software_commit_id in %s\n",
          "prepare_MES_system_submit_information",
          "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
        snprintf(
          tmp1,
          256u,
          "Can't read out software_commit_id in %s",
          "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
        log_to_file(tmp1, (char *)time_stamp_0);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp((char *)time_stamp_0, 48);
      printf("%s ", (const char *)time_stamp_0);
      printf(
        "%s : Can't read out params in %s\n",
        "prepare_MES_system_submit_information",
        "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
      snprintf(
        tmp1,
        256u,
        "Can't read out params in %s",
        "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
      log_to_file(tmp1, (char *)time_stamp_0);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp((char *)time_stamp_0, 48);
    printf("%s ", (const char *)time_stamp_0);
    printf(
      "%s : Can't read out %s file.\n",
      "prepare_MES_system_submit_information",
      "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
    snprintf(tmp1, 256u, "Can't read out %s file.", "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
    log_to_file(tmp1, (char *)time_stamp_0);
    ret = 0;
  }

FAIL:
  if ( Config_File )
  {
    json_decref_1(Config_File);
  }

  return ret;
}
