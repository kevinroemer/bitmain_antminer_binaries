int __fastcall PKCS7_RECIP_INFO_set(int a1, int a2)
{
  _DWORD *v5; // r6
  int issuer_name; // r0
  int v7; // r6
  int serialNumber; // r0
  signed int *v9; // r0
  _DWORD *pubkey; // r0
  _DWORD *v11; // r6
  int v12; // r3
  int (__fastcall *v13)(_DWORD *, int, _DWORD, int); // r7
  int v14; // r0
  int v15; // r3

  if ( !ASN1_INTEGER_set(*(int **)a1, 0) )
  {
    return 0;
  }

  v5 = *(_DWORD **)(a1 + 4);
  issuer_name = X509_get_issuer_name(a2);
  if ( !X509_NAME_set(v5, issuer_name) )
  {
    return 0;
  }

  ASN1_STRING_free(*(_DWORD **)(*(_DWORD *)(a1 + 4) + 4));
  v7 = *(_DWORD *)(a1 + 4);
  serialNumber = X509_get_serialNumber(a2);
  v9 = ASN1_STRING_dup(serialNumber);
  *(_DWORD *)(v7 + 4) = v9;
  if ( !v9 )
  {
    return 0;
  }

  pubkey = X509_get_pubkey(a2);
  v11 = pubkey;
  if ( pubkey )
  {
    v12 = pubkey[3];
    if ( !v12 || (v13 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int))(v12 + 88)) == nullptr )
    {
      v15 = 535;
      goto LABEL_x8BC;
    }

    v14 = v13(pubkey, 2, 0, a1);
    if ( v14 == -2 )
    {
      v15 = 542;

LABEL_x8BC:
      ERR_put_error(33, 130, 150, (int)"pk7_lib.c", v15);

LABEL_x8CA:
      EVP_PKEY_free(v11);
      return 0;
    }

    if ( v14 <= 0 )
    {
      ERR_put_error(33, 130, 149, (int)"pk7_lib.c", 547);
      goto LABEL_x8CA;
    }

    EVP_PKEY_free(v11);
    CRYPTO_add_lock((_DWORD *)(a2 + 16), 1, 3, (int)"pk7_lib.c", 553);
    *(_DWORD *)(a1 + 16) = a2;
    return 1;
  }
  else
  {
    ERR_put_error(33, 130, 150, (int)"pk7_lib.c", 535);
    return 0;
  }
}
