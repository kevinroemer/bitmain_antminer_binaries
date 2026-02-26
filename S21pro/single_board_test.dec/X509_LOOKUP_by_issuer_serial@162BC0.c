int __fastcall X509_LOOKUP_by_issuer_serial(int a1)
{
  int v1; // r4
  int (*v2)(void); // r4

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 && (v2 = *(int (**)(void))(v1 + 28)) != nullptr )
  {
    return v2();
  }
  else
  {
    return 0;
  }
}
