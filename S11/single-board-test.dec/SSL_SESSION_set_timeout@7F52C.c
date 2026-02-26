int __fastcall SSL_SESSION_set_timeout(int result, int a2)
{
  if ( result )
  {
    *(_DWORD *)(result + 168) = a2;
    return 1;
  }

  return result;
}
