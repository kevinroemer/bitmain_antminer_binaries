int __cdecl edf_v6_region_1_encode(edf_ctx_p ctx, char *dst, size_t *len, size_t *offset)
{
  size_t v4; // r2
  size_t v5; // r2
  uint8_t v7; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  char src[256]; // [sp+84Ch] [bp+844h] BYREF
  edf_v6_priv *priv_ctx; // [sp+94Ch] [bp+944h]

  priv_ctx = (edf_v6_priv *)ctx->priv;
  if ( *len > 97 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: BOARD_CRC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "BOARD_CRC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: BOARD_ENC_DATA_START=%d\n");
    sub_4B58C(tmp1, 2048u, "BOARD_ENC_DATA_START=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: BOARD_ENC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "BOARD_ENC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: PARAM_CRC_DATA_START=%d\n");
    sub_4B58C(tmp1, 2048u, "PARAM_CRC_DATA_START=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: PARAM_CRC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "PARAM_CRC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: PARAM_ENC_DATA_START=%d\n");
    sub_4B58C(tmp1, 2048u, "PARAM_ENC_DATA_START=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: PARAM_ENC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "PARAM_ENC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: SWEEP_CRC_DATA_START=%d\n");
    sub_4B58C(tmp1, 2048u, "SWEEP_CRC_DATA_START=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: SWEEP_CRC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "SWEEP_CRC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: SWEEP_ENC_DATA_START=%d\n");
    sub_4B58C(tmp1, 2048u, "SWEEP_ENC_DATA_START=%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: SWEEP_ENC_DATA_LEN=%d\n");
    sub_4B58C(tmp1, 2048u, "SWEEP_ENC_DATA_LEN=%d");
    log_to_file(tmp1, time_stamp);
    v7 = CRC5_long(&priv_ctx->board_info_version, 776u);
    priv_ctx->board_info_crc = v7;
    sub_4B2D8(src, priv_ctx->board_sn, 96u);
    if ( !data_enc(
            (uint32_t *)src,
            96u,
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
      sub_4B2D8(dst, priv_ctx, 2u);
      sub_4B2D8(dst + 2, src, 96u);
      *len = 98;
      *offset = 0;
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
