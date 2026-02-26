int __fastcall cgtimer_sub(_DWORD *a1, int *a2, _DWORD *a3)
{
  int v3; // r4
  int v4; // r1
  int v5; // r3
  int result; // r0

  v3 = *a2;
  v4 = a2[1];
  v5 = *a1 - v3;
  result = a1[1] - v4;
  *a3 = v5;
  if ( result >= 0 )
  {
    a3[1] = result;
  }
  else
  {
    v4 = 1000000000;
    --v5;
  }

  if ( result < 0 )
  {
    *a3 = v5;
    a3[1] = v4 + result;
  }

  return result;
}
