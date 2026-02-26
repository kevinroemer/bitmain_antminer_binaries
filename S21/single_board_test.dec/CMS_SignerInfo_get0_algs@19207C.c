_DWORD *__fastcall CMS_SignerInfo_get0_algs(_DWORD *result, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  if ( a2 )
  {
    *a2 = result[8];
  }

  if ( a3 )
  {
    *a3 = result[7];
  }

  if ( a4 )
  {
    *a4 = result[2];
  }

  if ( a5 )
  {
    *a5 = result[4];
  }

  return result;
}
