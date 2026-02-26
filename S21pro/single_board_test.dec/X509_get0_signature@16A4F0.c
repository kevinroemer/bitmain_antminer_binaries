_DWORD *__fastcall X509_get0_signature(_DWORD *result, _DWORD *a2, int a3)
{
  if ( result )
  {
    *result = a3 + 80;
  }

  if ( a2 )
  {
    *a2 = a3 + 72;
  }

  return result;
}
