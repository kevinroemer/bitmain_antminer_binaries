void __cdecl set_special_nonce_rate(eeprom_v1 *ctx, config_ctx *conf)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  int ftlen; // [sp+140h] [bp+138h]
  unsigned int bin; // [sp+144h] [bp+13Ch]

  bin = 0;
  ftlen = strlen(ctx->data.format_v1.pt1.ft_version);
  bin = ctx->data.format_v1.pt1.chip_bin;
  memcpy(ft, &ctx->data.raw[59], ftlen);
  sprintf(&ft[ftlen], "-%d", bin);
  if ( strstr(ft, "F1V01B2C1-4")
    || strstr(ft, "F1V01B3C2-2")
    || strstr(ft, "F1V01B4C2-1")
    || strstr(ft, "F1V01B4C2-2")
    || strstr(ft, "F1V01B5C1-1")
    || strstr(ft, "F1V01B1C2-1")
    || strstr(ft, "F1V01B1C2-2")
    || strstr(ft, "F1V01B1C2-3")
    || strstr(ft, "F1V01B2C2-1") )
  {
    conf->standard.nonce_rate = 9930;
    conf->standard.asic_nonce_rate = 9650;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : specail set ft:%s, set nonce_rate[%d], asic_nonce_rate[%d]\n",
      "set_special_nonce_rate",
      ft,
      conf->standard.nonce_rate,
      conf->standard.asic_nonce_rate);
    snprintf(
      tmp1,
      256u,
      "specail set ft:%s, set nonce_rate[%d], asic_nonce_rate[%d]",
      ft,
      conf->standard.nonce_rate,
      conf->standard.asic_nonce_rate);
    log_to_file(tmp1, time_stamp);
  }

  if ( strstr(ft, "F1V01B5C1-4") )
  {
    conf->standard.nonce_rate = 9750;
    conf->standard.asic_nonce_rate = 9650;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : specail set ft:%s, set nonce_rate[%d], asic_nonce_rate[%d]\n",
      "set_special_nonce_rate",
      ft,
      conf->standard.nonce_rate,
      conf->standard.asic_nonce_rate);
    snprintf(
      tmp1,
      256u,
      "specail set ft:%s, set nonce_rate[%d], asic_nonce_rate[%d]",
      ft,
      conf->standard.nonce_rate,
      conf->standard.asic_nonce_rate);
    log_to_file(tmp1, time_stamp);
  }
}
