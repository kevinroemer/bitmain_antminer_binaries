// strconv.(*decimal).Shift
void __gostk strconv__ptr_decimal_Shift(strconv_decimal *a, int k)
{
  int v2; // r10
  int v3; // r1
  strconv_decimal *v4; // r0
  signed int v5; // r1
  signed int v6; // [sp+Ch] [bp-4h]
  signed int v7; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = a;
  if ( a->nd )
  {
    v5 = k;
    if ( k > 0 )
    {
      while ( v5 > 28 )
      {
        v7 = v5;
        strconv_leftShift(v4, 28u);
        v5 = v7 - 28;
        v4 = a;
      }

      strconv_leftShift(v4, v5);
    }

    else if ( k < 0 )
    {
      while ( v5 < -28 )
      {
        v6 = v5;
        strconv_rightShift(v4, 28u);
        v5 = v6 + 28;
        v4 = a;
      }

      strconv_rightShift(v4, -v5);
    }
  }
}
