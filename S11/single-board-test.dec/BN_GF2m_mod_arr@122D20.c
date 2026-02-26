int __fastcall BN_GF2m_mod_arr(int *a1, int *a2, int *a3)
{
  int v5; // r1
  int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r4
  int result; // r0
  int *v11; // [sp+4h] [bp-4h]

  if ( *a3 )
  {
    if ( a2 == a1 )
    {
      return BN_GF2m_mod_arr_part_0((int)a1, a3);
    }

    v5 = a2[1];
    if ( v5 <= a1[2] )
    {
LABEL_xD3A:
      if ( v5 > 0 )
      {
        v6 = *a1;
        v7 = 0;
        v8 = *a2;
        v9 = 0;
        do
        {
          ++v9;
          *(_DWORD *)(v6 + v7) = *(_DWORD *)(v8 + v7);
          v7 += 4;
          v5 = a2[1];
        }
        while ( v5 > v9 );
      }

      a1[1] = v5;
      return BN_GF2m_mod_arr_part_0((int)a1, a3);
    }

    v11 = a3;
    result = bn_expand2((int)a1, v5);
    a3 = v11;
    if ( result )
    {
      v5 = a2[1];
      goto LABEL_xD3A;
    }
  }
  else
  {
    BN_set_word((int)a1, 0);
    return 1;
  }

  return result;
}
