int __fastcall X509_VERIFY_PARAM_set1(int a1, _DWORD *a2)
{
  int v3; // r5
  int result; // r0

  v3 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v3 | 1;
  result = X509_VERIFY_PARAM_inherit(a1, a2);
  *(_DWORD *)(a1 + 8) = v3;
  return result;
}
