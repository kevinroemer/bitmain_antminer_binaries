_DWORD *__fastcall ossl_store_file_attach_pem_bio_int(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4

  v2 = CRYPTO_zalloc((void *)48);
  v3 = v2;
  if ( v2 )
  {
    v2[3] = a1;
    *v2 = 1;
  }
  else
  {
    ERR_put_error(44, 128, 65, (int)"crypto/store/loader_file.c", 1007);
  }

  return v3;
}
