_DWORD *__fastcall X509_OBJECT_get0_X509_CRL(_DWORD *result)
{
  if ( result )
  {
    if ( *result == 2 )
    {
      return (_DWORD *)result[1];
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
