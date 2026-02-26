void *__fastcall ssl2_clear(_DWORD *a1)
{
  _DWORD *v1; // r4
  int v3; // r6
  int v4; // r7
  void *result; // r0

  v1 = (_DWORD *)a1[21];
  v3 = v1[12];
  v4 = v1[13];
  result = memset(v1, 0, 288u);
  v1[13] = v4;
  v1[12] = v3;
  v1[1] = 1;
  a1[19] = v3;
  *a1 = 2;
  a1[20] = 0;
  return result;
}
