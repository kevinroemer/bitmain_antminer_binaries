_BYTE *__fastcall bn_dup_expand(int a1, int a2)
{
  _BYTE *v4; // r7
  _DWORD *v5; // r0
  _BYTE *v6; // r4
  int v7; // r2
  int v8; // r3
  _BYTE *v10; // r0
  int v11; // r3
  void *v12; // r0

  if ( *(_DWORD *)(a1 + 8) >= a2 )
  {
    v10 = CRYPTO_malloc(20, (int)"bn_lib.c", 272);
    v6 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 4) = 1;
      *((_DWORD *)v10 + 1) = 0;
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 2) = 0;
      *(_DWORD *)v10 = 0;
      if ( !BN_copy((void **)v10, (void **)a1) )
      {
        v11 = *((_DWORD *)v6 + 4);
        if ( *(_DWORD *)v6 )
        {
          if ( (v11 & 2) == 0 )
          {
            CRYPTO_free(*(void **)v6);
            v11 = *((_DWORD *)v6 + 4);
          }
        }

        if ( (v11 & 1) != 0 )
        {
          v12 = v6;
          v6 = nullptr;
          CRYPTO_free(v12);
        }
        else
        {
          *(_DWORD *)v6 = 0;
          *((_DWORD *)v6 + 4) = v11 | 0x8000;
          return nullptr;
        }
      }
    }
    else
    {
      ERR_put_error(3, 113, 65, "bn_lib.c", 273);
    }
  }
  else
  {
    v4 = bn_expand_internal(a1, a2);
    if ( v4 )
    {
      v5 = CRYPTO_malloc(20, (int)"bn_lib.c", 272);
      v6 = v5;
      if ( v5 )
      {
        v5[1] = 0;
        v5[3] = 0;
        v7 = *(_DWORD *)(a1 + 4);
        v8 = *(_DWORD *)(a1 + 12);
        v5[2] = a2;
        *v5 = v4;
        v5[1] = v7;
        v5[3] = v8;
        v5[4] = 1;
      }
      else
      {
        ERR_put_error(3, 113, 65, "bn_lib.c", 273);
        CRYPTO_free(v4);
      }
    }
    else
    {
      return nullptr;
    }
  }

  return v6;
}
