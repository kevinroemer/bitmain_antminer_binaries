int __fastcall BIO_ADDRINFO_next(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 28);
  }

  return result;
}
