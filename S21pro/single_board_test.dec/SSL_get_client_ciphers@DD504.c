int __fastcall SSL_get_client_ciphers(int result)
{
  if ( result )
  {
    if ( *(_DWORD *)(result + 28) )
    {
      return *(_DWORD *)(result + 184);
    }
    else
    {
      return 0;
    }
  }

  return result;
}
