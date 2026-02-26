int __fastcall md_new(int a1)
{
  int result; // r0
  int v3; // r4

  result = EVP_MD_CTX_new();
  v3 = result;
  if ( result )
  {
    BIO_set_init(a1, 1);
    BIO_set_data(a1, v3);
    return 1;
  }

  return result;
}
