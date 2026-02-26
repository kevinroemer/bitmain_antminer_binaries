int __fastcall cms_kari_cb(int a1, int *a2)
{
  int v2; // r5
  _DWORD *v4; // r0

  v2 = *a2;
  if ( a1 == 1 )
  {
    EVP_CIPHER_CTX_init((void *)(v2 + 24));
    EVP_CIPHER_CTX_set_flags(v2 + 24, 1);
    *(_DWORD *)(v2 + 20) = 0;
    return 1;
  }

  if ( a1 != 3 )
  {
    return 1;
  }

  v4 = *(_DWORD **)(v2 + 20);
  if ( v4 )
  {
    EVP_PKEY_CTX_free(v4);
  }

  EVP_CIPHER_CTX_cleanup((_DWORD *)(v2 + 24));
  return 1;
}
