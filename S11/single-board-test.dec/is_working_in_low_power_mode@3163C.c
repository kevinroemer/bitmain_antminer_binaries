bool is_working_in_low_power_mode()
{
  char s[100]; // [sp+4h] [bp+4h] BYREF
  FILE *stream; // [sp+6Ch] [bp+6Ch]

  if ( working_mode >= 0 )
  {
    return working_mode == 1;
  }

  memset(s, 0, sizeof(s));
  strcpy(s, "grep -rn \"bitmain-economic-mode\" /config/bmminer.conf | grep true | wc -l");
  stream = popen(s, "r");
  if ( stream )
  {
    memset(s, 0, sizeof(s));
    if ( fgets(s, 100, stream) )
    {
      if ( atoi(s) == 1 )
      {
        working_mode = 1;
        pclose(stream);
        return 1;
      }

      if ( atoi(s) == 1 )
      {
        working_mode = 0;
        pclose(stream);
        return 0;
      }
    }

    pclose(stream);
    return 0;
  }

  return 0;
}
