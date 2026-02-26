int __fastcall EVP_DigestFinal_ex(int *a1, int a2, _DWORD *a3)
{
  int v5; // r0
  _DWORD *v6; // r3
  int v7; // r6
  void (__fastcall *v8)(int *); // r2

  if ( *(int *)(*a1 + 8) > 64 )
  {
    OPENSSL_die("assertion failed: ctx->digest->md_size <= EVP_MAX_MD_SIZE", "crypto/evp/digest.c", 183);
  }

  v5 = (*(int (**)(void))(*a1 + 24))();
  v6 = (_DWORD *)*a1;
  v7 = v5;
  if ( a3 )
  {
    *a3 = v6[2];
  }

  v8 = (void (__fastcall *)(int *))v6[8];
  if ( v8 )
  {
    v8(a1);
    EVP_MD_CTX_set_flags(a1, 2);
    v6 = (_DWORD *)*a1;
  }

  OPENSSL_cleanse(a1[3], v6[10]);
  return v7;
}
