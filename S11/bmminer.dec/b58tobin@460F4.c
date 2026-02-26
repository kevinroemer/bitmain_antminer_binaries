int __fastcall b58tobin(_BYTE *a1, char *s)
{
  unsigned int v2; // r6
  signed int v5; // r0
  char *v6; // r1
  char *v7; // r0
  int v8; // t1
  unsigned int *v9; // r4
  int v10; // r2
  unsigned int v11; // t1
  __int64 v12; // r2
  int result; // r0
  unsigned int v14; // r3
  unsigned int *v15; // r2
  unsigned int *v16; // r1
  unsigned int *v17; // r8
  unsigned int v18; // t1
  int v19; // [sp+4h] [bp-1Ch] BYREF
  unsigned int v20[5]; // [sp+8h] [bp-18h] BYREF
  unsigned int v21; // [sp+1Ch] [bp-4h] BYREF

  v2 = 0;
  memset(v20, 0, sizeof(v20));
  v19 = 0;
  v21 = 0;
  v5 = strlen(s);
  if ( v5 <= 0 )
  {
    v14 = 0;
    result = 0;
  }
  else
  {
    v6 = s;
    v7 = &s[v5];
    while ( 1 )
    {
      v8 = (unsigned __int8)*v6++;
      v9 = &v21;
      v10 = hex2bin_tbl[v8 + 283];
      while ( 1 )
      {
        v12 = 58LL * v2 + (unsigned int)v10;
        *v9 = v12;
        v10 = BYTE4(v12) & 0x3F;
        if ( &v19 == (int *)v9 )
        {
          break;
        }

        v11 = *--v9;
        v2 = v11;
      }

      if ( v7 == v6 )
      {
        break;
      }

      v2 = v21;
    }

    result = (unsigned __int8)v19;
    v14 = bswap32(v20[0]);
  }

  v15 = (unsigned int *)(a1 + 1);
  v16 = v20;
  *a1 = result;
  v17 = (unsigned int *)(a1 + 25);
  while ( 1 )
  {
    *v15++ = v14;
    if ( v15 == v17 )
    {
      break;
    }

    v18 = v16[1];
    ++v16;
    v14 = bswap32(v18);
  }

  return result;
}
