int __fastcall PKCS7_add_crl(int a1, int a2)
{
  char *v4; // r0
  int result; // r0
  int **v6; // r4
  _BYTE *v7; // r4
  int *v8; // r6

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 == (char *)22 || v4 == (char *)24 )
  {
    v6 = (int **)(*(_DWORD *)(a1 + 20) + 12);
    if ( *v6 || (v8 = sk_new_null(), (*v6 = v8) != nullptr) )
    {
      CRYPTO_add_lock((_DWORD *)(a2 + 12), 1, 6, (int)"pk7_lib.c", 347);
      v7 = sk_push(*v6, a2);
      result = 1;
      if ( !v7 )
      {
        X509_CRL_free(a2);
        return 0;
      }
    }
    else
    {
      ERR_put_error(33, 101, 65, (int)"pk7_lib.c", 343);
      return 0;
    }
  }
  else
  {
    ERR_put_error(33, 101, 113, (int)"pk7_lib.c", 336);
    return 0;
  }

  return result;
}
