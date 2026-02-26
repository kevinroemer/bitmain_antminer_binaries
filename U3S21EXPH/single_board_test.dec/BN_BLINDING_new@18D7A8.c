_BYTE *__fastcall BN_BLINDING_new(void **a1, void **a2, int a3)
{
  _BYTE *v6; // r0
  _BYTE *v7; // r4
  _BYTE *v8; // r0
  _BYTE *v9; // r0
  _BYTE *v10; // r0
  void **v12; // r0
  void **v13; // r0
  void **v14; // r0
  void *v15; // r0

  v6 = CRYPTO_malloc(44, (int)"bn_blind.c", 141);
  v7 = v6;
  if ( !v6 )
  {
    ERR_put_error(3, 102, 65, (int)"bn_blind.c", 142);
    return v7;
  }

  memset(v6, 0, 44u);
  if ( !a1 || (v8 = BN_dup(a1), (*(_DWORD *)v7 = v8) != 0) )
  {
    if ( !a2 || (v9 = BN_dup(a2), (*((_DWORD *)v7 + 1) = v9) != 0) )
    {
      v10 = BN_dup((void **)a3);
      *((_DWORD *)v7 + 3) = v10;
      if ( v10 )
      {
        if ( (*(_DWORD *)(a3 + 16) & 4) != 0 )
        {
          *((_DWORD *)v10 + 4) |= 4u;
        }

        *((_DWORD *)v7 + 7) = -1;
        CRYPTO_THREADID_current(v7 + 20);
        return v7;
      }
    }

    if ( *(_DWORD *)v7 )
    {
      BN_free(*(void ***)v7);
    }
  }

  v12 = *((void ***)v7 + 1);
  if ( v12 )
  {
    BN_free(v12);
  }

  v13 = *((void ***)v7 + 2);
  if ( v13 )
  {
    BN_free(v13);
  }

  v14 = *((void ***)v7 + 3);
  if ( v14 )
  {
    BN_free(v14);
  }

  v15 = v7;
  v7 = nullptr;
  CRYPTO_free(v15);
  return v7;
}
