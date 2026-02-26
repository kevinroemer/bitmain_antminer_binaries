int __fastcall X509_signature_print(int a1, int *a2, int *a3)
{
  char *v6; // r0
  int v8; // r0
  int (__fastcall *v9)(int, int *, int *, int, _DWORD); // r7
  int v10; // [sp+8h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-8h] BYREF

  if ( BIO_puts(a1, (int)"    Signature Algorithm: ") <= 0 || i2a_ASN1_OBJECT(a1, *a2) <= 0 )
  {
    return 0;
  }

  v6 = OBJ_obj2nid(*a2);
  if ( v6 )
  {
    if ( OBJ_find_sigid_algs((int)v6, &v11, &v10) )
    {
      v8 = EVP_PKEY_asn1_find(nullptr, v10);
      if ( v8 )
      {
        v9 = *(int (__fastcall **)(int, int *, int *, int, _DWORD))(v8 + 84);
        if ( v9 )
        {
          return v9(a1, a2, a3, 9, 0);
        }
      }
    }
  }

  if ( a3 )
  {
    return X509_signature_dump(a1, a3, 9);
  }

  return BIO_puts(a1, (int)&word_20A5B0) > 0;
}
