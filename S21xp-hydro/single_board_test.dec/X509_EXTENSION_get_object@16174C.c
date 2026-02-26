int __fastcall X509_EXTENSION_get_object(int result)
{
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
