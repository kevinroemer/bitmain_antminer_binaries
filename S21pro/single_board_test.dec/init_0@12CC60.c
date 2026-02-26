int __fastcall init_0(int a1)
{
  int v1; // r4
  int result; // r0

  v1 = EVP_MD_CTX_md_data(a1);
  result = MD5_Init(v1);
  if ( result )
  {
    return SHA1_Init(v1 + 92);
  }

  return result;
}
