int __fastcall ec_GF2m_simple_mul(int *a1, int a2, int *a3, unsigned int a4, _DWORD **a5, int **a6, int *a7)
{
  int *v7; // r6
  _DWORD *v9; // r9
  void **v12; // r7
  int v13; // r2
  bool v14; // cc
  int v15; // r4
  _BYTE *v17; // r8
  _BYTE *v18; // r10
  int v19; // r0
  _BYTE *v20; // r3
  void **v21; // r0
  _DWORD *v22; // r3
  int *v23; // r2
  int **v24; // r12
  _DWORD **v25; // r11
  int **v26; // r5
  int **v27; // r7
  int **v28; // r9
  _DWORD *v29; // t1
  int *v30; // t1
  _DWORD *v31; // [sp+10h] [bp-14h]
  int v32; // [sp+10h] [bp-14h]
  int *v33; // [sp+14h] [bp-10h]
  void **v34; // [sp+18h] [bp-Ch]
  int v35; // [sp+1Ch] [bp-8h]
  _DWORD *v36; // [sp+1Ch] [bp-8h]

  v7 = a7;
  v9 = (_DWORD *)a2;
  v12 = nullptr;
  if ( !a7 )
  {
    v21 = (void **)BN_CTX_new();
    v12 = v21;
    if ( !v21 )
    {
      return 0;
    }

    v7 = (int *)v21;
  }

  v13 = (int)a3;
  if ( a3 )
  {
    v13 = 1;
  }

  v14 = a3 != nullptr;
  if ( a3 )
  {
    v14 = a4 > 1;
  }

  v35 = v13;
  if ( v14 || a4 > 2 || !a4 && EC_GROUP_have_precompute_mult((int)a1, a2, v13, a4) )
  {
    v15 = ec_wNAF_mul((int)a1, v9, __SPAIR64__(a4, (unsigned int)a3), a5, (int)a6, (int)v7);
    goto LABEL_x26A6;
  }

  v17 = EC_POINT_new(a1);
  if ( !v17 )
  {
    v15 = 0;
    goto LABEL_x26A6;
  }

  v18 = EC_POINT_new(a1);
  if ( v18 )
  {
    v19 = EC_POINT_set_to_infinity((int)a1, v18);
    if ( v19 )
    {
      if ( !v35 )
      {
        goto LABEL_x2788;
      }

      v20 = (_BYTE *)a1[1];
      if ( v17 == v20 )
      {
        goto LABEL_x281A;
      }

      if ( a3[1] && v20 && (v31 = (_DWORD *)a1[1], !EC_POINT_is_at_infinity((int)a1, v31)) )
      {
        if ( !v31[16] )
        {
LABEL_x2716:
          v15 = 0;

LABEL_x2722:
          EC_POINT_free(v17);
          EC_POINT_free(v18);
          goto LABEL_x26A6;
        }

        v19 = ec_GF2m_montgomery_point_multiply_part_0(a1, v17, a3, (int)v31, v7);
      }
      else
      {
        v19 = EC_POINT_set_to_infinity((int)a1, v17);
      }

      if ( v19 )
      {
        if ( !a3[3] || (v19 = (*(int (__fastcall **)(int *, _BYTE *, int *))(*a1 + 96))(a1, v17, v7)) != 0 )
        {
          v19 = (*(int (__fastcall **)(int *, _BYTE *, _BYTE *, _BYTE *, int *))(*a1 + 88))(a1, v18, v18, v17, v7);
          if ( v19 )
          {
LABEL_x2788:
            if ( !a4 )
            {
LABEL_x284A:
              v15 = EC_POINT_copy(v9, v18) != 0;
              goto LABEL_x2722;
            }

            v22 = *a5;
            v23 = *a6;
            if ( v17 != (_BYTE *)*a5 )
            {
              v24 = &a6[a4];
              v25 = a5;
              v34 = v12;
              v26 = a6 + 1;
              v36 = v9;
              v27 = a6;
              v28 = v24;
              while ( 1 )
              {
                if ( v23 && v23[1] && v22 && (v33 = v23, v32 = (int)v22, !EC_POINT_is_at_infinity((int)a1, v22)) )
                {
                  if ( !*(_DWORD *)(v32 + 64) )
                  {
                    v12 = v34;
                    goto LABEL_x2716;
                  }

                  v19 = ec_GF2m_montgomery_point_multiply_part_0(a1, v17, v33, v32, v7);
                }
                else
                {
                  v19 = EC_POINT_set_to_infinity((int)a1, v17);
                }

                if ( !v19
                  || (*v27)[3] && (v19 = (*(int (__fastcall **)(int *, _BYTE *, int *))(*a1 + 96))(a1, v17, v7)) == 0
                  || (v19 = (*(int (__fastcall **)(int *, _BYTE *, _BYTE *, _BYTE *, int *))(*a1 + 88))(
                              a1,
                              v18,
                              v18,
                              v17,
                              v7)) == 0 )
                {
                  v12 = v34;
                  goto LABEL_x2720;
                }

                if ( v26 == v28 )
                {
                  break;
                }

                v29 = v25[1];
                ++v25;
                v22 = v29;
                v27 = v26;
                v30 = *v26++;
                v23 = v30;
                if ( v17 == (_BYTE *)v22 )
                {
                  v12 = v34;
                  goto LABEL_x281A;
                }
              }

              v12 = v34;
              v9 = v36;
              goto LABEL_x284A;
            }

LABEL_x281A:
            ERR_put_error(16, 208, 112, (int)"ec2_mult.c", 274);
            goto LABEL_x2716;
          }
        }
      }
    }

LABEL_x2720:
    v15 = v19;
    goto LABEL_x2722;
  }

  v15 = 0;
  EC_POINT_free(v17);

LABEL_x26A6:
  if ( v12 )
  {
    BN_CTX_free(v12);
  }

  return v15;
}
