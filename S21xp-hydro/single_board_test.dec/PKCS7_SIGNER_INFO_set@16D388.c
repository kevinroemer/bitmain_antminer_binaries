int __fastcall PKCS7_SIGNER_INFO_set(int a1, int a2, int a3, int a4)
{
  _DWORD *v9; // r8
  int issuer_name; // r0
  int v11; // r0
  int v12; // r5
  int serialNumber; // r0
  signed int *v14; // r0
  int v15; // r5
  unsigned int v16; // r0
  char **v17; // r0
  int v18; // r3
  int (__fastcall *v19)(int, int, _DWORD, int); // r5
  int v20; // r0

  if ( !ASN1_INTEGER_set(*(int **)a1, 1) )
  {
    return 0;
  }

  v9 = *(_DWORD **)(a1 + 4);
  issuer_name = X509_get_issuer_name(a2);
  if ( !X509_NAME_set(v9, issuer_name) )
  {
    return 0;
  }

  ASN1_STRING_free(*(_DWORD **)(*(_DWORD *)(a1 + 4) + 4));
  v11 = a2;
  v12 = *(_DWORD *)(a1 + 4);
  serialNumber = X509_get_serialNumber(v11);
  v14 = ASN1_STRING_dup(serialNumber);
  *(_DWORD *)(v12 + 4) = v14;
  if ( !v14 )
  {
    return 0;
  }

  CRYPTO_add_lock((_DWORD *)(a3 + 8), 1, 10, (int)"pk7_lib.c", 377);
  v15 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 28) = a3;
  v16 = EVP_MD_type(a4);
  v17 = OBJ_nid2obj(v16);
  X509_ALGOR_set0(v15, (int)v17, 5, 0);
  v18 = *(_DWORD *)(a3 + 12);
  if ( v18 )
  {
    v19 = *(int (__fastcall **)(int, int, _DWORD, int))(v18 + 88);
    if ( v19 )
    {
      v20 = v19(a3, 1, 0, a1);
      if ( v20 > 0 )
      {
        return 1;
      }

      if ( v20 != -2 )
      {
        ERR_put_error(33, 129, 147, (int)"pk7_lib.c", 391);
        return 0;
      }
    }
  }

  ERR_put_error(33, 129, 148, (int)"pk7_lib.c", 396);
  return 0;
}
