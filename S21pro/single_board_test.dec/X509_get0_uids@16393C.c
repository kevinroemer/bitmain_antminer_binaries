int __fastcall X509_get0_uids(int result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 48);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(result + 52);
  }

  return result;
}
