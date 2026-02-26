int __fastcall EVP_DigestSign(int a1, int a2, int a3, int a4, int a5)
{
  if ( *(_DWORD *)(**(_DWORD **)(a1 + 16) + 108) )
  {
    return (*(int (**)(void))(**(_DWORD **)(a1 + 16) + 108))();
  }

  if ( a2 && EVP_DigestUpdate(a1, a4, a5) <= 0 )
  {
    return 0;
  }

  return EVP_DigestSignFinal((int *)a1, a2, a3);
}
