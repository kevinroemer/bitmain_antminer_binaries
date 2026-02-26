int __fastcall X509_LOOKUP_by_issuer_serial(int a1)
{
  int v1; // r4

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 && (v1 = *(_DWORD *)(v1 + 28)) != 0 )
  {
    return ((int (__fastcall *)(int))v1)(a1);
  }
  else
  {
    return v1;
  }
}
