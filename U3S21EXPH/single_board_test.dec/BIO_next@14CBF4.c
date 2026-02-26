int __fastcall BIO_next(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 36);
  }

  return result;
}
