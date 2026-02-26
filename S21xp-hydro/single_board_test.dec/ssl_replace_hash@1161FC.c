int __fastcall ssl_replace_hash(int *a1, int a2)
{
  int v3; // r0
  int v5; // r3

  v3 = *a1;
  if ( v3 )
  {
    v3 = EVP_MD_CTX_destroy(v3, a2);
  }

  *a1 = 0;
  v5 = EVP_MD_CTX_create(v3);
  *a1 = v5;
  if ( a2 )
  {
    EVP_DigestInit_ex();
    return *a1;
  }

  return v5;
}
