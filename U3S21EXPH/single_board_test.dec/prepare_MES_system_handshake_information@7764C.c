bool __cdecl prepare_MES_system_handshake_information(uint32_t which_information)
{
  json_t *v1; // r0
  json_t *v2; // r0
  json_t *v3; // r0
  json_t *v4; // r0
  json_t *v5; // r0
  json_t *v6; // r0
  json_t *v7; // r0
  json_t *v8; // r5
  json_int_t chip_bin; // r2
  json_t *v10; // r0
  json_t *v11; // r0
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  char data[12]; // [sp+844h] [bp+83Ch] BYREF
  json_error_t error; // [sp+850h] [bp+848h] BYREF
  json_t *array_table[1]; // [sp+94Ch] [bp+944h]
  json_t_0 *config_ids; // [sp+950h] [bp+948h]
  json_t_0 *software_commit_id; // [sp+954h] [bp+94Ch]
  json_t_0 *params; // [sp+958h] [bp+950h]
  bool ret; // [sp+95Fh] [bp+957h]
  char *template_ptr; // [sp+960h] [bp+958h]
  json_t_0 *Config_File; // [sp+964h] [bp+95Ch]

  Config_File = nullptr;
  params = nullptr;
  software_commit_id = nullptr;
  config_ids = nullptr;
  array_table[0] = nullptr;
  memset(data, 0, 10);
  template_ptr = nullptr;
  ret = 0;
  memset(download_configuration_handshake_information, 0, sizeof(download_configuration_handshake_information));
  switch ( which_information )
  {
    case 0u:
      Config_File = (json_t_0 *)json_load_file(
                                  "/mnt/card/Config/MES_system/MES_system_get_all_config_template.ini",
                                  0,
                                  &error);
      if ( !Config_File || *(_DWORD *)Config_File->gap0 )
      {
LABEL_x7805A:
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out %s file.\n");
        sub_4B58C(tmp1, 2048u, "Can't read out %s file.");
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }

      template_ptr = json_dumps((const json_t *)Config_File, 0);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: content: %s\n");
      sub_4B58C(tmp1, 2048u, "content: %s");
      log_to_file(tmp1, time_stamp);
      params = (json_t_0 *)json_object_get((const json_t *)Config_File, "params");
      if ( !params || *(_DWORD *)params->gap0 )
      {
        goto LABEL_x7815A;
      }

      software_commit_id = (json_t_0 *)json_object_get((const json_t *)params, "software_commit_id");
      if ( !software_commit_id || *(_DWORD *)software_commit_id->gap0 != 2 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out software_commit_id in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out software_commit_id in %s");
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }

      json_string_set((json_t *)software_commit_id, zhiju_software_commit_id);
      config_ids = (json_t_0 *)json_object_get((const json_t *)params, "config_ids");
      if ( !config_ids || *(_DWORD *)config_ids->gap0 != 1 )
      {
LABEL_x77914:
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out config_ids in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out config_ids in %s");
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }

      array_table[0] = json_array_get((const json_t *)config_ids, 0);
      if ( !array_table[0] || array_table[0]->type )
      {
        goto LABEL_x779A6;
      }

LABEL_x77A16:
      v1 = json_object_get(array_table[0], "miner_type");
      json_string_set(v1, Local_Config_Information->Hash_Board.Miner_Type);
      v2 = json_object_get(array_table[0], "board_name");
      json_string_set(v2, Local_Config_Information->Hash_Board.Board_Name);
      template_ptr = json_dumps((const json_t *)Config_File, 0);
      mes_system_handshake_file_length = sub_4B2A4(template_ptr);
      sub_4B2D8(download_configuration_handshake_information, template_ptr, mes_system_handshake_file_length);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: size: %d, content: %s\n");
      sub_4B58C(tmp1, 2048u, "size: %d, content: %s");
      log_to_file(tmp1, time_stamp);
      ret = 1;
      break;

    case 1u:
      Config_File = (json_t_0 *)json_load_file(
                                  "/mnt/card/Config/MES_system/MES_system_get_particular_config_template.ini",
                                  0,
                                  &error);
      if ( !Config_File || *(_DWORD *)Config_File->gap0 )
      {
        goto LABEL_x7805A;
      }

      template_ptr = json_dumps((const json_t *)Config_File, 0);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: content: %s\n");
      sub_4B58C(tmp1, 2048u, "content: %s");
      log_to_file(tmp1, time_stamp);
      params = (json_t_0 *)json_object_get((const json_t *)Config_File, "params");
      if ( !params || *(_DWORD *)params->gap0 )
      {
        goto LABEL_x7815A;
      }

      config_ids = (json_t_0 *)json_object_get((const json_t *)params, "config_ids");
      if ( !config_ids || *(_DWORD *)config_ids->gap0 != 1 )
      {
        goto LABEL_x77914;
      }

      array_table[0] = json_array_get((const json_t *)config_ids, 0);
      if ( array_table[0] && array_table[0]->type == JSON_OBJECT )
      {
        v3 = json_object_get(array_table[0], "miner_type");
        json_string_set(v3, Local_Config_Information->Hash_Board.Miner_Type);
        v4 = json_object_get(array_table[0], "board_name");
        json_string_set(v4, Local_Config_Information->Hash_Board.Board_Name);
        v5 = json_object_get(array_table[0], "sn");
        json_string_set(v5, sn.board_sn);
        memset(data, 48, 10u);
        substr(qr_code.hashboard_ctrl_code, 5u, 2u, data);
        v6 = json_object_get(array_table[0], "chip_technology");
        json_string_set(v6, data);
        v7 = json_object_get(array_table[0], "ft_version");
        json_string_set(v7, qr_code.chip_ftversion);
        v8 = json_object_get(array_table[0], "bin");
        chip_bin = get_chip_bin(&qr_code);
        json_integer_set(v8, chip_bin);
        memset(data, 48, 10u);
        substr(qr_code.hashboard_ctrl_code, 0, 3u, data);
        v10 = json_object_get(array_table[0], "hardware_version");
        json_string_set(v10, data);
        memset(data, 48, 10u);
        substr(qr_code.hashboard_ctrl_code, 3u, 2u, data);
        v11 = json_object_get(array_table[0], "bom_version");
        json_string_set(v11, data);
        template_ptr = json_dumps((const json_t *)Config_File, 0);
        mes_system_handshake_file_length = sub_4B2A4(template_ptr);
        sub_4B2D8(download_configuration_handshake_information, template_ptr, mes_system_handshake_file_length);
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: size: %d, content: %s\n");
        sub_4B58C(tmp1, 2048u, "size: %d, content: %s");
        log_to_file(tmp1, time_stamp);
        ret = 1;
        break;
      }

LABEL_x779A6:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Can't read out array_table in config_ids in %s\n");
      sub_4B58C(tmp1, 2048u, "Can't read out array_table in config_ids in %s");
      log_to_file(tmp1, time_stamp);
      ret = 0;
      break;

    case 2u:
      Config_File = (json_t_0 *)json_load_file(
                                  "/mnt/card/Config/MES_system/MES_system_get_version_template.ini",
                                  0,
                                  &error);
      if ( !Config_File || *(_DWORD *)Config_File->gap0 )
      {
        goto LABEL_x7805A;
      }

      template_ptr = json_dumps((const json_t *)Config_File, 0);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: content: %s\n");
      sub_4B58C(tmp1, 2048u, "content: %s");
      log_to_file(tmp1, time_stamp);
      params = (json_t_0 *)json_object_get((const json_t *)Config_File, "params");
      if ( !params || *(_DWORD *)params->gap0 )
      {
LABEL_x7815A:
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out params in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out params in %s");
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }

      config_ids = (json_t_0 *)json_object_get((const json_t *)params, "config_ids");
      if ( config_ids && *(_DWORD *)config_ids->gap0 == 1 )
      {
        array_table[0] = json_array_get((const json_t *)config_ids, 0);
        if ( array_table[0] && array_table[0]->type == JSON_OBJECT )
        {
          goto LABEL_x77A16;
        }

        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out array_table in configIds in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out array_table in configIds in %s");
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't read out configIds in %s\n");
        sub_4B58C(tmp1, 2048u, "Can't read out configIds in %s");
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }

      break;

    default:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Do not support get information type %d from MES system\n");
      sub_4B58C(tmp1, 2048u, "Do not support get information type %d from MES system");
      log_to_file(tmp1, time_stamp);
      ret = 0;
      break;
  }

  if ( Config_File )
  {
    json_decref_1(Config_File);
  }

  if ( template_ptr )
  {
    free(template_ptr);
  }

  if ( !ret )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "prepare MES");
    lcd_show(2, "handshake infor");
    lcd_show(3, "fail");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: prepare MES system handshake information fail\n");
    strcpy(tmp1, "prepare MES system handshake information fail");
    log_to_file(tmp1, time_stamp);
  }

  return ret;
}
