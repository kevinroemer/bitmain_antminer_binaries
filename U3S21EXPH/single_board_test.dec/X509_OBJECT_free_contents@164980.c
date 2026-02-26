_DWORD *__fastcall X509_OBJECT_free_contents(_DWORD *result)
{
  if ( *result == 1 )
  {
    return (_DWORD *)X509_free(result[1]);
  }

  if ( *result == 2 )
  {
    return (_DWORD *)X509_CRL_free(result[1]);
  }

  return result;
}
