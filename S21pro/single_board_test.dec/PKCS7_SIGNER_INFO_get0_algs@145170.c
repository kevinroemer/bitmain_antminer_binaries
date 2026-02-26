_DWORD *__fastcall PKCS7_SIGNER_INFO_get0_algs(_DWORD *result, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  if ( a2 )
  {
    *a2 = result[7];
  }

  if ( a3 )
  {
    *a3 = result[2];
  }

  if ( a4 )
  {
    *a4 = result[4];
  }

  return result;
}
