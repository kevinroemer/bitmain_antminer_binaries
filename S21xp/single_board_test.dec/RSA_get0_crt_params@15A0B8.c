_DWORD *__fastcall RSA_get0_crt_params(_DWORD *result, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  if ( a2 )
  {
    *a2 = result[9];
  }

  if ( a3 )
  {
    *a3 = result[10];
  }

  if ( a4 )
  {
    *a4 = result[11];
  }

  return result;
}
