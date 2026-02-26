int __fastcall BN_bin2bn(unsigned __int8 *a1, int a2, int a3)
{
  int v3; // r6
  void **v6; // r5
  signed int v7; // r7
  int v8; // r5
  unsigned __int8 *v9; // r1
  int v10; // r3
  int v11; // t1
  int v12; // r3
  _DWORD *v13; // r2
  _BYTE *v16; // r10
  void **v17; // r0
  unsigned int v18; // r3

  v3 = a3;
  v6 = nullptr;
  if ( !a3 )
  {
    v17 = (void **)CRYPTO_malloc(20, (int)"bn_lib.c", 272);
    v6 = v17;
    if ( !v17 )
    {
      ERR_put_error(3, 113, 65, "bn_lib.c", 273);
      return v3;
    }

    v17[1] = nullptr;
    v17[3] = nullptr;
    v17[2] = nullptr;
    *v17 = nullptr;
    v3 = (int)v17;
    v17[4] = (void *)1;
  }

  if ( !a2 )
  {
    *(_DWORD *)(v3 + 4) = 0;
    return v3;
  }

  v7 = ((unsigned int)(a2 - 1) >> 2) + 1;
  if ( v7 > *(_DWORD *)(v3 + 8) )
  {
    v16 = bn_expand_internal(v3, ((unsigned int)(a2 - 1) >> 2) + 1);
    if ( !v16 )
    {
      v3 = (int)v6;
      if ( v6 )
      {
        v18 = (unsigned int)v6[4];
        if ( *v6 )
        {
          if ( (v18 & 2) == 0 )
          {
            CRYPTO_free(*v6);
            v18 = (unsigned int)v6[4];
          }
        }

        v3 = v18 & 1;
        if ( (v18 & 1) != 0 )
        {
          v3 = 0;
          CRYPTO_free(v6);
        }
        else
        {
          *v6 = nullptr;
          v6[4] = (void *)(v18 | 0x8000);
        }
      }

      return v3;
    }

    if ( *(_DWORD *)v3 )
    {
      CRYPTO_free(*(void **)v3);
    }

    *(_DWORD *)v3 = v16;
    *(_DWORD *)(v3 + 8) = v7;
  }

  v8 = ((_BYTE)a2 - 1) & 3;
  v9 = &a1[a2];
  v10 = 0;
  *(_DWORD *)(v3 + 4) = v7;
  *(_DWORD *)(v3 + 12) = 0;
  do
  {
    while ( 1 )
    {
      v11 = *a1++;
      v10 = v11 | (v10 << 8);
      if ( !v8 )
      {
        break;
      }

      --v8;
      if ( a1 == v9 )
      {
        goto LABEL_x37A;
      }
    }

    --v7;
    *(_DWORD *)(*(_DWORD *)v3 + 4 * v7) = v10;
    v10 = 0;
    v8 = 3;
  }
  while ( a1 != v9 );

LABEL_x37A:
  v12 = *(_DWORD *)(v3 + 4);
  if ( v12 > 0 )
  {
    v13 = (_DWORD *)(*(_DWORD *)v3 + 4 * (v12 - 1));
    do
    {
      if ( *v13-- )
      {
        break;
      }

      --v12;
    }
    while ( v12 );

    *(_DWORD *)(v3 + 4) = v12;
  }

  return v3;
}
