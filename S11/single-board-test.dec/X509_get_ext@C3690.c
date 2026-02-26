int __fastcall X509_get_ext(int a1, signed int a2)
{
  return X509v3_get_ext(*(_DWORD **)(*(_DWORD *)a1 + 36), a2);
}
