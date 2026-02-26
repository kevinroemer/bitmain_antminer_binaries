bool __cdecl scan_multiple_ft_bin_info(const char *data, hashboard_qr_code *qrcode)
{
  size_t v2; // r0
  size_t v3; // r0
  char time_stamp[48]; // [sp+44h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+74h] [bp+3Ch] BYREF
  char chipmarking[3][24]; // [sp+174h] [bp+13Ch] BYREF
  char chiptech[3][16]; // [sp+1BCh] [bp+184h] BYREF
  int col[3]; // [sp+1ECh] [bp+1B4h] BYREF
  char mult_ft_bin[3][24]; // [sp+1F8h] [bp+1C0h] BYREF
  int mult_ft_bin_id; // [sp+240h] [bp+208h] BYREF
  char mult_ft_bin_code[24]; // [sp+244h] [bp+20Ch] BYREF
  ft_bin_list_t *p_list; // [sp+25Ch] [bp+224h]
  int marking_index; // [sp+260h] [bp+228h]
  int i; // [sp+264h] [bp+22Ch]
  _DWORD vars0[4]; // [sp+268h] [bp+230h] BYREF

  memset(mult_ft_bin_code, 0, sizeof(mult_ft_bin_code));
  memset(mult_ft_bin, 0, sizeof(mult_ft_bin));
  memset(col, 0, sizeof(col));
  mult_ft_bin_id = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : QRCODE:%s\n", "scan_multiple_ft_bin_info", data);
  snprintf(tmp1, 256u, "QRCODE:%s", data);
  log_to_file(tmp1, time_stamp);
  _isoc99_sscanf(
    data,
    "%s %s %s %s %s %d %s %s %s %d %s %s %s %d %s",
    qrcode,
    qrcode->chip_die,
    qrcode->temp_sensor_type,
    qrcode->hashboard_ctrl_code,
    mult_ft_bin_code,
    &mult_ft_bin_id,
    chiptech,
    chipmarking,
    mult_ft_bin,
    col,
    chiptech[1],
    chipmarking[1],
    mult_ft_bin[1],
    &col[1],
    qrcode->hashboard_index);
  marking_index = 0;
  if ( !strstr(mult_ft_bin_code, "MBX") )
  {
    return 0;
  }

  p_list = &qrcode->ft_bin_list;
  qrcode->ft_bin_list.ft_bin_id = mult_ft_bin_id;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ft_bin_id:%d\n", "scan_multiple_ft_bin_info", p_list->ft_bin_id);
  snprintf(tmp1, 256u, "ft_bin_id:%d", p_list->ft_bin_id);
  log_to_file(tmp1, time_stamp);
  strncpy(&qrcode->chip_marking[marking_index], chipmarking[0], 4u);
  marking_index += 4;
  strncpy(&qrcode->chip_marking[marking_index], chiptech[0], 2u);
  marking_index += 2;
  strncpy(&qrcode->chip_marking[marking_index], chipmarking[1], 4u);
  marking_index += 4;
  strncpy(&qrcode->chip_marking[marking_index], chiptech[1], 2u);
  marking_index += 2;
  for ( i = 0; i <= 1; ++i )
  {
    memset(p_list->chip_ftversion[i], 0, sizeof(p_list->chip_ftversion[i]));
    v2 = strlen(mult_ft_bin[i]);
    if ( !strncmp(mult_ft_bin[i], "X", v2) || !vars0[i - 31] )
    {
      break;
    }

    v3 = strlen(mult_ft_bin[i]);
    memcpy(p_list->chip_ftversion[i], mult_ft_bin[i], v3);
    p_list->ft_value.v[16 * i + 8 + strlen(mult_ft_bin[i])] = 0;
    p_list->chip_bin[i] = *((_BYTE *)&vars0[6 * i - 29] + strlen(mult_ft_bin[i]) + 3) - 48;
    p_list->chip_col[i] = vars0[i - 31];
  }

  if ( !p_list->chip_ftversion[0][0] || !p_list->chip_ftversion[1][0] )
  {
    return 0;
  }

  encode_multi_ft_version(p_list);
  memcpy(qr_code.chip_ftversion, p_list, 10u);
  log_out_multiple_ft_bin_info(p_list);
  return 1;
}
