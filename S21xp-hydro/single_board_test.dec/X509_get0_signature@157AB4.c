_DWORD *__fastcall X509_get0_signature(_DWORD *result, _DWORD *a2, int a3)
{
  if ( result )
  {
    *result = *(_DWORD *)(a3 + 8);
  }

  if ( a2 )
  {
    *a2 = *(_DWORD *)(a3 + 4);
  }

  return result;
}
