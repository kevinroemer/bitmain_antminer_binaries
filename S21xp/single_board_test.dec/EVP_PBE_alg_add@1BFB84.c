int __fastcall EVP_PBE_alg_add(int a1, int a2, int a3, int a4)
{
  int v7; // r7
  int v8; // r3

  v7 = -1;
  if ( a2 )
  {
    v7 = EVP_CIPHER_nid(a2);
  }

  v8 = -1;
  if ( a3 )
  {
    v8 = EVP_MD_type(a3);
  }

  return EVP_PBE_alg_add_type(0, a1, v7, v8, a4);
}
