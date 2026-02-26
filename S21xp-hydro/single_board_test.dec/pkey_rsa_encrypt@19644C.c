int __fastcall pkey_rsa_encrypt(int a1, int a2, int *a3, const void *a4, signed int a5)
{
  int v6; // r4
  int v10; // r3
  int result; // r0
  int v12; // r9
  _BYTE *v13; // r0
  int v14; // r0
  int v15; // [sp+0h] [bp-10h]

  v6 = *(_DWORD *)(a1 + 20);
  v10 = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(v6 + 16) == 4 )
  {
    v12 = RSA_size(*(_DWORD *)(v10 + 20));
    v13 = *(_BYTE **)(v6 + 32);
    if ( !v13 )
    {
      v14 = EVP_PKEY_size(*(_DWORD *)(a1 + 8));
      v13 = CRYPTO_malloc(v14, (int)"rsa_pmeth.c", 156);
      *(_DWORD *)(v6 + 32) = v13;
      if ( !v13 )
      {
        return -1;
      }
    }

    if ( !RSA_padding_add_PKCS1_OAEP_mgf1(
            v13,
            v12,
            a4,
            a5,
            *(_DWORD *)(v6 + 36),
            *(_DWORD *)(v6 + 40),
            *(_DWORD **)(v6 + 20),
            *(_DWORD **)(v6 + 24)) )
    {
      return -1;
    }

    result = RSA_public_encrypt(v12, *(_DWORD *)(v6 + 32), a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));
  }
  else
  {
    v15 = *(_DWORD *)(v6 + 16);
    result = RSA_public_encrypt(a5, (int)a4, a2, *(_DWORD *)(v10 + 20));
  }

  if ( result >= 0 )
  {
    *a3 = result;
    return 1;
  }

  return result;
}
