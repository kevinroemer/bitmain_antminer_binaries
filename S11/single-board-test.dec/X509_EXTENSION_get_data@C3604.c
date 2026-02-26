int __fastcall X509_EXTENSION_get_data(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
