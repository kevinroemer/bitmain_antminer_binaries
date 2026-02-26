int __fastcall subtime(int *a1, _DWORD *a2)
{
  int v2; // r2
  int v3; // r3
  int result; // r0
  int v5; // r3
  int v6; // r2

  v2 = *a1;
  v3 = a1[1];
  result = a2[1];
  v5 = v3 - result;
  v6 = v2 - *a2;
  *a2 = v6;
  a2[1] = v5;
  if ( v5 < 0 )
  {
    *a2 = v6 - 1;
    a2[1] = v5 + 1000000;
  }

  return result;
}
