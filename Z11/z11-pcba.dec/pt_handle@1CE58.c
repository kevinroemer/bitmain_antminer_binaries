FILE *__fastcall pt_handle(int a1, int a2, unsigned __int8 a3)
{
  FILE *result; // r0
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  FILE *stream; // [sp+418h] [bp+410h]
  unsigned __int16 v7; // [sp+41Eh] [bp+416h]
  int v8; // [sp+420h] [bp+418h]
  int i; // [sp+424h] [bp+41Ch]

  v8 = a1;
  result = (FILE *)CRC16_v1(a1 + 2, 1026);
  v7 = ((unsigned __int16)result >> 8) | ((_WORD)result << 8);
  if ( v7 == *(unsigned __int16 *)(v8 + 1028) )
  {
    result = fopen("./pattern_result.txt", "a+");
    stream = result;
    if ( result )
    {
      for ( i = 0; i <= 127; ++i )
      {
        dump_str(stream, 0, 8 * i + v8 + 4, 8);
      }

      return (FILE *)fclose(stream);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(s, "open failed pattern_result.txt\n");
      return (FILE *)applog(2, s, 0);
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "chainid=%d cal crc = %04x, chip crc = %04x\n", a3, v7, *(unsigned __int16 *)(v8 + 1028));
      result = (FILE *)applog(2, s, 0);
    }

    pattern_test_crc_error = 1;
  }

  return result;
}
