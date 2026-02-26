int __fastcall pkey_rsa_verifyrecover(int a1, _DWORD *a2, signed int *a3, int a4, int a5)
{
  int v6; // r5
  int v10; // r0
  int v11; // r6
  char *v12; // r0
  signed int v13; // r4
  int v15; // r0
  _BYTE *v16; // r2
  int v17; // r0
  int v18; // r6
  int v19; // r4
  int v20; // r0
  int v21; // [sp+0h] [bp-1Ch]
  int v22; // [sp+14h] [bp-8h] BYREF

  v6 = *(_DWORD *)(a1 + 20);
  v10 = *(_DWORD *)(v6 + 20);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v6 + 16);
    if ( v11 == 5 )
    {
      v16 = *(_BYTE **)(v6 + 32);
      if ( v16
        || (v15 = EVP_PKEY_size(*(_DWORD *)(a1 + 8)),
            v16 = CRYPTO_malloc(v15, (int)"rsa_pmeth.c", 156),
            (*(_DWORD *)(v6 + 32) = v16) != 0) )
      {
        v17 = RSA_public_decrypt(a5, a4, (int)v16, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));
        if ( v17 > 0 )
        {
          v18 = v17 - 1;
          v19 = *(unsigned __int8 *)(*(_DWORD *)(v6 + 32) + v17 - 1);
          v20 = EVP_MD_type(*(_DWORD *)(v6 + 20));
          if ( v19 != RSA_X931_hash_id(v20) )
          {
            ERR_put_error(4, 141, 100, (int)"rsa_pmeth.c", 316);
            return 0;
          }

          v13 = EVP_MD_size(*(_DWORD *)(v6 + 20));
          if ( v13 != v18 )
          {
            ERR_put_error(4, 141, 143, (int)"rsa_pmeth.c", 321);
            return 0;
          }

          if ( a2 )
          {
            memcpy(a2, *(const void **)(v6 + 32), v13);
          }

          goto LABEL_x526;
        }

        return 0;
      }
    }

    else if ( v11 == 1 )
    {
      v12 = (char *)EVP_MD_type(v10);
      if ( int_rsa_verify(v12, nullptr, 0, a2, &v22, a4, a5, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20)) > 0 )
      {
        v13 = v22;
        goto LABEL_x522;
      }

      return 0;
    }

    return -1;
  }

  v21 = *(_DWORD *)(v6 + 16);
  v13 = RSA_public_decrypt(a5, a4, (int)a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));

LABEL_x522:
  if ( v13 >= 0 )
  {
LABEL_x526:
    *a3 = v13;
    return 1;
  }

  return v13;
}
