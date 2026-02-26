int __fastcall BN_div_recp(int *a1, unsigned int **a2, int *a3, int *a4, int *a5)
{
  int **v9; // r7
  void **v10; // r11
  bool v11; // zf
  bool v12; // zf
  int v13; // r10
  int v14; // r6
  int v16; // r0
  int v17; // r2
  int *v18; // r0
  int v19; // r2
  int v20; // r7
  unsigned int *v21; // r3
  int *v22; // [sp+Ch] [bp-10h]
  int v23; // [sp+Ch] [bp-10h]
  int v24; // [sp+10h] [bp-Ch]

  BN_CTX_start((int)a5);
  v9 = (int **)BN_CTX_get(a5);
  v10 = (void **)BN_CTX_get(a5);
  if ( !a1 )
  {
    a1 = BN_CTX_get(a5);
  }

  if ( !a2 )
  {
    a2 = (unsigned int **)BN_CTX_get(a5);
  }

  v11 = v9 == nullptr;
  if ( v9 )
  {
    v11 = v10 == nullptr;
  }

  if ( v11 )
  {
    goto LABEL_x27A;
  }

  v12 = a1 == nullptr;
  if ( a1 )
  {
    v12 = a2 == nullptr;
  }

  v13 = v12;
  if ( v12 )
  {
    goto LABEL_x27A;
  }

  if ( BN_ucmp(a3, a4) >= 0 )
  {
    v16 = BN_num_bits(a3);
    v17 = a4[11];
    if ( v16 < 2 * a4[10] )
    {
      v16 = 2 * a4[10];
    }

    v24 = v16;
    if ( v17 != v16 )
    {
      BN_CTX_start((int)a5);
      v18 = BN_CTX_get(a5);
      if ( v18 && (v22 = v18, BN_set_bit((int)v18, v24)) && BN_div((int)(a4 + 5), v13, v22, a4, a5) )
      {
        v19 = v24;
      }
      else
      {
        v19 = -1;
      }

      v23 = v19;
      BN_CTX_end(a5);
      v17 = v23;
      a4[11] = v23;
    }

    if ( v17 != -1 )
    {
      if ( BN_rshift(v9, (int **)a3, a4[10]) )
      {
        if ( BN_mul(v10, (int)v9, (int)(a4 + 5), a5) )
        {
          if ( BN_rshift((int **)a1, (int **)v10, v24 - a4[10]) )
          {
            a1[3] = 0;
            if ( BN_mul(v10, (int)a4, (int)a1, a5) )
            {
              if ( BN_usub(a2, a3, (int)v10) )
              {
                a2[3] = nullptr;
                v20 = 4;
                while ( BN_ucmp((int *)a2, a4) >= 0 )
                {
                  if ( !--v20 )
                  {
                    v14 = 0;
                    ERR_put_error(3, 130, 101, (int)"bn_recp.c", 203);
                    goto LABEL_x27C;
                  }

                  if ( !BN_usub(a2, (int *)a2, (int)a4) || !BN_add_word(a1, 1) )
                  {
                    goto LABEL_x27A;
                  }
                }

                v21 = a2[1];
                if ( v21 )
                {
                  v21 = (unsigned int *)a3[3];
                }

                a2[3] = v21;
                v14 = 1;
                a1[3] = a3[3] ^ a4[3];
                goto LABEL_x27C;
              }
            }
          }
        }
      }
    }

LABEL_x27A:
    v14 = 0;

LABEL_x27C:
    BN_CTX_end(a5);
    return v14;
  }

  BN_set_word((int)a1, v13);
  v14 = (int)BN_copy((void **)a2, (void **)a3);
  if ( v14 )
  {
    v14 = 1;
    BN_CTX_end(a5);
  }

  return v14;
}
