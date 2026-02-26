int __fastcall addtime(int *a1, _DWORD *a2)
{
  int v2; // r5
  int result; // r0
  int v4; // r2
  int v5; // r3

  v2 = *a1;
  result = a1[1];
  v4 = *a2 + v2;
  v5 = a2[1] + result;
  *a2 = v4;
  a2[1] = v5;
  if ( v5 > (int)&unk_F423F )
  {
    *a2 = v4 + 1;
    a2[1] = v5 - 1000000;
  }

  return result;
}
