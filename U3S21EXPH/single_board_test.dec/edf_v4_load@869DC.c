int __cdecl edf_v4_load(edf_ctx_p ctx, uint8_t *src, size_t len, int flag)
{
  int v4; // r4
  int v5; // r4
  int v6; // r4
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF
  uint8_t buf[257]; // [sp+848h] [bp+840h] BYREF
  uint8_t sweep_info_crc; // [sp+949h] [bp+941h]
  uint8_t param_info_crc; // [sp+94Ah] [bp+942h]
  uint8_t board_info_crc; // [sp+94Bh] [bp+943h]
  uint8_t *src_p; // [sp+94Ch] [bp+944h]
  uint8_t *dst_p; // [sp+950h] [bp+948h]
  edf_v4_priv *priv_ctx; // [sp+954h] [bp+94Ch]
  char *errmsg; // [sp+958h] [bp+950h]
  int ret; // [sp+95Ch] [bp+954h]

  ret = 0;
  errmsg = nullptr;
  priv_ctx = (edf_v4_priv *)ctx->priv;
  v4 = *src;
  if ( v4 == edf_v4_version_get(ctx) )
  {
    if ( (flag & edf_v4_capability(ctx)) == 0 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: flag invalid\n");
      strcpy(tmp1, "flag invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( (flag & 2) != 0 && len <= 97 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: region1 len invalid\n");
      strcpy(tmp1, "region1 len invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( (flag & 4) != 0 && len <= 113 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: region2 len invalid\n");
      strcpy(tmp1, "region2 len invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( (flag & 8) != 0 && len <= 249 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: region3 len invalid\n");
      strcpy(tmp1, "region3 len invalid");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( len > 256 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: len too large, should less than 256\n");
      strcpy(tmp1, "len too large, should less than 256");
      log_to_file(tmp1, time_stamp);
    }

    priv_ctx->algorithm_and_key_version = src[1];
    sub_4B2D8(buf, src, len);
    if ( (flag & 2) != 0 )
    {
      dst_p = &buf[2];
      src_p = src + 2;
      sub_4B2D8(&buf[2], src + 2, 96u);
      if ( !data_dec(
              (uint32_t *)dst_p,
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
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: region2 = %x,buf[BOARD_INFO_CRC_OFFSET] = %x\n\n");
        sub_4B58C(tmp1, 2048u, "region2 = %x,buf[BOARD_INFO_CRC_OFFSET] = %x\n");
        log_to_file(tmp1, time_stamp);
        errmsg = "CRC 1ST REGION";
        ret = -1;

FAIL:
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: EEPROM error: %s\n");
        sub_4B58C(tmp1, 2048u, "EEPROM error: %s");
        log_to_file(tmp1, time_stamp);
        return ret;
      }

      sub_4B2D8(priv_ctx->board_sn, dst_p, 96u);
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
      sub_4B2D8(&buf[98], src + 98, 16u);
      if ( !data_dec(
              (uint32_t *)dst_p,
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
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: region2 = %x,buf[PARAM_INFO_CRC_OFFSET] = %x\n\n");
        sub_4B58C(tmp1, 2048u, "region2 = %x,buf[PARAM_INFO_CRC_OFFSET] = %x\n");
        log_to_file(tmp1, time_stamp);
        errmsg = "CRC 2ND REGION";
        goto FAIL;
      }

      sub_4B2D8(&priv_ctx->voltage, dst_p, 16u);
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
      sub_4B2D8(&buf[114], src + 114, 136u);
      if ( !data_dec(
              (uint32_t *)dst_p,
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
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: region3 = %x,buf[BAD_ASIC_CRC_OFFSET] = %x\n\n");
        sub_4B58C(tmp1, 2048u, "region3 = %x,buf[BAD_ASIC_CRC_OFFSET] = %x\n");
        log_to_file(tmp1, time_stamp);
        errmsg = "CRC 3ND REGION";
        goto FAIL;
      }

      sub_4B2D8(&priv_ctx->sweep_hashrate, dst_p, 136u);
      return ret | 8;
    }

    return ret;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v5 = *src;
  edf_v4_version_get(ctx);
  sub_4B38C("%s: version invalid %d!=%d\n");
  v6 = *src;
  edf_v4_version_get(ctx);
  sub_4B58C(tmp1, 2048u, "version invalid %d!=%d");
  log_to_file(tmp1, time_stamp);
  return -1;
}
