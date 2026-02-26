int __cdecl scan_freq_get_work_of_core_one_file(int which_asic, int which_core, FILE **stream, int count)
{
  uint32_t v4; // r0
  char str[1024]; // [sp+1Ch] [bp+14h] BYREF
  FILE *pFile; // [sp+41Ch] [bp+414h]
  SCAN_FREQ_WORK *new_work; // [sp+420h] [bp+418h]
  int read_pattern_count; // [sp+424h] [bp+41Ch]
  unsigned int subid; // [sp+428h] [bp+420h]
  uint8_t *temp; // [sp+42Ch] [bp+424h]

  memset(str, 0, sizeof(str));
  subid = 0;
  read_pattern_count = 0;
  while ( 1 )
  {
    if ( !fgets(str, 1023, *stream) )
    {
      return subid;
    }

    ++read_pattern_count;
    if ( subid < count )
    {
      break;
    }

LABEL_x3010C:
    if ( read_pattern_count > 7 )
    {
      return subid;
    }
  }

  new_work = &scanfreq_info.works[which_asic][subid + count * which_core];
  temp = (uint8_t *)strstr(str, "nonce");
  if ( temp )
  {
    for ( temp += 5; *temp == 32; ++temp )
    {
      ;
    }

    s2hex((unsigned __int8 *)&new_work->nonce, temp, 8);
    v4 = htonl(new_work->nonce);
    new_work->nonce = v4;
    temp = (uint8_t *)strstr(str, "midstate");
    if ( temp )
    {
      for ( temp += 8; *temp == 32; ++temp )
      {
        ;
      }

      s2hex(new_work->midstate, temp, 64);
      temp = (uint8_t *)strstr(str, "data");
      if ( temp )
      {
        for ( temp += 4; *temp == 32; ++temp )
        {
          ;
        }

        s2hex(new_work->data, temp, 24);
        memset(new_work->is_nonce_return_back, 0, sizeof(new_work->is_nonce_return_back));
        new_work->id = subid++;
        goto LABEL_x3010C;
      }
    }
  }

  free(new_work);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: get work err\n", "freq_scan.c", 307, "scan_freq_get_work_of_core_one_file");
    }

    fclose(pFile);
  }

  return subid;
}
