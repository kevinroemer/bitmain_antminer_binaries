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
  json_t *v28; // r0
  json_t *v29; // r0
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
  char time_stamp_0[48]; // [sp+18h] [bp+8h] BYREF
  char time_stamp[256]; // [sp+48h] [bp+38h] BYREF
  uint16_t tmp1[256]; // [sp+148h] [bp+138h] BYREF
  uint8_t sensor_temp[4]; // [sp+348h] [bp+338h] BYREF
  test_ctx level_info; // [sp+34Ch] [bp+33Ch] BYREF
  char data[12]; // [sp+35Ch] [bp+34Ch] BYREF
  json_error_t error; // [sp+368h] [bp+358h] BYREF
  json_t *pattern_asic_nonces_array[256]; // [sp+464h] [bp+454h] BYREF
  json_t *sensors_datas_values_array[8]; // [sp+864h] [bp+854h] BYREF
  json_t *sensors_datas_array[8]; // [sp+884h] [bp+874h] BYREF
  json_t *commons_array[8]; // [sp+8A4h] [bp+894h] BYREF
  json_t *asic_nonces_array[8]; // [sp+8C4h] [bp+8B4h] BYREF
  json_t *sensors_array[8]; // [sp+8E4h] [bp+8D4h] BYREF
  json_t *datas_array[8]; // [sp+904h] [bp+8F4h] BYREF
  json_t *ft_bin_list; // [sp+924h] [bp+914h]
  uint32_t bin_num; // [sp+928h] [bp+918h]
  char *template_ptr; // [sp+92Ch] [bp+91Ch]
  size_t sensors_chip_datas_array_index; // [sp+930h] [bp+920h]
  size_t sensors_pic_datas_array_index; // [sp+934h] [bp+924h]
  size_t sensors_chip_datas_array_size; // [sp+938h] [bp+928h]
  size_t sensors_pic_datas_array_size; // [sp+93Ch] [bp+92Ch]
  size_t pattern_asic_nonces_array_size; // [sp+940h] [bp+930h]
  size_t sensors_datas_values_array_size; // [sp+944h] [bp+934h]
  size_t sensors_datas_array_size; // [sp+948h] [bp+938h]
  size_t commons_array_size; // [sp+94Ch] [bp+93Ch]
  size_t asic_nonces_array_size; // [sp+950h] [bp+940h]
  size_t sensors_array_size; // [sp+954h] [bp+944h]
  size_t datas_array_size; // [sp+958h] [bp+948h]
  json_t *commons_msg; // [sp+95Ch] [bp+94Ch]
  json_t *commons_code; // [sp+960h] [bp+950h]
  json_t *commons_name; // [sp+964h] [bp+954h]
  json_t *pattern_asic_nonces; // [sp+968h] [bp+958h]
  json_t *pattern_asic_number; // [sp+96Ch] [bp+95Ch]
  json_t *pattern_msg; // [sp+970h] [bp+960h]
  json_t *pattern_code; // [sp+974h] [bp+964h]
  json_t *pattern_nonce_rate; // [sp+978h] [bp+968h]
  json_t *sensors_datas_values; // [sp+97Ch] [bp+96Ch]
  json_t *sensors_datas_msg; // [sp+980h] [bp+970h]
  json_t *sensors_datas_code; // [sp+984h] [bp+974h]
  json_t *sensors_datas_type; // [sp+988h] [bp+978h]
  json_t *sensors_datas_id; // [sp+98Ch] [bp+97Ch]
  json_t *sensors_datas; // [sp+990h] [bp+980h]
  json_t *sensors_name; // [sp+994h] [bp+984h]
  json_t *commons; // [sp+998h] [bp+988h]
  json_t *pattern; // [sp+99Ch] [bp+98Ch]
  json_t *sensors; // [sp+9A0h] [bp+990h]
  json_t *result; // [sp+9A4h] [bp+994h]
  json_t *rule_result; // [sp+9A8h] [bp+998h]
  json_t *rule_level; // [sp+9ACh] [bp+99Ch]
  json_t *rule_version; // [sp+9B0h] [bp+9A0h]
  json_t *bin; // [sp+9B4h] [bp+9A4h]
  json_t *ft_version; // [sp+9B8h] [bp+9A8h]
  json_t *chip_technology; // [sp+9BCh] [bp+9ACh]
  json_t *bom_version; // [sp+9C0h] [bp+9B0h]
  json_t *hardware_version; // [sp+9C4h] [bp+9B4h]
  json_t *order_id; // [sp+9C8h] [bp+9B8h]
  json_t *sn1; // [sp+9CCh] [bp+9BCh]
  json_t *board_name; // [sp+9D0h] [bp+9C0h]
  json_t *miner_type; // [sp+9D4h] [bp+9C4h]
  json_t *datas; // [sp+9D8h] [bp+9C8h]
  json_t *software_commit_id; // [sp+9DCh] [bp+9CCh]
  json_t *params; // [sp+9E0h] [bp+9D0h]
  json_t *Config_File; // [sp+9E4h] [bp+9D4h]
  bool temp; // [sp+9EAh] [bp+9DAh]
  bool ret; // [sp+9EBh] [bp+9DBh]
  uint32_t test_result; // [sp+9ECh] [bp+9DCh]
  uint32_t nonce_rate_temp; // [sp+9F0h] [bp+9E0h]
  uint32_t i; // [sp+9F4h] [bp+9E4h]
  size_t commons_array_index; // [sp+9F8h] [bp+9E8h]
  size_t pattern_asic_nonces_array_index; // [sp+9FCh] [bp+9ECh]
  size_t sensors_datas_values_array_index; // [sp+A00h] [bp+9F0h]
  size_t sensors_array_index; // [sp+A04h] [bp+9F4h]
  size_t datas_array_index; // [sp+A08h] [bp+9F8h]
  size_t sensors_datas_array_index; // [sp+A0Ch] [bp+9FCh]
  json_int_t v162; // 0:r2.8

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
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : this is sweep mode mes info.\n", "prepare_MES_system_submit_information");
    strcpy((char *)tmp1, "this is sweep mode mes info.");
    log_to_file((char *)tmp1, time_stamp);
  }

  memset(submit_result_handshake_information, 0, sizeof(submit_result_handshake_information));
  Config_File = json_load_file("/mnt/card/Config/MES_system/MES_system_submit_result_template.ini", 0, &error);
  if ( Config_File && Config_File->type == JSON_OBJECT )
  {
    template_ptr = json_dumps(Config_File, 0);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : content: %s\n", "prepare_MES_system_submit_information", template_ptr);
    snprintf((char *)tmp1, 256u, "content: %s", template_ptr);
    log_to_file((char *)tmp1, time_stamp);
    params = json_object_get(Config_File, "params");
    if ( params && params->type == JSON_OBJECT )
    {
      software_commit_id = json_object_get(params, "software_commit_id");
      if ( software_commit_id && software_commit_id->type == JSON_STRING )
      {
        json_string_set(software_commit_id, zhiju_software_commit_id);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        v3 = json_string_value(software_commit_id);
        printf("%s : software_commit_id: %s\n", "prepare_MES_system_submit_information", v3);
        v4 = json_string_value(software_commit_id);
        snprintf((char *)tmp1, 256u, "software_commit_id: %s", v4);
        log_to_file((char *)tmp1, time_stamp);
        datas = json_object_get(params, "datas");
        if ( datas && datas->type == JSON_ARRAY )
        {
          datas_array_size = json_array_size(datas);
          for ( datas_array_index = 0; datas_array_index < datas_array_size; ++datas_array_index )
          {
            v5 = json_array_get(datas, datas_array_index);
            datas_array[datas_array_index] = v5;
            if ( !datas_array[datas_array_index] || datas_array[datas_array_index]->type )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out datas_array[%d] in datas\n",
                "prepare_MES_system_submit_information",
                datas_array_index);
              snprintf((char *)tmp1, 256u, "Can't read out datas_array[%d] in datas", datas_array_index);
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            miner_type = json_object_get(datas_array[datas_array_index], "miner_type");
            if ( !miner_type || miner_type->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out miner_type in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out miner_type in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_string_set(miner_type, Local_Config_Information->Hash_Board.Miner_Type);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v6 = json_string_value(miner_type);
            printf("%s : miner_type: %s\n", "prepare_MES_system_submit_information", v6);
            v7 = json_string_value(miner_type);
            snprintf((char *)tmp1, 256u, "miner_type: %s", v7);
            log_to_file((char *)tmp1, time_stamp);
            board_name = json_object_get(datas_array[datas_array_index], "board_name");
            if ( !board_name || board_name->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out board_name in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out board_name in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_string_set(board_name, Local_Config_Information->Hash_Board.Board_Name);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v8 = json_string_value(board_name);
            printf("%s : board_name: %s\n", "prepare_MES_system_submit_information", v8);
            v9 = json_string_value(board_name);
            snprintf((char *)tmp1, 256u, "board_name: %s", v9);
            log_to_file((char *)tmp1, time_stamp);
            sn1 = json_object_get(datas_array[datas_array_index], "sn");
            if ( !sn1 || sn1->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out sn in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out sn in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_string_set(sn1, sn.board_sn);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v10 = json_string_value(sn1);
            printf("%s : sn: %s\n", "prepare_MES_system_submit_information", v10);
            v11 = json_string_value(sn1);
            snprintf((char *)tmp1, 256u, "sn: %s", v11);
            log_to_file((char *)tmp1, time_stamp);
            order_id = json_object_get(datas_array[datas_array_index], "order_id");
            if ( !order_id || order_id->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out order_id in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out order_id in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_string_set(order_id, qr_code.factory_job);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v12 = json_string_value(order_id);
            printf("%s : order_id: %s\n", "prepare_MES_system_submit_information", v12);
            v13 = json_string_value(order_id);
            snprintf((char *)tmp1, 256u, "order_id: %s", v13);
            log_to_file((char *)tmp1, time_stamp);
            hardware_version = json_object_get(datas_array[datas_array_index], "hardware_version");
            if ( !hardware_version || hardware_version->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out hardware_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out hardware_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 0, 3u, data);
            json_string_set(hardware_version, data);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v14 = json_string_value(hardware_version);
            printf("%s : hardware_version: %s\n", "prepare_MES_system_submit_information", v14);
            v15 = json_string_value(hardware_version);
            snprintf((char *)tmp1, 256u, "hardware_version: %s", v15);
            log_to_file((char *)tmp1, time_stamp);
            bom_version = json_object_get(datas_array[datas_array_index], "bom_version");
            if ( !bom_version || bom_version->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out bom_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out bom_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 3u, 2u, data);
            json_string_set(bom_version, data);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v16 = json_string_value(bom_version);
            printf("%s : bom_version: %s\n", "prepare_MES_system_submit_information", v16);
            v17 = json_string_value(bom_version);
            snprintf((char *)tmp1, 256u, "bom_version: %s", v17);
            log_to_file((char *)tmp1, time_stamp);
            chip_technology = json_object_get(datas_array[datas_array_index], "chip_technology");
            if ( !chip_technology || chip_technology->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out chip_technology in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out chip_technology in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            substr(qr_code.hashboard_ctrl_code, 5u, 2u, data);
            json_string_set(chip_technology, data);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v18 = json_string_value(chip_technology);
            printf("%s : chip_technology: %s\n", "prepare_MES_system_submit_information", v18);
            v19 = json_string_value(chip_technology);
            snprintf((char *)tmp1, 256u, "chip_technology: %s", v19);
            log_to_file((char *)tmp1, time_stamp);
            if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
            {
              ft_bin_list = create_ft_bin_json_info(&qr_code.ft_bin_list);
              json_object_set(datas_array[datas_array_index], "ft_bin_list", ft_bin_list);
            }
            else
            {
              ft_version = json_object_get(datas_array[datas_array_index], "ft_version");
              if ( !ft_version || ft_version->type != JSON_STRING )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out ft_version in %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  (char *)tmp1,
                  256u,
                  "Can't read out ft_version in %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              json_string_set(ft_version, qr_code.chip_ftversion);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v20 = json_string_value(ft_version);
              printf("%s : ft_version: %s\n", "prepare_MES_system_submit_information", v20);
              v21 = json_string_value(ft_version);
              snprintf((char *)tmp1, 256u, "ft_version: %s", v21);
              log_to_file((char *)tmp1, time_stamp);
              bin = json_object_get(datas_array[datas_array_index], "bin");
              if ( !bin || bin->type != JSON_INTEGER )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out bin in %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  (char *)tmp1,
                  256u,
                  "Can't read out bin in %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              bin_num = get_chip_bin(&qr_code);
              if ( bin_num == 255 )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : chip bin is BIN%d, error\n", "prepare_MES_system_submit_information", bin_num);
                snprintf((char *)tmp1, 256u, "chip bin is BIN%d, error", bin_num);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              json_integer_set(bin, bin_num);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v22 = json_integer_value(bin);
              printf("%s : bin: %d\n", "prepare_MES_system_submit_information", v22);
              v23 = json_integer_value(bin);
              snprintf((char *)tmp1, 256u, "bin: %d", v23);
              log_to_file((char *)tmp1, time_stamp);
            }

            rule_version = json_object_get(datas_array[datas_array_index], "rule_version");
            if ( !rule_version || rule_version->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out rule_version in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out rule_version in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_string_set(rule_version, Local_Config_Information->Test_Info.Test_Config_Data_Version);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v24 = json_string_value(rule_version);
            printf("%s : rule_version: %s\n", "prepare_MES_system_submit_information", v24);
            v25 = json_string_value(rule_version);
            snprintf((char *)tmp1, 256u, "rule_version: %s", v25);
            log_to_file((char *)tmp1, time_stamp);
            rule_level = json_object_get(datas_array[datas_array_index], "rule_level");
            memset(&level_info, 0, sizeof(level_info));
            if ( sweep_mode )
            {
              get_match_level(&level_info);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Sweep levevl:%d\n", "prepare_MES_system_submit_information", level_info.level);
              snprintf((char *)tmp1, 256u, "Sweep levevl:%d", level_info.level);
              log_to_file((char *)tmp1, time_stamp);
            }

            if ( !rule_level || rule_level->type != JSON_INTEGER )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out rule_level in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out rule_level in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            if ( sweep_mode )
            {
              if ( level_info.level <= 0 )
              {
                json_integer_set(rule_level, gHistory_Result[test_loop_index].level + 100);
              }
              else
              {
                json_integer_set(rule_level, level_info.level);
              }
            }
            else
            {
              if ( gHistory_Result[test_loop_index].test_standard == 240 )
              {
                LODWORD(v162) = gHistory_Result[test_loop_index].level + 100;
              }
              else
              {
                LODWORD(v162) = 100 * gHistory_Result[test_loop_index].test_standard
                              + gHistory_Result[test_loop_index].level;
              }

              HIDWORD(v162) = 0;
              json_integer_set(rule_level, v162);
            }

            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v26 = json_integer_value(rule_level);
            printf("%s : rule_level: %d\n", "prepare_MES_system_submit_information", v26);
            v27 = json_integer_value(rule_level);
            snprintf((char *)tmp1, 256u, "rule_level: %d", v27);
            log_to_file((char *)tmp1, time_stamp);
            rule_result = json_object_get(datas_array[datas_array_index], "rule_result");
            if ( !rule_result || rule_result->type )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out rule_result in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out rule_result in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            result = json_object_get(rule_result, "result");
            if ( (!result || result->type != JSON_TRUE) && (!result || result->type != JSON_FALSE) )
            {
              goto LABEL_xBCD0;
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

              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : sweep test_result: 0x%08x\n", "prepare_MES_system_submit_information", test_result);
              snprintf((char *)tmp1, 256u, "sweep test_result: 0x%08x", test_result);
              log_to_file((char *)tmp1, time_stamp);
            }
            else
            {
              if ( gHistory_Result[test_loop_index].test_standard )
              {
                if ( gHistory_Result[test_loop_index].test_standard == 1 )
                {
                  test_result &= ~1u;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : LOOSE_STANDARD: ASIC_OK, fail\n", "prepare_MES_system_submit_information");
                  strcpy((char *)tmp1, "LOOSE_STANDARD: ASIC_OK, fail");
                }
                else
                {
                  temp = 0;
                  test_result &= ~1u;
                  test_result &= ~2u;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail\n", "prepare_MES_system_submit_information");
                  strcpy((char *)tmp1, "PATTERN NG: ASIC_OK, NONCE_RATE_OK, fail");
                }

                log_to_file((char *)tmp1, time_stamp);
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "STRICT_STANDARD: ASIC_OK, NONCE_RATE_OK");
                log_to_file((char *)tmp1, time_stamp);
              }

              if ( !gHistory_Result[test_loop_index].eeprom_ok )
              {
                temp = 0;
                test_result &= ~4u;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : EEPROM_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "EEPROM_OK, fail");
                log_to_file((char *)tmp1, time_stamp);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic
                && !gHistory_Result[test_loop_index].pic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~8u;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : PIC_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "PIC_SENSOR_OK, fail");
                log_to_file((char *)tmp1, time_stamp);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic
                && !gHistory_Result[test_loop_index].asic_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~0x10u;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : ASIC_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "ASIC_SENSOR_OK, fail");
                log_to_file((char *)tmp1, time_stamp);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
                && !gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
              {
                temp = 0;
                test_result &= ~0x20u;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : CTRLBOARD_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "CTRLBOARD_SENSOR_OK, fail");
                log_to_file((char *)tmp1, time_stamp);
              }

              if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch
                && !gHistory_Result[test_loop_index].switch_sensor_all_ok )
              {
                temp = 0;
                test_result &= ~0x20u;
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : CTRLBOARD_SENSOR_OK, fail\n", "prepare_MES_system_submit_information");
                strcpy((char *)tmp1, "CTRLBOARD_SENSOR_OK, fail");
                log_to_file((char *)tmp1, time_stamp);
              }
            }

            if ( temp )
            {
              v28 = json_true();
              json_object_set(rule_result, "result", v28);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : set result as true\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "set result as true");
            }
            else
            {
              v29 = json_false();
              json_object_set(rule_result, "result", v29);
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : set result as false\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "set result as false");
            }

            log_to_file((char *)tmp1, time_stamp);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : test_result: 0x%08x\n", "prepare_MES_system_submit_information", test_result);
            snprintf((char *)tmp1, 256u, "test_result: 0x%08x", test_result);
            log_to_file((char *)tmp1, time_stamp);
            result = json_object_get(rule_result, "result");
            if ( (!result || result->type != JSON_TRUE) && (!result || result->type != JSON_FALSE) )
            {
LABEL_xBCD0:
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out result in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out result in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            if ( result && result->type == JSON_TRUE )
            {
              v30 = "true";
            }
            else
            {
              v30 = "false";
            }

            printf("%s : result: %s\n", "prepare_MES_system_submit_information", v30);
            if ( result && result->type == JSON_TRUE )
            {
              v31 = "true";
            }
            else
            {
              v31 = "false";
            }

            snprintf((char *)tmp1, 256u, "result: %s", v31);
            log_to_file((char *)tmp1, time_stamp);
            sensors = json_object_get(rule_result, "sensors");
            if ( !sensors || sensors->type != JSON_ARRAY )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out sensors in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out sensors in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            sensors_array_size = json_array_size(sensors);
            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : remove CtrlBoard sensors template\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "remove CtrlBoard sensors template");
              log_to_file((char *)tmp1, time_stamp);
              if ( json_array_remove(sensors, 2u) )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't remove CtrlBoard sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  (char *)tmp1,
                  256u,
                  "Can't remove CtrlBoard sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Asic )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : remove asic sensors template\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "remove asic sensors template");
              log_to_file((char *)tmp1, time_stamp);
              if ( json_array_remove(sensors, 1u) )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't remove asic sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  (char *)tmp1,
                  256u,
                  "Can't remove asic sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }
            }

            if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : remove pic sensors template\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "remove pic sensors template");
              log_to_file((char *)tmp1, time_stamp);
              if ( json_array_remove(sensors, 0) )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't remove pic sensors template %s\n",
                  "prepare_MES_system_submit_information",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                snprintf(
                  (char *)tmp1,
                  256u,
                  "Can't remove pic sensors template %s",
                  "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }
            }

            sensors_array_size = json_array_size(sensors);
            for ( sensors_array_index = 0; sensors_array_index < sensors_array_size; ++sensors_array_index )
            {
              v32 = json_array_get(sensors, sensors_array_index);
              sensors_array[sensors_array_index] = v32;
              if ( !sensors_array[sensors_array_index] || sensors_array[sensors_array_index]->type )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out sensors[%d] in sensor\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out sensors[%d] in sensor", sensors_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              sensors_name = json_object_get(sensors_array[sensors_array_index], "name");
              if ( !sensors_name || sensors_name->type != JSON_STRING )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out name in sensors[%d]\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out name in sensors[%d]", sensors_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v33 = json_string_value(sensors_name);
              printf(
                "%s : name in sensors[%d]: %s\n",
                "prepare_MES_system_submit_information",
                sensors_array_index,
                v33);
              v34 = json_string_value(sensors_name);
              snprintf((char *)tmp1, 256u, "name in sensors[%d]: %s", sensors_array_index, v34);
              log_to_file((char *)tmp1, time_stamp);
              sensors_datas = json_object_get(sensors_array[sensors_array_index], "datas");
              if ( !sensors_datas || sensors_datas->type != JSON_ARRAY )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out datas in sensors_array[%d]\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out datas in sensors_array[%d]", sensors_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              sensors_datas_array_size = json_array_size(sensors_datas);
              for ( sensors_datas_array_index = 0;
                    sensors_datas_array_index < sensors_datas_array_size;
                    ++sensors_datas_array_index )
              {
                v35 = json_array_get(sensors_datas, sensors_datas_array_index);
                sensors_datas_array[sensors_datas_array_index] = v35;
                if ( !sensors_datas_array[sensors_datas_array_index]
                  || sensors_datas_array[sensors_datas_array_index]->type )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_id = json_object_get(sensors_datas_array[sensors_datas_array_index], "id");
                if ( !sensors_datas_id || sensors_datas_id->type != JSON_INTEGER )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out id in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out id in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                json_integer_set(sensors_datas_id, sensors_datas_array_index);
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                v36 = json_integer_value(sensors_datas_id);
                printf(
                  "%s : sensors[%d]->datas[%d]->id: %d\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v36);
                v37 = json_integer_value(sensors_datas_id);
                snprintf(
                  (char *)tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->id: %d",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v37);
                log_to_file((char *)tmp1, time_stamp);
                sensors_datas_type = json_object_get(sensors_datas_array[sensors_datas_array_index], "type");
                if ( !sensors_datas_type || sensors_datas_type->type != JSON_STRING )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out type in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out type in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                v38 = json_string_value(sensors_name);
                if ( !strcmp(v38, "PIC") )
                {
                  json_string_set(sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  v39 = json_string_value(sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v39);
                  v40 = json_string_value(sensors_datas_type);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v40);
                  log_to_file((char *)tmp1, time_stamp);
                }

                v41 = json_string_value(sensors_name);
                if ( !strcmp(v41, "CHIP") )
                {
                  json_string_set(sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  v42 = json_string_value(sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v42);
                  v43 = json_string_value(sensors_datas_type);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v43);
                  log_to_file((char *)tmp1, time_stamp);
                }

                v44 = json_string_value(sensors_name);
                if ( !strcmp(v44, "CTRLBOARD") )
                {
                  json_string_set(sensors_datas_type, qr_code.temp_sensor_type);
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  v45 = json_string_value(sensors_datas_type);
                  printf(
                    "%s : sensors[%d]->datas[%d]->type: %s\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v45);
                  v46 = json_string_value(sensors_datas_type);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->type: %s",
                    sensors_array_index,
                    sensors_datas_array_index,
                    v46);
                  log_to_file((char *)tmp1, time_stamp);
                }

                sensors_datas_code = json_object_get(sensors_datas_array[sensors_datas_array_index], "code");
                if ( !sensors_datas_code || sensors_datas_code->type != JSON_STRING )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out code in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out code in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                json_string_set(sensors_datas_code, "0");
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                v47 = json_string_value(sensors_datas_code);
                printf(
                  "%s : sensors[%d]->datas[%d]->code: %s\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v47);
                v48 = json_string_value(sensors_datas_code);
                snprintf(
                  (char *)tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->code: %s",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v48);
                log_to_file((char *)tmp1, time_stamp);
                sensors_datas_msg = json_object_get(sensors_datas_array[sensors_datas_array_index], "msg");
                if ( !sensors_datas_msg || sensors_datas_msg->type != JSON_STRING )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out msg in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out msg in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                v49 = json_string_value(sensors_name);
                if ( !strcmp(v49, "PIC") )
                {
                  if ( (test_result & 8) != 0 )
                  {
                    json_string_set(sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set(sensors_datas_msg, "ng");
                  }
                }

                v50 = json_string_value(sensors_name);
                if ( !strcmp(v50, "ASIC") )
                {
                  if ( (test_result & 0x10) != 0 )
                  {
                    json_string_set(sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set(sensors_datas_msg, "ng");
                  }
                }

                v51 = json_string_value(sensors_name);
                if ( !strcmp(v51, "CTRLBOARD") )
                {
                  if ( (test_result & 0x20) != 0 )
                  {
                    json_string_set(sensors_datas_msg, "ok");
                  }
                  else
                  {
                    json_string_set(sensors_datas_msg, "ng");
                  }
                }

                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                v52 = json_string_value(sensors_datas_msg);
                printf(
                  "%s : sensors[%d]->datas[%d]->msg: %s\n",
                  "prepare_MES_system_submit_information",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v52);
                v53 = json_string_value(sensors_datas_msg);
                snprintf(
                  (char *)tmp1,
                  256u,
                  "sensors[%d]->datas[%d]->msg: %s",
                  sensors_array_index,
                  sensors_datas_array_index,
                  v53);
                log_to_file((char *)tmp1, time_stamp);
                sensors_datas_values = json_object_get(sensors_datas_array[sensors_datas_array_index], "values");
                if ( !sensors_datas_values || sensors_datas_values->type != JSON_ARRAY )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : Can't read out values in sensors[%d]->datas[%d]\n",
                    "prepare_MES_system_submit_information",
                    sensors_array_index,
                    sensors_datas_array_index);
                  snprintf(
                    (char *)tmp1,
                    256u,
                    "Can't read out values in sensors[%d]->datas[%d]",
                    sensors_array_index,
                    sensors_datas_array_index);
                  log_to_file((char *)tmp1, time_stamp);
                  ret = 0;
                  goto FAIL;
                }

                sensors_datas_values_array_size = json_array_size(sensors_datas_values);
                for ( sensors_datas_values_array_index = 0;
                      sensors_datas_values_array_index < sensors_datas_values_array_size;
                      ++sensors_datas_values_array_index )
                {
                  v54 = json_array_get(sensors_datas_values, sensors_datas_values_array_index);
                  sensors_datas_values_array[sensors_datas_values_array_index] = v54;
                  if ( !sensors_datas_values_array[sensors_datas_values_array_index]
                    || sensors_datas_values_array[sensors_datas_values_array_index]->type != JSON_INTEGER )
                  {
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf(
                      "%s : Can't find values[%d] in sensors[%d]->datas[%d]\n",
                      "prepare_MES_system_submit_information",
                      sensors_datas_values_array_index,
                      sensors_array_index,
                      sensors_datas_array_index);
                    snprintf(
                      (char *)tmp1,
                      256u,
                      "Can't find values[%d] in sensors[%d]->datas[%d]",
                      sensors_datas_values_array_index,
                      sensors_array_index,
                      sensors_datas_array_index);
                    log_to_file((char *)tmp1, time_stamp);
                    ret = 0;
                    goto FAIL;
                  }

                  v55 = json_string_value(sensors_name);
                  if ( !strcmp(v55, "PIC") )
                  {
                    json_integer_set(
                      sensors_datas_values_array[sensors_datas_values_array_index],
                      gHistory_Result[test_loop_index].sensor_local_temperature_from_pic[sensors_datas_array_index]);
                  }

                  v56 = json_string_value(sensors_name);
                  strcmp(v56, "CHIP");
                  v57 = json_string_value(sensors_name);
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

                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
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
                    (char *)tmp1,
                    256u,
                    "sensors[%d]->datas[%d]->values[%d]: %d",
                    sensors_array_index,
                    sensors_datas_array_index,
                    sensors_datas_values_array_index,
                    v59);
                  log_to_file((char *)tmp1, time_stamp);
                }
              }
            }

            pattern = json_object_get(rule_result, "pattern");
            if ( !pattern || pattern->type )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out pattern in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out pattern in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            pattern_nonce_rate = json_object_get(pattern, "nonce_rate");
            if ( !pattern_nonce_rate || pattern_nonce_rate->type != JSON_INTEGER )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out nonce_rate in pattern\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "Can't read out nonce_rate in pattern");
              log_to_file((char *)tmp1, time_stamp);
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

            json_integer_set(pattern_nonce_rate, nonce_rate_temp);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v60 = json_integer_value(pattern_nonce_rate);
            printf("%s : nonce_rate: %d\n", "prepare_MES_system_submit_information", v60);
            v61 = json_integer_value(pattern_nonce_rate);
            snprintf((char *)tmp1, 256u, "nonce_rate: %d", v61);
            log_to_file((char *)tmp1, time_stamp);
            pattern_code = json_object_get(pattern, "code");
            if ( !pattern_code || pattern_code->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out code in pattern\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "Can't read out code in pattern");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            memset(data, 48, 10u);
            sprintf(data, "%u", test_loop_index + 1);
            json_string_set(pattern_code, data);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v62 = json_string_value(pattern_code);
            printf("%s : code: %s\n", "prepare_MES_system_submit_information", v62);
            v63 = json_string_value(pattern_code);
            snprintf((char *)tmp1, 256u, "code: %s", v63);
            log_to_file((char *)tmp1, time_stamp);
            pattern_msg = json_object_get(pattern, "msg");
            if ( !pattern_msg || pattern_msg->type != JSON_STRING )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out msg in pattern\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "Can't read out msg in pattern");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            if ( gHistory_Result[test_loop_index].test_standard == 240 )
            {
              json_string_set(pattern_msg, "ng");
            }
            else
            {
              json_string_set(pattern_msg, "ok");
            }

            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v64 = json_string_value(pattern_msg);
            printf("%s : msg: %s\n", "prepare_MES_system_submit_information", v64);
            v65 = json_string_value(pattern_msg);
            snprintf((char *)tmp1, 256u, "msg: %s", v65);
            log_to_file((char *)tmp1, time_stamp);
            pattern_asic_number = json_object_get(pattern, "asic_number");
            if ( !pattern_asic_number || pattern_asic_number->type != JSON_INTEGER )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out asic_number in pattern\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "Can't read out asic_number in pattern");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            json_integer_set(pattern_asic_number, Local_Config_Information->Hash_Board.Asic_Num);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            v66 = json_integer_value(pattern_asic_number);
            printf("%s : asic_number: %d\n", "prepare_MES_system_submit_information", v66);
            v67 = json_integer_value(pattern_asic_number);
            snprintf((char *)tmp1, 256u, "asic_number: %d", v67);
            log_to_file((char *)tmp1, time_stamp);
            pattern_asic_nonces = json_object_get(pattern, "asic_nonces");
            if ( !pattern_asic_nonces || pattern_asic_nonces->type != JSON_ARRAY )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Can't read out asic_nonces in pattern\n", "prepare_MES_system_submit_information");
              strcpy((char *)tmp1, "Can't read out asic_nonces in pattern");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            pattern_asic_nonces_array_size = json_array_size(pattern_asic_nonces);
            for ( pattern_asic_nonces_array_index = 0;
                  pattern_asic_nonces_array_index < pattern_asic_nonces_array_size;
                  ++pattern_asic_nonces_array_index )
            {
              v68 = json_array_get(pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v68;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
LABEL_xDD8C:
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't find asic_nonces[%d] in pattern\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index);
                snprintf((char *)tmp1, 256u, "Can't find asic_nonces[%d] in pattern", pattern_asic_nonces_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }
            }

            for ( i = pattern_asic_nonces_array_size; ; ++i )
            {
              v69 = json_integer_value(pattern_asic_number);
              if ( v69 <= i )
              {
                break;
              }

              pattern_asic_nonces_array[i] = json_integer(i);
              json_array_append(pattern_asic_nonces, pattern_asic_nonces_array[i]);
            }

            pattern_asic_nonces_array_size = json_array_size(pattern_asic_nonces);
            for ( pattern_asic_nonces_array_index = 0;
                  pattern_asic_nonces_array_index < pattern_asic_nonces_array_size;
                  ++pattern_asic_nonces_array_index )
            {
              v70 = json_array_get(pattern_asic_nonces, pattern_asic_nonces_array_index);
              pattern_asic_nonces_array[pattern_asic_nonces_array_index] = v70;
              if ( !pattern_asic_nonces_array[pattern_asic_nonces_array_index]
                || pattern_asic_nonces_array[pattern_asic_nonces_array_index]->type != JSON_INTEGER )
              {
                goto LABEL_xDD8C;
              }

              if ( sweep_mode )
              {
                get_succ_asic_nonce_num(tmp1, 256);
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  tmp1[pattern_asic_nonces_array_index]);
                print_time_stamp(time_stamp_0, 48);
                printf("%s ", time_stamp_0);
                v71 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                printf(
                  "%s : sensors->asic_nonces[%d]: %d\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index,
                  v71);
                v72 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                snprintf(time_stamp, 256u, "sensors->asic_nonces[%d]: %d", pattern_asic_nonces_array_index, v72);
                log_to_file(time_stamp, time_stamp_0);
              }
              else
              {
                json_integer_set(
                  pattern_asic_nonces_array[pattern_asic_nonces_array_index],
                  gHistory_Result[test_loop_index].every_asic_got_nonce_num[pattern_asic_nonces_array_index]);
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                v73 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                printf(
                  "%s : sensors->asic_nonces[%d]: %d\n",
                  "prepare_MES_system_submit_information",
                  pattern_asic_nonces_array_index,
                  v73);
                v74 = json_integer_value(pattern_asic_nonces_array[pattern_asic_nonces_array_index]);
                snprintf((char *)tmp1, 256u, "sensors->asic_nonces[%d]: %d", pattern_asic_nonces_array_index, v74);
                log_to_file((char *)tmp1, time_stamp);
              }
            }

            commons = json_object_get(rule_result, "commons");
            if ( !commons || commons->type != JSON_ARRAY )
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : Can't read out commons in %s\n",
                "prepare_MES_system_submit_information",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              snprintf(
                (char *)tmp1,
                256u,
                "Can't read out commons in %s",
                "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
              log_to_file((char *)tmp1, time_stamp);
              ret = 0;
              goto FAIL;
            }

            commons_array_size = json_array_size(commons);
            for ( commons_array_index = 0; commons_array_index < commons_array_size; ++commons_array_index )
            {
              v75 = json_array_get(commons, commons_array_index);
              commons_array[commons_array_index] = v75;
              if ( !commons_array[commons_array_index] || commons_array[commons_array_index]->type )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out commons[%d]", commons_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              commons_name = json_object_get(commons_array[commons_array_index], "name");
              if ( !commons_name || commons_name->type != JSON_STRING )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out name in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out name in commons[%d]", commons_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v76 = json_string_value(commons_name);
              printf("%s : commons[%d]->name: %s\n", "prepare_MES_system_submit_information", commons_array_index, v76);
              v77 = json_string_value(commons_name);
              snprintf((char *)tmp1, 256u, "commons[%d]->name: %s", commons_array_index, v77);
              log_to_file((char *)tmp1, time_stamp);
              commons_code = json_object_get(commons_array[commons_array_index], "code");
              if ( !commons_code || commons_code->type != JSON_STRING )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out code in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out code in commons[%d]", commons_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              json_string_set(commons_code, "0");
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v78 = json_string_value(commons_code);
              printf("%s : commons[%d]->code: %s\n", "prepare_MES_system_submit_information", commons_array_index, v78);
              v79 = json_string_value(commons_code);
              snprintf((char *)tmp1, 256u, "commons[%d]->code: %s", commons_array_index, v79);
              log_to_file((char *)tmp1, time_stamp);
              commons_msg = json_object_get(commons_array[commons_array_index], "msg");
              if ( !commons_msg || commons_msg->type != JSON_STRING )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : Can't read out msg in commons[%d]\n",
                  "prepare_MES_system_submit_information",
                  commons_array_index);
                snprintf((char *)tmp1, 256u, "Can't read out msg in commons[%d]", commons_array_index);
                log_to_file((char *)tmp1, time_stamp);
                ret = 0;
                goto FAIL;
              }

              v80 = json_string_value(commons_name);
              if ( !strcmp(v80, "eeprom") )
              {
                if ( (test_result & 4) != 0 )
                {
                  json_string_set(commons_msg, "ok");
                }
                else
                {
                  json_string_set(commons_msg, "ng");
                }
              }

              v81 = json_string_value(commons_name);
              if ( !strcmp(v81, "pic") )
              {
                if ( gHistory_Result[gPattern_test_counter].pic_ok )
                {
                  json_string_set(commons_msg, "ok");
                }
                else
                {
                  json_string_set(commons_msg, "ng");
                }
              }

              v82 = json_string_value(commons_name);
              if ( !strcmp(v82, "power") )
              {
                if ( gHistory_Result[gPattern_test_counter].apw_power_ok )
                {
                  json_string_set(commons_msg, "ok");
                }
                else
                {
                  json_string_set(commons_msg, "ng");
                }

                if ( sweep_mode )
                {
                  json_string_set(commons_msg, "ok");
                }
              }

              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              v83 = json_string_value(commons_msg);
              printf("%s : commons[%d]->msg: %s\n", "prepare_MES_system_submit_information", commons_array_index, v83);
              v84 = json_string_value(commons_msg);
              snprintf((char *)tmp1, 256u, "commons[%d]->msg: %s", commons_array_index, v84);
              log_to_file((char *)tmp1, time_stamp);
            }
          }

          template_ptr = json_dumps(Config_File, 0);
          mes_system_submit_result_file_length = strlen(template_ptr);
          memcpy(submit_result_handshake_information, template_ptr, mes_system_submit_result_file_length);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : size: %d, content: %s\n",
            "prepare_MES_system_submit_information",
            mes_system_submit_result_file_length,
            submit_result_handshake_information);
          snprintf(
            (char *)tmp1,
            256u,
            "size: %d, content: %s",
            mes_system_submit_result_file_length,
            submit_result_handshake_information);
          log_to_file((char *)tmp1, time_stamp);
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : Can't read out datas in %s\n",
            "prepare_MES_system_submit_information",
            "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
          snprintf(
            (char *)tmp1,
            256u,
            "Can't read out datas in %s",
            "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
          log_to_file((char *)tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : Can't read out software_commit_id in %s\n",
          "prepare_MES_system_submit_information",
          "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
        snprintf(
          (char *)tmp1,
          256u,
          "Can't read out software_commit_id in %s",
          "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
        log_to_file((char *)tmp1, time_stamp);
        ret = 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : Can't read out params in %s\n",
        "prepare_MES_system_submit_information",
        "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
      snprintf(
        (char *)tmp1,
        256u,
        "Can't read out params in %s",
        "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
      log_to_file((char *)tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Can't read out %s file.\n",
      "prepare_MES_system_submit_information",
      "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
    snprintf(
      (char *)tmp1,
      256u,
      "Can't read out %s file.",
      "/mnt/card/Config/MES_system/MES_system_submit_result_template.ini");
    log_to_file((char *)tmp1, time_stamp);
    ret = 0;
  }

FAIL:
  if ( Config_File )
  {
    json_decref_1(Config_File);
  }

  return ret;
}
