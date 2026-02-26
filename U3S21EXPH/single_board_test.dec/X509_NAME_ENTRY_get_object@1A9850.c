int __fastcall X509_NAME_ENTRY_get_object(int result)
{
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
