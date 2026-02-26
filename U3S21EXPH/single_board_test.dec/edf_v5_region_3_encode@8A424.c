int __cdecl edf_v5_region_3_encode(edf_ctx_p ctx, char *dst, size_t *len, size_t *offset)
{
  size_t v4; // r2
  size_t v5; // r2
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  edf_v5_priv *priv_ctx; // [sp+84Ch] [bp+844h]

  priv_ctx = (edf_v5_priv *)ctx->priv;
  if ( *len > 135 )
  {
    priv_ctx->sweep_info_crc = CRC5_long((const uint8_t *)&priv_ctx->sweep_hashrate, 1080u);
    sub_4B2D8(dst, &priv_ctx->sweep_hashrate, 136u);
    if ( !data_enc(
            (uint32_t *)dst,
            136u,
            priv_ctx->algorithm_and_key_version >> 4,
            priv_ctx->algorithm_and_key_version & 0xF) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: %s: data_enc error\n");
      sub_4B58C(tmp1, 2048u, "%s: data_enc error");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
    else
    {
      *len = 136;
      *offset = 114;
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v4 = *len;
    sub_4B38C("%s: INPUT too short %u<%u\n");
    v5 = *len;
    sub_4B58C(tmp1, 2048u, "INPUT too short %u<%u");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
