int init_pic()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  int ret; // [sp+10h] [bp+8h]
  uint8_t i; // [sp+17h] [bp+Fh]

  ret = 0;
  for ( i = 0; i <= 15u; ++i )
  {
    if ( init_pic_one_chain(i) )
    {
      freq_scan_error_code_set(4, i);
      dev->chain_exist[i] = 0;
      --dev->chain_num;
      ret = -1;
    }
  }

  if ( pic_heart_beat )
  {
    return ret;
  }

  pic_heart_beat = (thr_info *)calloc(1u, 64u);
  if ( !thr_info_create(pic_heart_beat, nullptr, (void *(*)(void *))pic_heart_beat_func, pic_heart_beat) )
  {
    return ret;
  }

  if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: create thread for get nonce and register from FPGA failed\n",
        "driver-btm-soc.c",
        4949,
        "init_pic");
    }

    fclose(pFile);
  }

  return -5;
}
