int __fastcall SSL_CTX_get_timeout(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 36);
  }

  return result;
}
