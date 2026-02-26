int __fastcall bn_i2c(int **a1, _BYTE *a2)
{
  int *v3; // r4
  char v4; // r0
  _BOOL4 v5; // r6
  int v6; // r0
  int v7; // r3
  int v8; // r0

  v3 = *a1;
  if ( !*a1 )
  {
    return -1;
  }

  v4 = BN_num_bits(*a1);
  v5 = (v4 & 7) == 0;
  if ( a2 )
  {
    if ( (v4 & 7) == 0 )
    {
      *a2++ = 0;
    }

    BN_bn2bin(v3, a2);
  }

  v6 = BN_num_bits(v3);
  v7 = v6 + 14;
  v8 = v6 + 7;
  if ( v8 < 0 )
  {
    v8 = v7;
  }

  return v5 + (v8 >> 3);
}
