_DWORD *__fastcall X509_OBJECT_get0_X509(_DWORD *result)
{
  if ( result )
  {
    if ( *result == 1 )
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
