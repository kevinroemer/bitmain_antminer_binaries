int __fastcall PKCS7_dataVerify(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v9; // r8
  int v10; // r0
  int v11; // r6

  if ( !a4 )
  {
    ERR_put_error(33, 107, 143, (int)"crypto/pkcs7/pk7_doit.c", 891);
    return 0;
  }

  if ( !*(_DWORD *)(a4 + 20) )
  {
    ERR_put_error(33, 107, 122, (int)"crypto/pkcs7/pk7_doit.c", 896);
    return 0;
  }

  if ( OBJ_obj2nid(*(_DWORD *)(a4 + 16)) == (char *)22 || OBJ_obj2nid(*(_DWORD *)(a4 + 16)) == (char *)24 )
  {
    v9 = *(_DWORD *)(*(_DWORD *)(a4 + 20) + 8);
    v10 = X509_find_by_issuer_and_serial(v9, **(_DWORD **)(a5 + 4), *(_DWORD *)(*(_DWORD *)(a5 + 4) + 4));
    v11 = v10;
    if ( v10 )
    {
      if ( X509_STORE_CTX_init(a2, a1, v10, v9) )
      {
        X509_STORE_CTX_set_purpose(a2, 4);
        if ( X509_verify_cert(a2) > 0 )
        {
          X509_STORE_CTX_cleanup(a2);
          return PKCS7_signatureVerify(a3, a4, a5, v11);
        }

        ERR_put_error(33, 107, 11, (int)"crypto/pkcs7/pk7_doit.c", 928);
        X509_STORE_CTX_cleanup(a2);
      }
      else
      {
        ERR_put_error(33, 107, 11, (int)"crypto/pkcs7/pk7_doit.c", 922);
      }
    }
    else
    {
      ERR_put_error(33, 107, 106, (int)"crypto/pkcs7/pk7_doit.c", 916);
    }

    return 0;
  }

  ERR_put_error(33, 107, 114, (int)"crypto/pkcs7/pk7_doit.c", 905);
  return 0;
}
