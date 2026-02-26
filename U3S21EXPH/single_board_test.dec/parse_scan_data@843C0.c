int32_t __cdecl parse_scan_data(
        const char *scan_data,
        hashboard_sn *sn,
        bool *sn_ok,
        hashboard_qr_code *qrcode,
        bool *qrcode_ok)
{
  uint32_t v6; // r3
  size_t v7; // r0
  char time_stamp[48]; // [sp+30h] [bp+18h] BYREF
  char tmp1[2048]; // [sp+60h] [bp+48h] BYREF
  char data[256]; // [sp+860h] [bp+848h] BYREF
  uint32_t j; // [sp+960h] [bp+948h]
  uint32_t i; // [sp+964h] [bp+94Ch]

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
    sub_4B38C("%s ");
    sub_4B38C("%s: scan_code_data::%s\n");
    sub_4B58C(tmp1, 2048u, "scan_code_data::%s");
    log_to_file(tmp1, time_stamp);
    memset(data, 0, sizeof(data));
    for ( i = 0; ; ++i )
    {
      v7 = sub_4B2A4(scan_data);
      if ( v7 <= i )
      {
        break;
      }

      if ( (unsigned __int8)scan_data[i] > 31u && (unsigned __int8)scan_data[i] <= 126u )
      {
        v6 = j++;
        data[v6] = scan_data[i];
      }
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: after check, scan_code_data::%s\n");
    sub_4B58C(tmp1, 2048u, "after check, scan_code_data::%s");
    log_to_file(tmp1, time_stamp);
    if ( strchr(data, 32) )
    {
      *qrcode_ok = 1;
      if ( scan_multiple_ft_bin_info(data, qrcode) )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: is multiple ft_bin ver!\n");
        strcpy(tmp1, "is multiple ft_bin ver!");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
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
      }

      if ( !get_sensor_type(&qr_code) )
      {
        lcd_clear_result();
        lcd_show(1, "sensor type");
        lcd_show(2, "error");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: sensor type error\n");
        strcpy(tmp1, "sensor type error");
        log_to_file(tmp1, time_stamp);
        return -1;
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: recv qrcode data::\n");
      strcpy(tmp1, "recv qrcode data::");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: factory_job::[%s].\n");
      sub_4B58C(tmp1, 2048u, "factory_job::[%s].");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: chip_die::[%s].\n");
      sub_4B58C(tmp1, 2048u, "chip_die::[%s].");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: chip_marking::[%s].\n");
      sub_4B58C(tmp1, 2048u, "chip_marking::[%s].");
      log_to_file(tmp1, time_stamp);
      if ( qrcode->ft_bin_list.ft_bin_cnt )
      {
        log_out_multiple_ft_bin_info(&qrcode->ft_bin_list);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: chip_bin::[%s].\n");
        sub_4B58C(tmp1, 2048u, "chip_bin::[%s].");
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: chip_ftversion::[%s].\n");
        sub_4B58C(tmp1, 2048u, "chip_ftversion::[%s].");
        log_to_file(tmp1, time_stamp);
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: temp_sensor_type::[%s].\n");
      sub_4B58C(tmp1, 2048u, "temp_sensor_type::[%s].");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: hashboard_ctrl_code::[%s].\n");
      sub_4B58C(tmp1, 2048u, "hashboard_ctrl_code::[%s].");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: hashboard_index::[%s].\n");
      sub_4B58C(tmp1, 2048u, "hashboard_index::[%s].");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      if ( sub_4B2A4(data) != 17 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: bad data format!!!drop it.\n");
        strcpy(tmp1, "bad data format!!!drop it.");
        log_to_file(tmp1, time_stamp);
        return -3;
      }

      *sn_ok = 1;
      memset(sn->board_sn, 0, sizeof(sn->board_sn));
      sn->sn_len = 17;
      sub_4B2D8(sn->board_sn, data, 17u);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: recv sn data::[%s]\n");
      sub_4B58C(tmp1, 2048u, "recv sn data::[%s]");
      log_to_file(tmp1, time_stamp);
    }

    return 0;
  }

  return -2;
}
