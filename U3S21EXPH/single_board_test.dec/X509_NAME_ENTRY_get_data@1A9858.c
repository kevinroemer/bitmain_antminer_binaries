int __fastcall X509_NAME_ENTRY_get_data(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
