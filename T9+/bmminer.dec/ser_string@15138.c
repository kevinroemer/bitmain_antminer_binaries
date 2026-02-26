unsigned __int8 *__fastcall ser_string(char *s, int *slen)
{
  size_t v4; // r4
  unsigned __int8 *v5; // r0
  unsigned __int8 *v6; // r5

  v4 = strlen(s);
  v5 = (unsigned __int8 *)cgmalloc(v4 + 9, "util.c", "ser_string", 996);
  v6 = v5;
  if ( v4 <= 252 )
  {
    *v5 = v4;
    cg_memcpy(v5 + 1, s, v4, "util.c", "ser_string", 1000);
    *slen = v4 + 1;
  }

  else if ( v4 < 65536 )
  {
    *v5 = -3;
    *(_WORD *)(v5 + 1) = BYTE1(v4) | (unsigned __int16)((_WORD)v4 << 8);
    cg_memcpy(v5 + 3, s, v4, "util.c", "ser_string", 1009);
    *slen = v4 + 3;
  }
  else
  {
    *v5 = -2;
    *(_DWORD *)(v5 + 1) = bswap32(v4);
    cg_memcpy(v5 + 5, s, v4, "util.c", "ser_string", 1019);
    *slen = v4 + 5;
  }

  return v6;
}
