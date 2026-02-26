void __fastcall b58tobin(unsigned __int8 *b58bin, const char *b58)
{
  unsigned int v2; // r5
  signed int v4; // r0
  int v5; // r10
  unsigned int *v6; // r12
  int v7; // r8
  int v8; // r4
  unsigned __int8 v9; // r4
  unsigned int v10; // r2
  unsigned int *v11; // r1
  unsigned __int8 *v12; // r3
  unsigned int v13; // t1
  unsigned int bin32[7]; // [sp+Ch] [bp-20h] BYREF

  v2 = 0;
  memset(bin32, 0, sizeof(bin32));
  v4 = strlen(b58);
  if ( v4 <= 0 )
  {
    v10 = 0;
    v9 = 0;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = bin32;
      v7 = 6;
      v8 = hex2bin_tbl[(unsigned __int8)b58[v5] + 283];
      while ( 1 )
      {
        --v7;
        v6[6] = 58 * v2 + v8;
        v8 = ((58LL * v2 + (unsigned __int64)(unsigned int)v8) >> 32) & 0x3F;
        --v6;
        if ( v7 == -1 )
        {
          break;
        }

        v2 = v6[6];
      }

      if ( v4 == ++v5 )
      {
        break;
      }

      v2 = bin32[6];
    }

    v9 = bin32[0];
    v10 = bswap32(bin32[1]);
  }

  v11 = &bin32[1];
  *b58bin = v9;
  v12 = b58bin + 5;
  while ( 1 )
  {
    *((_DWORD *)v12 - 1) = v10;
    v12 += 4;
    if ( v12 == b58bin + 29 )
    {
      break;
    }

    v13 = v11[1];
    ++v11;
    v10 = bswap32(v13);
  }
}
