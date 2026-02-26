int __cdecl edf_v5_load(edf_ctx_p ctx, uint8_t *src, size_t len, int flag)
{
  int v4; // r4
  int v5; // r4
  int v6; // r0
  int v7; // r4
  int v8; // r0
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[256]; // [sp+48h] [bp+40h] BYREF
  uint8_t buf[257]; // [sp+148h] [bp+140h] BYREF
  uint8_t sweep_info_crc; // [sp+249h] [bp+241h]
  uint8_t param_info_crc; // [sp+24Ah] [bp+242h]
  uint8_t board_info_crc; // [sp+24Bh] [bp+243h]
  uint8_t *src_p; // [sp+24Ch] [bp+244h]
  uint8_t *dst_p; // [sp+250h] [bp+248h]
  edf_v5_priv *priv_ctx; // [sp+254h] [bp+24Ch]
  char *errmsg; // [sp+258h] [bp+250h]
  int ret; // [sp+25Ch] [bp+254h]

  ret = 0;
  errmsg = nullptr;
  priv_ctx = (edf_v5_priv *)ctx->priv;
  v4 = *src;
  if ( v4 == edf_v5_version_get(ctx) )
  {
    if ( (flag & edf_v5_capability(ctx)) == 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : flag invalid\n", "edf_v5_load");
      strcpy(tmp1, "flag invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( (flag & 2) != 0 && len <= 97 || (flag & 4) != 0 && len <= 113 || (flag & 8) != 0 && len <= 249 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : len invalid\n", "edf_v5_load");
      strcpy(tmp1, "len invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( len > 256 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : len too large, should less than 256\n", "edf_v5_load");
      strcpy(tmp1, "len too large, should less than 256");
      log_to_file(tmp1, time_stamp);
    }

    priv_ctx->algorithm_and_key_version = src[1];
    memcpy(buf, src, len);
    if ( (flag & 2) != 0 )
    {
      dst_p = &buf[2];
      src_p = src + 2;
      memcpy(&buf[2], src + 2, 96u);
      if ( !data_dec(
              (uint32_t *)&buf[2],
              96u,
              priv_ctx->algorithm_and_key_version >> 4,
              priv_ctx->algorithm_and_key_version & 0xF) )
      {
        errmsg = "DEC 1ST REGION";
        ret = -1;
        goto FAIL;
      }

      board_info_crc = CRC5_long(buf, 776u);
      if ( board_info_crc != buf[97] )
      {
        errmsg = "CRC 1ST REGION";
        ret = -1;

FAIL:
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : EEPROM error: %s\n", "edf_v5_load", errmsg);
        snprintf(tmp1, 256u, "EEPROM error: %s", errmsg);
        log_to_file(tmp1, time_stamp);
        return ret;
      }

      memcpy(priv_ctx->board_sn, dst_p, 96u);
      if ( priv_ctx->pt1_result != 1 )
      {
        errmsg = "PT1 test NOT pass, redo it";
        ret = -1;
        goto FAIL;
      }

      ret |= 2u;
    }

    if ( (flag & 4) != 0 )
    {
      dst_p = &buf[98];
      src_p = src + 98;
      memcpy(&buf[98], src + 98, 16u);
      if ( !data_dec(
              (uint32_t *)&buf[98],
              16u,
              priv_ctx->algorithm_and_key_version >> 4,
              priv_ctx->algorithm_and_key_version & 0xF) )
      {
        errmsg = "DEC 2ND REGION";
        goto FAIL;
      }

      param_info_crc = CRC5_long(&buf[98], 120u);
      if ( param_info_crc != buf[113] )
      {
        errmsg = "CRC 2ND REGION";
        goto FAIL;
      }

      memcpy(&priv_ctx->voltage, dst_p, 16u);
      if ( priv_ctx->pt2_result != 1 )
      {
        errmsg = "PT2 test NOT pass, redo it";
        goto FAIL;
      }

      ret |= 4u;
    }

    if ( (flag & 8) != 0 )
    {
      dst_p = &buf[114];
      src_p = src + 114;
      memcpy(&buf[114], src + 114, 136u);
      if ( !data_dec(
              (uint32_t *)&buf[114],
              136u,
              priv_ctx->algorithm_and_key_version >> 4,
              priv_ctx->algorithm_and_key_version & 0xF) )
      {
        errmsg = "DEC 3ND REGION";
        goto FAIL;
      }

      sweep_info_crc = CRC5_long(&buf[114], 1080u);
      if ( sweep_info_crc != buf[249] )
      {
        errmsg = "CRC 3RD REGION";
        goto FAIL;
      }

      memcpy(&priv_ctx->sweep_hashrate, dst_p, 136u);
      if ( priv_ctx->sweep_result != 1 )
      {
        errmsg = "sweep NOT pass, redo it";
        goto FAIL;
      }

      return ret | 8;
    }

    return ret;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  v5 = *src;
  v6 = edf_v5_version_get(ctx);
  printf("%s : version invalid %d!=%d\n", "edf_v5_load", v5, v6);
  v7 = *src;
  v8 = edf_v5_version_get(ctx);
  snprintf(tmp1, 256u, "version invalid %d!=%d", v7, v8);
  log_to_file(tmp1, time_stamp);
  return -1;
}
