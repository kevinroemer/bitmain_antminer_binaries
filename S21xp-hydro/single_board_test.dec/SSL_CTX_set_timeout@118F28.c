int __fastcall SSL_CTX_set_timeout(int result, int a2)
{
  int v2; // r3

  v2 = result;
  if ( result )
  {
    result = *(_DWORD *)(result + 36);
    *(_DWORD *)(v2 + 36) = a2;
  }

  return result;
}
