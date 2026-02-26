int __fastcall inflateResetKeep(_DWORD *a1)
{
  _DWORD *v1; // r3
  int v2; // r1

  if ( !a1 )
  {
    return -2;
  }

  v1 = (_DWORD *)a1[7];
  if ( !v1 )
  {
    return -2;
  }

  v2 = v1[2];
  v1[7] = 0;
  a1[5] = 0;
  a1[2] = 0;
  a1[6] = 0;
  if ( v2 )
  {
    a1[12] = v2 & 1;
  }

  *v1 = 0;
  v1[1] = 0;
  v1[3] = 0;
  v1[8] = 0;
  v1[14] = 0;
  v1[15] = 0;
  v1[5] = 32768;
  v1[27] = v1 + 332;
  v1[20] = v1 + 332;
  v1[19] = v1 + 332;
  v1[1776] = 1;
  v1[1777] = -1;
  return 0;
}
