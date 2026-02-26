_DWORD *__fastcall X509_SIG_getm(_DWORD *result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = *result;
  }

  if ( a3 )
  {
    *a3 = result[1];
  }

  return result;
}
