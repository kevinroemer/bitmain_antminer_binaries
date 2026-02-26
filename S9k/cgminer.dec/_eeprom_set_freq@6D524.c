bool __cdecl eeprom_set_freq(uint8_t chain, uint32_t *buf, uint8_t mode)
{
  uint8_t v3; // r3
  uint8_t send_buf[60]; // [sp+10h] [bp+8h] BYREF
  FILE *pFile; // [sp+4Ch] [bp+44h]
  uint8_t freq_addr; // [sp+53h] [bp+4Bh]
  int i; // [sp+54h] [bp+4Ch]

  memset(send_buf, 0, sizeof(send_buf));
  for ( i = 0; i <= 59; ++i )
  {
    if ( buf[i] % 5 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: ** warning: freq is not multiple of %d **\n",
            "eeprom.c",
            355,
            "_eeprom_set_freq",
            5);
        }

        fclose(pFile);
      }
    }

    send_buf[i] = buf[i] / 5;
  }

  if ( mode == 1 )
  {
    v3 = -120;
  }
  else
  {
    v3 = 2;
  }

  freq_addr = v3;
  array_write_bytes(v3, send_buf, chain, 60u);
  return array_update_crc(chain);
}
