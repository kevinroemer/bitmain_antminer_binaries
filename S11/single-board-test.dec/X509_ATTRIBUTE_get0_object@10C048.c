int __fastcall X509_ATTRIBUTE_get0_object(int result)
{
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
