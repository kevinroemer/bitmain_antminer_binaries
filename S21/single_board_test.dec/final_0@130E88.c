int __fastcall final_0(int a1, int a2)
{
  int v3; // r5
  int result; // r0

  v3 = EVP_MD_CTX_md_data(a1);
  result = MD5_Final(a2, v3);
  if ( result )
  {
    return SHA1_Final(a2 + 16, v3 + 92);
  }

  return result;
}
