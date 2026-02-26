int __fastcall BIO_ADDRINFO_family(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
