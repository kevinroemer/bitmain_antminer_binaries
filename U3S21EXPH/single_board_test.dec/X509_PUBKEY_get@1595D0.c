_DWORD *__fastcall X509_PUBKEY_get(int a1)
{
  int v2; // r0
  _DWORD *v3; // r4
  char *v5; // r0
  int (__fastcall *v6)(_DWORD *, int); // r3
  _DWORD *v7; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 )
  {
    CRYPTO_add_lock((_DWORD *)(v2 + 8), 1, 10, (int)"x_pubkey.c", 135);
    return *(_DWORD **)(a1 + 8);
  }

  if ( !*(_DWORD *)(a1 + 4) )
  {
    return nullptr;
  }

  v3 = EVP_PKEY_new();
  if ( !v3 )
  {
    ERR_put_error(11, 119, 65, (int)"x_pubkey.c", 143);
    return nullptr;
  }

  v5 = OBJ_obj2nid(**(_DWORD **)a1);
  if ( !EVP_PKEY_set_type(v3, (int)v5) )
  {
    ERR_put_error(11, 119, 111, (int)"x_pubkey.c", 148);
    goto LABEL_x634;
  }

  v6 = *(int (__fastcall **)(_DWORD *, int))(v3[3] + 20);
  if ( !v6 )
  {
    ERR_put_error(11, 119, 124, (int)"x_pubkey.c", 158);
    goto LABEL_x634;
  }

  if ( !v6(v3, a1) )
  {
    ERR_put_error(11, 119, 125, (int)"x_pubkey.c", 154);

LABEL_x634:
    v7 = v3;
    v3 = nullptr;
    EVP_PKEY_free(v7);
    return v3;
  }

  CRYPTO_lock(9, 10, (int)"x_pubkey.c", 163);
  if ( *(_DWORD *)(a1 + 8) )
  {
    CRYPTO_lock(10, 10, (int)"x_pubkey.c", 165);
    EVP_PKEY_free(v3);
    v3 = *(_DWORD **)(a1 + 8);
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v3;
    CRYPTO_lock(10, 10, (int)"x_pubkey.c", 170);
  }

  CRYPTO_add_lock(v3 + 2, 1, 10, (int)"x_pubkey.c", 172);
  return v3;
}
