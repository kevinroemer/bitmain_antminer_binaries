bool __cdecl scan_multiple_ft_bin_info(const char *data, hashboard_qr_code *qrcode)
{
  int ft_bin_id; // r3
  int v3; // r3
  const char *v4; // r4
  size_t v5; // r0
  int v7; // r1
  char time_stamp[48]; // [sp+44h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+74h] [bp+3Ch] BYREF
  int speed_bin; // [sp+874h] [bp+83Ch] BYREF
  int ele_bin; // [sp+878h] [bp+840h] BYREF
  int vol_bin; // [sp+87Ch] [bp+844h] BYREF
  int ft_ver; // [sp+880h] [bp+848h] BYREF
  int fe_ver; // [sp+884h] [bp+84Ch] BYREF
  char chipmarking[3][24]; // [sp+888h] [bp+850h] BYREF
  char chiptech[3][16]; // [sp+8D0h] [bp+898h] BYREF
  int col[3]; // [sp+900h] [bp+8C8h] BYREF
  char mult_ft_bin[3][24]; // [sp+90Ch] [bp+8D4h] BYREF
  int mult_ft_bin_id; // [sp+954h] [bp+91Ch] BYREF
  char mult_ft_bin_code[24]; // [sp+958h] [bp+920h] BYREF
  ft_bin_list_t *p_list; // [sp+970h] [bp+938h]
  int i; // [sp+974h] [bp+93Ch]
  _BYTE v26[4]; // [sp+978h] [bp+940h] BYREF

  memset(mult_ft_bin_code, 0, sizeof(mult_ft_bin_code));
  memset(mult_ft_bin, 0, sizeof(mult_ft_bin));
  memset(col, 0, sizeof(col));
  mult_ft_bin_id = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: QRCODE:%s\n");
  sub_4B58C(tmp1, 2048u, "QRCODE:%s");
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
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: mult_ft_bin0 %s\n");
  sub_4B58C(tmp1, 2048u, "mult_ft_bin0 %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: mult_ft_bin1 %s\n");
  sub_4B58C(tmp1, 2048u, "mult_ft_bin1 %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: mult_ft_bin2 %s\n");
  sub_4B58C(tmp1, 2048u, "mult_ft_bin2 %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: col %d\n");
  sub_4B58C(tmp1, 2048u, "col %d");
  log_to_file(tmp1, time_stamp);
  sub_4B374(qr_code.hashboard_ctrl_code, chiptech[0], 2u);
  sub_4B35C(qr_code.chip_marking, chipmarking[0]);
  multiple_ft_bin_info_compress(mult_ft_bin[0], mult_ft_bin[1], col, qrcode->chip_ftversion, qrcode->chip_bin);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_ftversion %s\n");
  sub_4B58C(tmp1, 2048u, "chip_ftversion %s");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: chip_bin %s\n");
  sub_4B58C(tmp1, 2048u, "chip_bin %s");
  log_to_file(tmp1, time_stamp);
  if ( !sub_4B3D4(mult_ft_bin_code, "MBX") )
  {
    return 0;
  }

  p_list = &qrcode->ft_bin_list;
  qrcode->ft_bin_list.ft_bin_id = mult_ft_bin_id;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  ft_bin_id = p_list->ft_bin_id;
  sub_4B38C("%s: ft_bin_id:%d\n");
  v3 = p_list->ft_bin_id;
  sub_4B58C(tmp1, 2048u, "ft_bin_id:%d");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i <= 2; ++i )
  {
    v4 = mult_ft_bin[i];
    v5 = sub_4B2A4(v4);
    if ( !sub_4B5A4(v4, "X", v5) || !*(_DWORD *)&v26[4 * i - 120] )
    {
      break;
    }

    _isoc99_sscanf(mult_ft_bin[i], "%*C%dV%dB%dC%d-%d", &fe_ver, &ft_ver, &vol_bin, &ele_bin, &speed_bin);
    if ( !check_ft_bin_val(v26[24 * i - 108], fe_ver, ft_ver, vol_bin, ele_bin, speed_bin, *(_DWORD *)&v26[4 * i - 120]) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: err ft_bin info!\n");
      strcpy(tmp1, "err ft_bin info!");
      log_to_file(tmp1, time_stamp);
      p_list->ft_bin_cnt = 0;
      return 0;
    }

    *(_BYTE *)&p_list->ft_bin[i].u = *(_BYTE *)&p_list->ft_bin[i].u & 0xFE | (v26[24 * i - 108] == 70);
    *(_BYTE *)&p_list->ft_bin[i].u = *(_BYTE *)&p_list->ft_bin[i].u & 0xF1 | (2 * (fe_ver & 7));
    *(_WORD *)&p_list->ft_bin[i].u = *(_WORD *)&p_list->ft_bin[i].u & 0xFC0F | (16 * (ft_ver & 0x3F));
    *((_BYTE *)&p_list->ft_bin[i].u + 1) = *((_BYTE *)&p_list->ft_bin[i].u + 1) & 0xE3 | (4 * (vol_bin & 7));
    *((_BYTE *)&p_list->ft_bin[i].u + 1) = *((_BYTE *)&p_list->ft_bin[i].u + 1) & 0x9F | (32 * (ele_bin & 3));
    p_list->ft_bin[i].v = p_list->ft_bin[i].v & 0xFFFC7FFF | ((speed_bin & 7) << 15);
    v7 = *(_DWORD *)&v26[4 * i - 120] & 0xF;
    BYTE2(p_list->ft_bin[i].v) = BYTE2(p_list->ft_bin[i].v) & 0xF | (16 * (v26[4 * i - 120] & 0xF));
    ++p_list->ft_bin_cnt;
  }

  log_out_multiple_ft_bin_info(p_list);
  return p_list->ft_bin_cnt != 0;
}
