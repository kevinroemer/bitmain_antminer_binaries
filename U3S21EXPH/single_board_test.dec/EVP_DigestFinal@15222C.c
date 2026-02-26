int __fastcall EVP_DigestFinal(void **a1, int a2, _DWORD *a3)
{
  int v5; // r0
  _DWORD *v6; // r3
  int v7; // r6
  void (__fastcall *v8)(void **); // r2

  if ( *((int *)*a1 + 2) > 64 )
  {
    OpenSSLDie("digest.c", 277, "ctx->digest->md_size <= EVP_MAX_MD_SIZE");
  }

  v5 = (*((int (__fastcall **)(void **, int))*a1 + 6))(a1, a2);
  v6 = *a1;
  v7 = v5;
  if ( a3 )
  {
    *a3 = v6[2];
  }

  v8 = (void (__fastcall *)(void **))v6[8];
  if ( v8 )
  {
    v8(a1);
    EVP_MD_CTX_set_flags(a1, 2);
    v6 = *a1;
  }

  memset(a1[3], 0, v6[17]);
  EVP_MD_CTX_cleanup((unsigned __int8 **)a1);
  return v7;
}
