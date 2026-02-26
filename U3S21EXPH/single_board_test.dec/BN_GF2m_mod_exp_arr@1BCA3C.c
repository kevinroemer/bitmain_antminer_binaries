int __fastcall BN_GF2m_mod_exp_arr(void **a1, int *a2, _DWORD *a3, int *a4, int *a5)
{
  int v6; // r3
  int *v10; // r0
  int v11; // r5
  int v12; // r1
  int v13; // r2
  int v14; // r4
  char *v15; // r0
  int v16; // r3
  int v17; // r0
  int v19; // r4
  int v20; // r3
  int v21; // r1

  v6 = a3[1];
  if ( v6 )
  {
    if ( v6 == 1 && *(_DWORD *)*a3 == 1 )
    {
      return BN_copy(a1, (void **)a2) != nullptr;
    }

    BN_CTX_start((int)a5);
    v10 = BN_CTX_get(a5);
    v11 = (int)v10;
    if ( !v10 )
    {
LABEL_xAA4:
      BN_CTX_end(a5);
      return v11;
    }

    if ( *a4 )
    {
      if ( a2 != v10 )
      {
        v12 = a2[1];
        if ( v12 > v10[2] )
        {
          v17 = bn_expand2((int)v10, v12);
          if ( !v17 )
          {
            goto LABEL_xAA2;
          }

          v12 = a2[1];
        }

        if ( v12 > 0 )
        {
          v13 = *(_DWORD *)v11;
          v14 = 0;
          v15 = (char *)*a2;
          v16 = 0;
          do
          {
            ++v16;
            *(_DWORD *)(v13 + v14) = *(_DWORD *)&v15[v14];
            v14 += 4;
            v12 = a2[1];
          }
          while ( v16 < v12 );
        }

        *(_DWORD *)(v11 + 4) = v12;
      }

      v17 = BN_GF2m_mod_arr_part_0(v11, a4);
      if ( !v17 )
      {
LABEL_xAA2:
        v11 = v17;
        goto LABEL_xAA4;
      }
    }
    else
    {
      BN_set_word((int)v10, 0);
    }

    v19 = BN_num_bits(a3) - 2;
    if ( v19 >= 0 )
    {
      while ( 1 )
      {
        v20 = BN_GF2m_mod_sqr_arr((int *)v11, (int *)v11, a4, a5);
        v21 = v19--;
        if ( !v20 )
        {
          break;
        }

        if ( BN_is_bit_set(a3, v21) )
        {
          v17 = BN_GF2m_mod_mul_arr((int *)v11, (int *)v11, a2, a4, a5);
          if ( !v17 )
          {
            goto LABEL_xAA2;
          }
        }

        if ( v19 == -1 )
        {
          goto LABEL_xB24;
        }
      }

      v11 = 0;
    }
    else
    {
LABEL_xB24:
      v11 = BN_copy(a1, (void **)v11) != nullptr;
    }

    goto LABEL_xAA4;
  }

  return BN_set_word((int)a1, 1);
}
