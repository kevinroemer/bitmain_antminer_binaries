void __cdecl b58tobin(unsigned __int8 *b58bin, const char *b58)
{
  unsigned __int8 *b58binb; // [sp+4h] [bp+4h]
  unsigned int bin32[7]; // [sp+Ch] [bp+Ch] BYREF
  uint64_t t; // [sp+28h] [bp+28h]
  int len; // [sp+30h] [bp+30h]
  int j; // [sp+34h] [bp+34h]
  int i; // [sp+38h] [bp+38h]
  unsigned int c; // [sp+3Ch] [bp+3Ch]

  memset(bin32, 0, sizeof(bin32));
  len = strlen(b58);
  for ( i = 0; i < len; ++i )
  {
    c = (unsigned __int8)b58[i];
    c = b58tobin_tbl[c];
    for ( j = 6; j >= 0; --j )
    {
      t = 58LL * bin32[j] + c;
      c = BYTE4(t) & 0x3F;
      bin32[j] = t;
    }
  }

  *b58bin = bin32[0];
  b58binb = b58bin + 1;
  for ( i = 1; i <= 6; ++i )
  {
    *(_DWORD *)b58binb = HIBYTE(bin32[i]) | ((bin32[i] & 0xFF0000) >> 8) | ((bin32[i] & 0xFF00) << 8) | (bin32[i] << 24);
    b58binb += 4;
  }
}
