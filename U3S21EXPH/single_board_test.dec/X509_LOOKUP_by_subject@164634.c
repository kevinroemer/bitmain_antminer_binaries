int __fastcall X509_LOOKUP_by_subject(int a1)
{
  int v1; // r4

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    return v1;
  }

  v1 = *(_DWORD *)(v1 + 24);
  if ( !v1 )
  {
    return v1;
  }

  if ( *(_DWORD *)(a1 + 4) )
  {
    return 0;
  }

  return ((int (*)(void))v1)();
}
