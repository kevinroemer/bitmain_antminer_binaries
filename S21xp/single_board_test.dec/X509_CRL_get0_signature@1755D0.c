int __fastcall X509_CRL_get0_signature(int result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = result + 52;
  }

  if ( a3 )
  {
    result += 44;
    *a3 = result;
  }

  return result;
}
