int __cdecl edf_v6_region_1_encode(edf_ctx_p ctx, char *dst, size_t *len, size_t *offset)
{
  uint8_t v5; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  char src[256]; // [sp+84Ch] [bp+844h] BYREF
  edf_v6_priv *priv_ctx; // [sp+94Ch] [bp+944h]

  priv_ctx = (edf_v6_priv *)ctx->priv;
  if ( *len > 97 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: BOARD_CRC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 97);
    snprintf(tmp1, 2048u, "BOARD_CRC_DATA_LEN=%d", 97);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: BOARD_ENC_DATA_START=%d\n", "edf_v6_region_1_encode", 2);
    snprintf(tmp1, 2048u, "BOARD_ENC_DATA_START=%d", 2);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: BOARD_ENC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 96);
    snprintf(tmp1, 2048u, "BOARD_ENC_DATA_LEN=%d", 96);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PARAM_CRC_DATA_START=%d\n", "edf_v6_region_1_encode", 98);
    snprintf(tmp1, 2048u, "PARAM_CRC_DATA_START=%d", 98);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PARAM_CRC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 15);
    snprintf(tmp1, 2048u, "PARAM_CRC_DATA_LEN=%d", 15);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PARAM_ENC_DATA_START=%d\n", "edf_v6_region_1_encode", 98);
    snprintf(tmp1, 2048u, "PARAM_ENC_DATA_START=%d", 98);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PARAM_ENC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 16);
    snprintf(tmp1, 2048u, "PARAM_ENC_DATA_LEN=%d", 16);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SWEEP_CRC_DATA_START=%d\n", "edf_v6_region_1_encode", 114);
    snprintf(tmp1, 2048u, "SWEEP_CRC_DATA_START=%d", 114);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SWEEP_CRC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 135);
    snprintf(tmp1, 2048u, "SWEEP_CRC_DATA_LEN=%d", 135);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SWEEP_ENC_DATA_START=%d\n", "edf_v6_region_1_encode", 114);
    snprintf(tmp1, 2048u, "SWEEP_ENC_DATA_START=%d", 114);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: SWEEP_ENC_DATA_LEN=%d\n", "edf_v6_region_1_encode", 136);
    snprintf(tmp1, 2048u, "SWEEP_ENC_DATA_LEN=%d", 136);
    log_to_file(tmp1, time_stamp);
    v5 = CRC5_long(&priv_ctx->board_info_version, 776u);
    priv_ctx->board_info_crc = v5;
    memcpy(src, priv_ctx->board_sn, 96u);
    if ( !data_enc(
            (uint32_t *)src,
            96u,
            priv_ctx->algorithm_and_key_version >> 4,
            priv_ctx->algorithm_and_key_version & 0xF) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: %s: data_enc error\n", "edf_v6_region_1_encode", "edf_v6_region_1_encode");
      snprintf(tmp1, 2048u, "%s: data_enc error", "edf_v6_region_1_encode");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
    else
    {
      memcpy(dst, priv_ctx, 2u);
      memcpy(dst + 2, src, 96u);
      *len = 98;
      *offset = 0;
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: INPUT too short %u<%u\n", "edf_v6_region_1_encode", *len, 98);
    snprintf(tmp1, 2048u, "INPUT too short %u<%u", *len, 98);
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
