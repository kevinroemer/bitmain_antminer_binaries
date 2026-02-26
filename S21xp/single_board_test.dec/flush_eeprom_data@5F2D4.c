int __cdecl flush_eeprom_data(float *matrix, int chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  eeprom_v1 *ctx; // [sp+138h] [bp+138h] BYREF
  eeprom_v1 eeprom_tmp; // [sp+13Ch] [bp+13Ch] BYREF
  bool temp; // [sp+2BFh] [bp+2BFh]

  temp = 0;
  if ( !build_eeprom_data_pt2(1, &g_rt, matrix) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : build eeprom data failed\n", "flush_eeprom_data");
    strcpy(tmp1, "build eeprom data failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    ctx = nullptr;
    read_eeprom(g_rt.config->chain, &ctx);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : write pt2 and sweep result\n", "flush_eeprom_data");
    strcpy(tmp1, "write pt2 and sweep result");
    log_to_file(tmp1, time_stamp);
    memcpy(&eeprom_tmp.data, &ctx->data, sizeof(eeprom_tmp.data));
    if ( ctx->pt2_store(ctx) || ctx->sweep_store(ctx) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write EEPROM fail\n", "flush_eeprom_data");
      strcpy(tmp1, "Write EEPROM fail");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    else if ( ctx->pt2_retrieve(ctx) || ctx->sweep_retrieve(ctx) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Read EEPROM fail\n", "flush_eeprom_data");
      strcpy(tmp1, "Read EEPROM fail");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    else if ( !memcmp(&ctx->data.raw[96], &eeprom_tmp.data.raw[96], 143u)
           && !memcmp(&ctx->data.raw[80], &eeprom_tmp.data.raw[80], 15u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write EEPROM ok\n", "flush_eeprom_data");
      strcpy(tmp1, "Write EEPROM ok");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Check EEPROM data fail\n", "flush_eeprom_data");
      strcpy(tmp1, "Check EEPROM data fail");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
}
