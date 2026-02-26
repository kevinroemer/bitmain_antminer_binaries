int __fastcall EVP_DigestVerify(int a1, int a2, int a3, int a4, int a5)
{
  if ( *(_DWORD *)(**(_DWORD **)(a1 + 16) + 112) )
  {
    return (*(int (**)(void))(**(_DWORD **)(a1 + 16) + 112))();
  }

  if ( EVP_DigestUpdate(a1, a4, a5) <= 0 )
  {
    return -1;
  }

  return EVP_DigestVerifyFinal((int *)a1, a2, a3);
}
