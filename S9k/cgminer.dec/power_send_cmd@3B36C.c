bool __cdecl power_send_cmd(uint8_t *cmd, uint8_t len, uint8_t *reply_buf, uint8_t reply_len)
{
  FILE *pFile; // [sp+24h] [bp+14h]
  uint8_t retry; // [sp+2Eh] [bp+1Eh]
  uint8_t i; // [sp+2Fh] [bp+1Fh]
  uint8_t ia; // [sp+2Fh] [bp+1Fh]

  retry = 0;
  pthread_mutex_lock(&iic_mutex);
  while ( retry <= 2u )
  {
    for ( i = 0; i < (unsigned int)len; zynq_set_iic(16u, 1u, 0, 1, 17u, cmd[i++]) )
    {
      ;
    }

    usleep(500000u);
    for ( ia = 0; ia < (unsigned int)reply_len; reply_buf[ia++] = zynq_set_iic(16u, 1u, 1, 0, 17u, 0) )
    {
      ;
    }

    if ( power_check_reply(cmd, reply_buf, reply_len) )
    {
      break;
    }

    ++retry;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: power send cmd 0x%02x failed, retry for %d times\n",
          "power.c",
          391,
          "power_send_cmd",
          cmd[3],
          retry);
      }

      fclose(pFile);
    }
  }

  pthread_mutex_unlock(&iic_mutex);
  return retry <= 2u;
}
