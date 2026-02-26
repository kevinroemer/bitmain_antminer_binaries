bool __fastcall X509_VERIFY_PARAM_set1(_DWORD *a1, int a2)
{
  int v3; // r5
  _BOOL4 result; // r0

  v3 = a1[2];
  a1[2] = v3 | 1;
  result = X509_VERIFY_PARAM_inherit(a1, a2);
  a1[2] = v3;
  return result;
}
