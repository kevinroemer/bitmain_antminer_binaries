_DWORD *__fastcall RSA_get0_key(_DWORD *result, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  if ( a2 )
  {
    *a2 = result[4];
  }

  if ( a3 )
  {
    *a3 = result[5];
  }

  if ( a4 )
  {
    *a4 = result[6];
  }

  return result;
}
