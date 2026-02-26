int __fastcall BIO_number_read(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 48);
  }

  return result;
}
