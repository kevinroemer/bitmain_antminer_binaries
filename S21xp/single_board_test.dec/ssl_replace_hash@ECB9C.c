int __fastcall ssl_replace_hash(int *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r0

  v4 = ssl_clear_hash_ctx(a1);
  v5 = EVP_MD_CTX_new(v4);
  v6 = v5;
  *a1 = v5;
  if ( !v5 || a2 && (v7 = EVP_DigestInit_ex(v5, a2, 0), v6 = *a1, v7 <= 0) )
  {
    EVP_MD_CTX_free(v6);
    v6 = 0;
    *a1 = 0;
  }

  return v6;
}
