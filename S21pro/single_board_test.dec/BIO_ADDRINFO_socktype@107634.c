int __fastcall BIO_ADDRINFO_socktype(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
