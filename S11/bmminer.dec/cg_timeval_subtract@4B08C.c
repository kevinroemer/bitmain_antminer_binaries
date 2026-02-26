int __fastcall cg_timeval_subtract(_DWORD *a1, int *a2, int *a3)
{
  int v3; // r5
  bool v4; // zf
  int v5; // r1
  int v6; // r3
  int v7; // r3
  int v8; // r4

  v3 = *a2;
  v4 = *a2 == *a3;
  if ( *a2 > *a3 )
  {
    return -1;
  }

  v5 = a2[1];
  v6 = a3[1];
  if ( v4 && v5 > v6 )
  {
    return -1;
  }

  v7 = v6 - v5;
  v8 = *a3 - v3;
  *a1 = v8;
  a1[1] = v7;
  if ( v7 < 0 )
  {
    *a1 = v8 - 1;
    a1[1] = v7 + 1000000;
  }

  return 0;
}
