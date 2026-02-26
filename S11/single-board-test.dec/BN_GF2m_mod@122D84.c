int __fastcall BN_GF2m_mod(int *a1, int *a2, _DWORD *a3)
{
  int v3; // r3
  int v6; // r12
  int v7; // lr
  int v8; // r5
  int *v9; // r6
  int v10; // r4
  int v11; // t1
  int v12; // r3
  unsigned int v13; // r2
  bool v14; // zf
  bool v15; // cc
  int *v16; // r4
  int v18; // r1
  int v19; // r1
  int v20; // r4
  int v21; // r3
  int v22; // r0
  int v23; // r2
  int result; // r0
  int *v25; // r5
  int v26[7]; // [sp+8h] [bp-1Ch] BYREF

  v3 = a3[1];
  if ( !v3 )
  {
    goto LABEL_xE54;
  }

  v6 = v3 - 1;
  if ( v3 - 1 < 0 )
  {
    v25 = v26;
  }
  else
  {
    v7 = 32 * v6;
    v8 = 0;
    v9 = (int *)(*a3 + 4 * v3);
    do
    {
      v11 = *--v9;
      v10 = v11;
      if ( v11 )
      {
        v12 = 31;
        v13 = -2147483648;
        while ( 1 )
        {
          v14 = (v10 & v13) == 0;
          v13 >>= 1;
          if ( !v14 )
          {
            v15 = v8 <= 5;
            v16 = &v26[v8++ + 6];
            if ( v15 )
            {
              *(v16 - 6) = v7 + v12;
            }
          }

          if ( v12-- == 0 )
          {
            break;
          }

          v10 = *v9;
        }
      }

      --v6;
      v7 -= 32;
    }
    while ( v6 != -1 );

    if ( v8 > 5 )
    {
      if ( v8 <= 6 )
      {
        v18 = v26[0];
        if ( v26[0] )
        {
          goto LABEL_xDF6;
        }

LABEL_xE4A:
        BN_set_word((int)a1, v18);
        return 1;
      }

LABEL_xE54:
      ERR_put_error(3, 131, 106, (int)"bn_gf2m.c", 477);
      return 0;
    }

    v25 = &v26[v8];
  }

  *v25 = -1;
  v18 = v26[0];
  if ( !v26[0] )
  {
    goto LABEL_xE4A;
  }

LABEL_xDF6:
  if ( a1 == a2 )
  {
    return BN_GF2m_mod_arr_part_0((int)a1, v26);
  }

  v19 = a2[1];
  if ( v19 <= a1[2] )
  {
LABEL_xE06:
    if ( v19 > 0 )
    {
      v20 = *a1;
      v21 = 0;
      v22 = *a2;
      v23 = 0;
      do
      {
        ++v23;
        *(_DWORD *)(v20 + v21) = *(_DWORD *)(v22 + v21);
        v21 += 4;
        v19 = a2[1];
      }
      while ( v23 < v19 );
    }

    a1[1] = v19;
    return BN_GF2m_mod_arr_part_0((int)a1, v26);
  }

  result = bn_expand2((int)a1, v19);
  if ( result )
  {
    v19 = a2[1];
    goto LABEL_xE06;
  }

  return result;
}
