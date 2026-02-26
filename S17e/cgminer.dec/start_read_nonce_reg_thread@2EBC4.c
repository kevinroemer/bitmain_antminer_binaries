int start_read_nonce_reg_thread()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  read_nonce_reg_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_nonce_reg_id, nullptr, (void *(*)(void *))get_nonce_and_register, read_nonce_reg_id) )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: create thread for get nonce and register from FPGA failed\n",
          "driver-btm-soc.c",
          7007,
          "start_read_nonce_reg_thread");
      }

      fclose(pFile);
    }

    return -5;
  }
  else
  {
    pthread_detach(read_nonce_reg_id->pth);
    return 0;
  }
}
