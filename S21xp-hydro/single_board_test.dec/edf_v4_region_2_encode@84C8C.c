int __cdecl edf_v4_region_2_encode(edf_ctx_p ctx, char *dst, size_t *len, size_t *offset)
{
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  edf_v4_priv *priv_ctx; // [sp+84Ch] [bp+844h]

  priv_ctx = (edf_v4_priv *)ctx->priv;
  if ( *len > 15 )
  {
    priv_ctx->param_info_crc = CRC5_long((const uint8_t *)&priv_ctx->voltage, 120u);
    memcpy(dst, &priv_ctx->voltage, 16u);
    if ( !data_enc(
            (uint32_t *)dst,
            16u,
            priv_ctx->algorithm_and_key_version >> 4,
            priv_ctx->algorithm_and_key_version & 0xF) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: %s: data_enc error\n", "edf_v4_region_2_encode", "edf_v4_region_2_encode");
      snprintf(tmp1, 2048u, "%s: data_enc error", "edf_v4_region_2_encode");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
    else
    {
      *len = 16;
      *offset = 98;
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: INPUT too short %u<%u\n", "edf_v4_region_2_encode", *len, 16);
    snprintf(tmp1, 2048u, "INPUT too short %u<%u", *len, 16);
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
