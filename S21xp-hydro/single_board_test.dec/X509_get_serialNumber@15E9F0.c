int __fastcall X509_get_serialNumber(int a1)
{
  return *(_DWORD *)(*(_DWORD *)a1 + 4);
}
