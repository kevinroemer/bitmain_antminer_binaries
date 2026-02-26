int __fastcall SSL_CTX_set_timeout(int result, int a2)
{
  int v2; // r3

  if ( result )
  {
    v2 = *(_DWORD *)(result + 40);
    *(_DWORD *)(result + 40) = a2;
    return v2;
  }

  return result;
}
