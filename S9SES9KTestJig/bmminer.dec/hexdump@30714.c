void __cdecl hexdump(const unsigned __int8 *p, unsigned int len)
{
  unsigned __int8 v2; // r3
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 line[80]; // [sp+80Ch] [bp+80Ch] BYREF
  int pos; // [sp+85Ch] [bp+85Ch]
  unsigned __int8 v; // [sp+863h] [bp+863h]
  unsigned int wordlen; // [sp+864h] [bp+864h]
  unsigned int addr; // [sp+868h] [bp+868h]
  unsigned int i; // [sp+86Ch] [bp+86Ch]

  wordlen = 4;
  for ( addr = 0; addr < len; addr += 16 )
  {
    for ( i = 0; i <= 79; ++i )
    {
      if ( 2 * (wordlen + 26) == i || 2 * wordlen + 69 == i )
      {
        line[i] = 124;
      }

      else if ( 2 * (wordlen + 35) == i )
      {
        line[i] = 0;
      }
      else
      {
        line[i] = 32;
      }
    }

    for ( i = 0; 2 * wordlen > i; ++i )
    {
      v = addr >> (4 * (2 * wordlen - i - 1));
      line[i] = nibble[(addr >> (4 * (2 * wordlen - i - 1))) & 0xF];
    }

    for ( i = 0; i <= 15; ++i )
    {
      pos = 2 * wordlen + (i >> 3) + 3;
      if ( addr + i >= len )
      {
        break;
      }

      v = p[addr + i];
      line[3 * i + pos] = nibble[v >> 4];
      line[3 * i + 1 + pos] = nibble[v & 0xF];
      if ( v <= 31u || v > 126u )
      {
        v2 = 46;
      }
      else
      {
        v2 = v;
      }

      line[2 * wordlen + 53 + i] = v2;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s", (const char *)line);
      applog(7, tmp42, 0);
    }
  }
}
