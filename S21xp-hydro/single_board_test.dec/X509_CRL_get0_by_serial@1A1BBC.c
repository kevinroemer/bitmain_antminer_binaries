int __fastcall X509_CRL_get0_by_serial(int a1)
{
  int (*v1)(void); // r4

  v1 = *(int (**)(void))(*(_DWORD *)(a1 + 68) + 12);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 0;
  }
}
