int32_t __cdecl parse_scan_data(
        const char *scan_data,
        hashboard_sn *sn,
        bool *sn_ok,
        hashboard_qr_code *qrcode,
        bool *qrcode_ok)
{
  uint32_t v6; // r3
  char time_stamp[48]; // [sp+30h] [bp+18h] BYREF
  char tmp1[256]; // [sp+60h] [bp+48h] BYREF
  char data[256]; // [sp+160h] [bp+148h] BYREF
  uint32_t j; // [sp+260h] [bp+248h]
  uint32_t i; // [sp+264h] [bp+24Ch]

  i = 0;
  j = 0;
  memset(data, 0, sizeof(data));
  if ( !scan_data || !sn || !sn_ok || !qrcode || !qrcode_ok )
  {
    return -1;
  }

  if ( *scan_data )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : scan_code_data::%s\n", "parse_scan_data", scan_data);
    snprintf(tmp1, 256u, "scan_code_data::%s", scan_data);
    log_to_file(tmp1, time_stamp);
    memset(data, 0, sizeof(data));
    for ( i = 0; strlen(scan_data) > i; ++i )
    {
      if ( (unsigned __int8)scan_data[i] > 31u && (unsigned __int8)scan_data[i] <= 126u )
      {
        v6 = j++;
        data[v6] = scan_data[i];
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : after check, scan_code_data::%s\n", "parse_scan_data", data);
    snprintf(tmp1, 256u, "after check, scan_code_data::%s", data);
    log_to_file(tmp1, time_stamp);
    if ( strchr(data, 32) )
    {
      *qrcode_ok = 1;
      _isoc99_sscanf(
        data,
        "%s %s %s %s %s %s %s %s",
        qrcode,
        qrcode->chip_die,
        qrcode->chip_marking,
        qrcode->chip_bin,
        qrcode->chip_ftversion,
        qrcode->temp_sensor_type,
        qrcode->hashboard_ctrl_code,
        qrcode->hashboard_index);
      if ( !get_sensor_type(&qr_code) )
      {
        lcd_clear_result();
        lcd_show(1, "sensor type");
        lcd_show(2, "error");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : sensor type error\n", "parse_scan_data");
        strcpy(tmp1, "sensor type error");
        log_to_file(tmp1, time_stamp);
        return -1;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : recv qrcode data::\n", "parse_scan_data");
      strcpy(tmp1, "recv qrcode data::");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : factory_job::[%s].\n", "parse_scan_data", qrcode->factory_job);
      snprintf(tmp1, 256u, "factory_job::[%s].", qrcode->factory_job);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_die::[%s].\n", "parse_scan_data", qrcode->chip_die);
      snprintf(tmp1, 256u, "chip_die::[%s].", qrcode->chip_die);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_marking::[%s].\n", "parse_scan_data", qrcode->chip_marking);
      snprintf(tmp1, 256u, "chip_marking::[%s].", qrcode->chip_marking);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_bin::[%s].\n", "parse_scan_data", qrcode->chip_bin);
      snprintf(tmp1, 256u, "chip_bin::[%s].", qrcode->chip_bin);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : chip_ftversion::[%s].\n", "parse_scan_data", qrcode->chip_ftversion);
      snprintf(tmp1, 256u, "chip_ftversion::[%s].", qrcode->chip_ftversion);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : temp_sensor_type::[%s].\n", "parse_scan_data", qrcode->temp_sensor_type);
      snprintf(tmp1, 256u, "temp_sensor_type::[%s].", qrcode->temp_sensor_type);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : hashboard_ctrl_code::[%s].\n", "parse_scan_data", qrcode->hashboard_ctrl_code);
      snprintf(tmp1, 256u, "hashboard_ctrl_code::[%s].", qrcode->hashboard_ctrl_code);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : hashboard_index::[%s].\n", "parse_scan_data", qrcode->hashboard_index);
      snprintf(tmp1, 256u, "hashboard_index::[%s].", qrcode->hashboard_index);
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      if ( strlen(data) != 17 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : bad data format!!!drop it.\n", "parse_scan_data");
        strcpy(tmp1, "bad data format!!!drop it.");
        log_to_file(tmp1, time_stamp);
        return -3;
      }

      *sn_ok = 1;
      memset(sn->board_sn, 0, sizeof(sn->board_sn));
      sn->sn_len = 17;
      memcpy(sn->board_sn, data, 17u);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : recv sn data::[%s]\n", "parse_scan_data", sn->board_sn);
      snprintf(tmp1, 256u, "recv sn data::[%s]", sn->board_sn);
      log_to_file(tmp1, time_stamp);
    }

    return 0;
  }

  return -2;
}
