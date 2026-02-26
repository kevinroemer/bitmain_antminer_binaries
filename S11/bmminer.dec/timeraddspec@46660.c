int *__fastcall timeraddspec(int *result, int *a2)
{
  int v2; // r2
  int v3; // r5
  int v4; // r3
  int v5; // r2
  int v6; // r5
  int v7; // r1
  int v8; // r2
  int v9; // r4

  v2 = *a2;
  v3 = *result;
  v4 = a2[1] + result[1];
  result[1] = v4;
  v5 = v2 + v3;
  *result = v5;
  if ( v4 <= 999999999 )
  {
    if ( v4 < 0 )
    {
      v8 = v5 - 1;
      do
      {
        v4 += 1000000000;
        v9 = v8--;
      }
      while ( v4 < 0 );

      *result = v9;
      result[1] = v4;
    }
  }
  else
  {
    v6 = v5 + 1;
    v7 = v4 - 1000000000;
    if ( v4 - 1000000000 > 999999999 )
    {
      v7 = -2000000000;
      v6 = v5 + 2;
    }

    *result = v6;
    if ( v4 - 1000000000 > 999999999 )
    {
      v7 += v4;
    }

    result[1] = v7;
  }

  return result;
}
