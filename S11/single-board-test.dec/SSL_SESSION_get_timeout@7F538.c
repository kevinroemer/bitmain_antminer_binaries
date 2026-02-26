int __fastcall SSL_SESSION_get_timeout(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 168);
  }

  return result;
}
