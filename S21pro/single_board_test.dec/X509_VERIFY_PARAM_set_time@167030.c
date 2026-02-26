int __fastcall X509_VERIFY_PARAM_set_time(int result, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(result + 12);
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)(result + 12) = v2 | 2;
  return result;
}
