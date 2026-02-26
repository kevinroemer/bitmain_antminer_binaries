int __fastcall BIO_number_written(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 52);
  }

  return result;
}
