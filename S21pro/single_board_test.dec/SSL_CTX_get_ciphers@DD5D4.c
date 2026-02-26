int __fastcall SSL_CTX_get_ciphers(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
