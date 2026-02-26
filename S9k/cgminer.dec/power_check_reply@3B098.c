bool __cdecl power_check_reply(uint8_t *cmd, uint8_t *reply_buf, uint8_t reply_len)
{
  FILE *pFile_0; // [sp+20h] [bp+10h]
  FILE *pFile_1; // [sp+24h] [bp+14h]
  FILE *pFile; // [sp+28h] [bp+18h]
  FILE *pFile_3; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_4; // [sp+30h] [bp+20h]
  FILE *pFile_2; // [sp+34h] [bp+24h]
  uint16_t crc_reply; // [sp+3Ah] [bp+2Ah]
  uint16_t i; // [sp+3Ch] [bp+2Ch]
  uint16_t ia; // [sp+3Ch] [bp+2Ch]
  uint16_t ib; // [sp+3Ch] [bp+2Ch]
  uint16_t crc; // [sp+3Eh] [bp+2Eh]

  crc = 0;
  if ( *cmd == *reply_buf && cmd[1] == reply_buf[1] && cmd[3] == reply_buf[3] && reply_buf[2] + 2 == reply_len )
  {
    for ( ia = 2; ia < reply_len - 2; ++ia )
    {
      crc += reply_buf[ia];
    }

    crc_reply = reply_buf[reply_len - 2] + (reply_buf[reply_len - 1] << 8);
    if ( crc == crc_reply )
    {
      return 1;
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: power reply crc error, crc %04x != crc_reply %04x:\n",
            "power.c",
            356,
            "power_check_reply",
            crc,
            crc_reply);
        }

        fclose(pFile_2);
      }

      for ( ib = 0; ib < (unsigned int)reply_len; ++ib )
      {
        if ( log_level > 3 )
        {
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(pFile_3, "%02x ", reply_buf[ib]);
          }

          fclose(pFile_3);
        }
      }

      if ( log_level > 3 )
      {
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fputc(10, pFile_4);
        }

        fclose(pFile_4);
      }

      return 0;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: power reply data error:\n", "power.c", 340, "power_check_reply");
      }

      fclose(pFile);
    }

    for ( i = 0; i < (unsigned int)reply_len; ++i )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%02x ", reply_buf[i]);
        }

        fclose(pFile_0);
      }
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fputc(10, pFile_1);
      }

      fclose(pFile_1);
    }

    return 0;
  }
}
