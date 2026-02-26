int32_t __cdecl scan_hashboard_info(
        hashboard_sn *sn,
        hashboard_qr_code *qrcode,
        bool *sn_ok,
        bool *qrcode_ok,
        int32_t timeout)
{
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  char recv_buffer[12]; // [sp+14Ch] [bp+144h] BYREF
  char *terminal_rn; // [sp+158h] [bp+150h]
  char *terminal_r; // [sp+15Ch] [bp+154h]
  char *terminal_n; // [sp+160h] [bp+158h]
  char *terminal_position; // [sp+164h] [bp+15Ch]

  terminal_position = nullptr;
  terminal_n = nullptr;
  terminal_r = nullptr;
  terminal_rn = nullptr;
  if ( detect_scan_code_gun() )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %s can't detect scanner!!!.\n", "scan_hashboard_info", "scan_hashboard_info");
    snprintf(tmp1, 256u, "%s can't detect scanner!!!.", "scan_hashboard_info");
    log_to_file(tmp1, time_stamp);
    return -1;
  }

  while ( 1 )
  {
    memset(recv_buffer, 0, 10u);
    if ( recv_scan_data(recv_buffer, 9) > 0 )
    {
      break;
    }

    timeout -= 10;
    usleep(10000u);

LABEL_x9058:
    usleep(5000u);
    timeout -= 5;
    if ( timeout <= 0 )
    {
      goto LABEL_x9078;
    }
  }

  terminal_rn = strstr(recv_buffer, "\r\n");
  terminal_n = strchr(recv_buffer, 10);
  terminal_r = strchr(recv_buffer, 13);
  if ( !terminal_rn && !terminal_n && !terminal_r )
  {
    if ( strlen(recv_buffer) > remain_data_len )
    {
      memset(scan_code_data, 0, sizeof(scan_code_data));
      scan_data_offset = 0;
    }

    strcpy(&scan_code_data[scan_data_offset], recv_buffer);
    goto LABEL_x9020;
  }

  if ( terminal_rn )
  {
    *terminal_rn = 0;
    terminal_position = terminal_rn + 2;
  }

  else if ( terminal_r )
  {
    *terminal_r = 0;
    terminal_position = terminal_r + 1;
  }
  else
  {
    *terminal_n = 0;
    terminal_position = terminal_n + 1;
  }

  if ( strlen(recv_buffer) > remain_data_len
    || (strcpy(&scan_code_data[scan_data_offset], recv_buffer),
        parse_scan_data(scan_code_data, sn, sn_ok, qrcode, qrcode_ok),
        !*sn_ok)
    || !*qrcode_ok )
  {
    memset(scan_code_data, 0, sizeof(scan_code_data));
    strcpy(scan_code_data, terminal_position);

LABEL_x9020:
    scan_data_offset = strlen(scan_code_data);
    remain_data_len = 255 - strlen(scan_code_data);
    goto LABEL_x9058;
  }

LABEL_x9078:
  if ( *sn_ok && *qrcode_ok )
  {
    return 0;
  }
  else
  {
    return -1;
  }
}
