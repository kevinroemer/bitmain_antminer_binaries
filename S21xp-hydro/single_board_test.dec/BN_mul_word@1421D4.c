int __fastcall BN_mul_word(_DWORD *a1, int a2)
{
  int v3; // r5
  int v4; // r1
  int result; // r0

  if ( !a1[1] )
  {
    return 1;
  }

  if ( !a2 )
  {
    BN_set_word((int)a1, 0);
    return 1;
  }

  v3 = bn_mul_words(*a1, *a1);
  if ( !v3 )
  {
    return 1;
  }

  v4 = a1[1];
  if ( v4 < a1[2] )
  {
LABEL_x1F4:
    result = 1;
    *(_DWORD *)(*a1 + 4 * v4) = v3;
    a1[1] = v4 + 1;
    return result;
  }

  result = bn_expand2((int)a1, v4 + 1);
  if ( result )
  {
    v4 = a1[1];
    goto LABEL_x1F4;
  }

  return result;
}
