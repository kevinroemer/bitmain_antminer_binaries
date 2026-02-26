int __fastcall BIO_ADDRINFO_sockaddr_size(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 16);
  }

  return result;
}
