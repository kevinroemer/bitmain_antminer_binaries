int __fastcall gost_imit_update(int a1, char *src, size_t n)
{
  int v3; // r8
  unsigned int v4; // r3
  size_t v5; // r7
  char *v6; // r10
  unsigned int v7; // r5
  char *v8; // r4
  _DWORD *v9; // r6
  unsigned int v10; // r2
  size_t v11; // r0
  char v12; // r4
  char v13; // t1
  int v14; // r0
  int v15; // r0
  _BOOL4 v16; // r2
  unsigned int v18; // r3
  unsigned int v19; // r2
  _BYTE v20[12]; // [sp+8h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(v3 + 4156) )
  {
    v4 = *(_DWORD *)(v3 + 4152);
    if ( v4 )
    {
      v11 = n;
      v5 = n;
      if ( n )
      {
        v11 = 1;
      }

      if ( v4 > 7 )
      {
        v11 = 0;
      }

      if ( v11 )
      {
        do
        {
          --v5;
          v13 = *src++;
          v12 = v13;
          v14 = v3 + v4++;
          v15 = v14 + 4128;
          v16 = v4 <= 7 && v5 != 0;
          *(_BYTE *)(v15 + 8) = v12;
          v6 = src;
        }
        while ( v16 );
      }
      else
      {
        v6 = src;
      }

      if ( v4 != 8 )
      {
        *(_DWORD *)(v3 + 4152) = v4;
        return 1;
      }

      v19 = v3 + 4136;
      if ( *(_DWORD *)(v3 + 4148) )
      {
        if ( *(_DWORD *)(v3 + 4144) == 1024 )
        {
          cryptopro_key_meshing((int *)v3, (int)v20);
          v19 = v3 + 4136;
        }
      }

      mac_block((_DWORD *)v3, (unsigned __int8 *)(v3 + 4128), v19);
      *(_DWORD *)(v3 + 4144) = (*(_DWORD *)(v3 + 4144) & 0x3FF) + 8;
    }
    else
    {
      v5 = n;
      v6 = src;
    }

    if ( v5 > 8 )
    {
      v7 = v5;
      v8 = v6;
      v9 = (_DWORD *)(v3 + 4144);
      do
      {
        v7 -= 8;
        if ( *(_DWORD *)(v3 + 4148) )
        {
          if ( *v9 == 1024 )
          {
            cryptopro_key_meshing((int *)v3, (int)v20);
          }
        }

        v10 = (unsigned int)v8;
        v8 += 8;
        mac_block((_DWORD *)v3, (unsigned __int8 *)(v3 + 4128), v10);
        *v9 = (*v9 & 0x3FF) + 8;
      }
      while ( v7 > 8 );

      v18 = (v5 - 9) >> 3;
      v5 = v5 - 8 - 8 * v18;
      v6 += 8 * v18 + 8;
    }

    if ( v5 )
    {
      memcpy((void *)(v3 + 4136), v6, v5);
    }

    *(_DWORD *)(v3 + 4152) = v5;
    return 1;
  }
  else
  {
    ERR_GOST_error(115, 116, (int)"gost_crypt.c", 539);
    return 0;
  }
}
