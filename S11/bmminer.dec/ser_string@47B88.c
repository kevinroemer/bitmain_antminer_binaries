_BYTE *__fastcall ser_string(const char *a1, _DWORD *a2)
{
  size_t v4; // r4
  _BYTE *v5; // r0
  _BYTE *v6; // r5

  v4 = strlen(a1);
  v5 = cgmalloc(v4 + 9, "util.c", "ser_string", 996);
  v6 = v5;
  if ( v4 <= 252 )
  {
    *v5 = v4;
    cg_memcpy(v5 + 1, a1, v4, (int)"util.c", (int)"ser_string", 1000);
    *a2 = v4 + 1;
    return v6;
  }

  else if ( v4 < 65536 )
  {
    *v5 = -3;
    *(_WORD *)(v5 + 1) = __rev16(v4);
    cg_memcpy(v5 + 3, a1, v4, (int)"util.c", (int)"ser_string", 1009);
    *a2 = v4 + 3;
    return v6;
  }
  else
  {
    *v5 = -2;
    *(_DWORD *)(v5 + 1) = bswap32(v4);
    cg_memcpy(v5 + 5, a1, v4, (int)"util.c", (int)"ser_string", 1019);
    *a2 = v4 + 5;
    return v6;
  }
}
