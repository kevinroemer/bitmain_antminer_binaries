int __fastcall BIO_ADDRINFO_address(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 20);
  }

  return result;
}
