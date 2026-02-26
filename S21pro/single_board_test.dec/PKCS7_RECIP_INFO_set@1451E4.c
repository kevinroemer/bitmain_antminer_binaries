int __fastcall PKCS7_RECIP_INFO_set(_DWORD *a1, int a2)
{
  int v5; // r6
  int issuer_name; // r0
  int v7; // r6
  int serialNumber; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r3
  int (__fastcall *v12)(int, int, _DWORD, _DWORD *); // r6
  int v13; // r0
  int v14; // r2

  if ( !ASN1_INTEGER_set(*a1, 0) )
  {
    return 0;
  }

  v5 = a1[1];
  issuer_name = X509_get_issuer_name(a2);
  if ( !X509_NAME_set(v5, issuer_name) )
  {
    return 0;
  }

  ASN1_INTEGER_free(*(_DWORD *)(a1[1] + 4));
  v7 = a1[1];
  serialNumber = X509_get_serialNumber(a2);
  v9 = ASN1_INTEGER_dup(serialNumber);
  *(_DWORD *)(v7 + 4) = v9;
  if ( !v9 )
  {
    return 0;
  }

  v10 = X509_get0_pubkey(a2);
  if ( !v10
    || (v11 = *(_DWORD *)(v10 + 12)) == 0
    || (v12 = *(int (__fastcall **)(int, int, _DWORD, _DWORD *))(v11 + 92)) == nullptr )
  {
    v14 = 481;

LABEL_x25E:
    ERR_put_error(33, 130, 150, (int)"crypto/pkcs7/pk7_lib.c", v14);
    return 0;
  }

  v13 = v12(v10, 2, 0, a1);
  if ( v13 == -2 )
  {
    v14 = 488;
    goto LABEL_x25E;
  }

  if ( v13 <= 0 )
  {
    ERR_put_error(33, 130, 149, (int)"crypto/pkcs7/pk7_lib.c", 493);
    return 0;
  }
  else
  {
    X509_up_ref(a2);
    a1[4] = a2;
    return 1;
  }
}
