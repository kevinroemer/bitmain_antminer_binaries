int __fastcall X509_CRL_get0_by_cert(int a1, int a2, int a3)
{
  int (__fastcall *v6)(int, int, int, int); // r4
  int serialNumber; // r8
  int issuer_name; // r0

  v6 = *(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(a1 + 68) + 12);
  if ( !v6 )
  {
    return 0;
  }

  serialNumber = X509_get_serialNumber(a3);
  issuer_name = X509_get_issuer_name(a3);
  return v6(a1, a2, serialNumber, issuer_name);
}
