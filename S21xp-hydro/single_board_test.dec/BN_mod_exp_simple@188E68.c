int __fastcall BN_mod_exp_simple(int a1, int a2, _DWORD *a3, int a4, int *a5)
{
  _DWORD *v5; // r5
  int v9; // r8
  _DWORD *v10; // r9
  _DWORD *v11; // r0
  _DWORD *v12; // r11
  int v13; // r5
  int v15; // r10
  _DWORD *v16; // r5
  _DWORD *v17; // r0
  int v18; // r1
  int v19; // r9
  int v20; // r1
  int v21; // r6
  int v22; // r11
  int v23; // r8
  int is_bit_set; // r0
  int v25; // r3
  bool v26; // zf
  int v27; // r10
  _DWORD *v28; // [sp+8h] [bp-94h]
  int v29; // [sp+8h] [bp-94h]
  int v30; // [sp+Ch] [bp-90h]
  int v31; // [sp+10h] [bp-8Ch]
  int v32; // [sp+14h] [bp-88h]
  _DWORD v33[33]; // [sp+18h] [bp-84h] BYREF

  v5 = a3;
  if ( (a3[4] & 4) != 0 )
  {
    ERR_put_error(3, 126, 66, (int)"bn_exp.c", 1300);
    return -1;
  }

  v9 = BN_num_bits(a3);
  if ( v9 )
  {
    BN_CTX_start((int)a5);
    v10 = BN_CTX_get(a5);
    v11 = BN_CTX_get(a5);
    v12 = v11;
    v33[0] = v11;
    if ( !v10 || !v11 || !BN_nnmod(v11, a2, a4, a5) )
    {
      goto LABEL_x8EB6;
    }

    if ( !v12[1] )
    {
      v13 = 1;
      BN_set_word(a1, 0);
      goto LABEL_x8EB8;
    }

    if ( v9 >= 672 )
    {
      v30 = 6;
    }

    else if ( v9 > 239 )
    {
      v30 = 5;
    }

    else if ( v9 > 79 )
    {
      v30 = 4;
    }
    else
    {
      if ( v9 <= 23 )
      {
        v30 = 1;
        goto LABEL_x8F72;
      }

      v30 = 3;
    }

    if ( !BN_mod_mul(v10, v12, v12, a4, a5) )
    {
LABEL_x8EB6:
      v13 = 0;

LABEL_x8EB8:
      BN_CTX_end(a5);
      return v13;
    }

    v15 = 1;
    if ( 1 << (v30 - 1) > 1 )
    {
      v28 = v5;
      v16 = v33;
      while ( 1 )
      {
        ++v15;
        v17 = BN_CTX_get(a5);
        v16[1] = v17;
        ++v16;
        if ( !v17 || !BN_mod_mul(v17, *(v16 - 1), v10, a4, a5) )
        {
          goto LABEL_x8EB6;
        }

        if ( v15 == 1 << (v30 - 1) )
        {
          v5 = v28;
          break;
        }
      }
    }

LABEL_x8F72:
    if ( BN_set_word(a1, 1) )
    {
      v18 = v9 - 1;
      v29 = v9 - 1;
      v31 = 1;
      v32 = a4;
      while ( 1 )
      {
        while ( !BN_is_bit_set(v5, v18) )
        {
          if ( !v31 && !BN_mod_mul(a1, a1, a1, v32, a5) )
          {
            goto LABEL_x8EB6;
          }

          if ( !v29 )
          {
LABEL_x9056:
            v13 = 1;
            goto LABEL_x8EB8;
          }

          v18 = --v29;
        }

        if ( v30 == 1 )
        {
          v19 = 1;
          v23 = 0;
        }
        else
        {
          v19 = 1;
          v20 = v29 - 1;
          if ( v29 - 1 < 0 )
          {
            v23 = 0;
          }
          else
          {
            v21 = v29 - 2;
            v22 = 1;
            v23 = 0;
            do
            {
              is_bit_set = BN_is_bit_set(v5, v20);
              v20 = v21;
              v25 = v19 << (v22 - v23);
              if ( is_bit_set )
              {
                v23 = v22;
                v19 = v25 | 1;
              }

              v26 = v21 == v29 - v30;
              ++v22;
              --v21;
            }
            while ( !v26 && v21 != -2 );
          }
        }

        if ( !v31 )
        {
          break;
        }

LABEL_x9000:
        if ( !BN_mod_mul(a1, a1, v33[v19 >> 1], v32, a5) )
        {
          goto LABEL_x8EB6;
        }

        v29 += ~v23;
        if ( v29 < 0 )
        {
          goto LABEL_x9056;
        }

        v18 = v29;
        v31 = 0;
      }

      v27 = 0;
      while ( 1 )
      {
        ++v27;
        if ( !BN_mod_mul(a1, a1, a1, v32, a5) )
        {
          break;
        }

        if ( v23 < v27 )
        {
          goto LABEL_x9000;
        }
      }
    }

    goto LABEL_x8EB6;
  }

  return BN_set_word(a1, 1);
}
