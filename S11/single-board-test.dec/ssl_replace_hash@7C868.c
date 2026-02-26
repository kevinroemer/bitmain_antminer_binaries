int __fastcall ssl_replace_hash(int *a1, int a2)
{
  int v3; // r0
  int v5; // r0
  int v6; // r3

  v3 = *a1;
  if ( v3 )
  {
    v3 = EVP_MD_CTX_destroy(v3);
  }

  *a1 = 0;
  v5 = EVP_MD_CTX_create(v3);
  v6 = v5;
  *a1 = v5;
  if ( a2 )
  {
    EVP_DigestInit_ex(v5, a2, 0);
    return *a1;
  }

  return v6;
}
