_DWORD *__fastcall ossl_store_attach_pem_bio(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r5
  _DWORD *v8; // r6
  _DWORD *v9; // r0
  _DWORD *v10; // r4

  v6 = ossl_store_get0_loader_int((int)"file");
  if ( !v6 )
  {
    return nullptr;
  }

  v7 = v6;
  v8 = ossl_store_file_attach_pem_bio_int(a1);
  if ( !v8 )
  {
    return nullptr;
  }

  v9 = CRYPTO_zalloc((void *)32);
  v10 = v9;
  if ( v9 )
  {
    *v9 = v7;
    v9[1] = v8;
    v9[2] = a2;
    v9[3] = a3;
    v9[4] = 0;
    v9[5] = 0;
    return v10;
  }

  ERR_put_error(44, 127, 65, (int)"crypto/store/store_lib.c", 656);
  (*(void (__fastcall **)(_DWORD *))(v7 + 36))(v8);
  return nullptr;
}
