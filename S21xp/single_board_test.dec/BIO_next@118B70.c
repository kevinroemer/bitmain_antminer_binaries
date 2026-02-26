int __fastcall BIO_next(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 40);
  }

  return result;
}
