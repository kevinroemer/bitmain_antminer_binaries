int __fastcall PKCS7_RECIP_INFO_get0_alg(int result, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 8);
  }

  return result;
}
