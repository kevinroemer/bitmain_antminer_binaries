int __fastcall BN_mul(void **a1, int a2, int a3, int *a4)
{
  int v5; // r4
  int v8; // r5
  bool v10; // zf
  int v11; // r9
  int v12; // r1
  bool v13; // zf
  void **v14; // r6
  int v15; // r3
  bool v16; // cc
  _DWORD *v17; // r2
  _DWORD *v18; // r3
  int v20; // r4
  _UNKNOWN **v21; // r2
  char v22; // r0
  unsigned int **v23; // r0
  int v24; // r3
  unsigned int **v25; // r12
  bool v26; // cc
  int v27; // r1
  int v28; // r2
  void **v30; // r0
  unsigned int *v31; // r1
  unsigned int *v32; // r2
  int v33; // r2
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // [sp+14h] [bp-10h]
  int v39; // [sp+14h] [bp-10h]
  int v40; // [sp+14h] [bp-10h]
  unsigned int **v41; // [sp+18h] [bp-Ch]
  unsigned int **v42; // [sp+18h] [bp-Ch]
  unsigned int **v43; // [sp+18h] [bp-Ch]
  unsigned int **v44; // [sp+18h] [bp-Ch]

  v5 = *(_DWORD *)(a2 + 4);
  v8 = *(_DWORD *)(a3 + 4);
  v10 = v5 == 0;
  if ( v5 )
  {
    v10 = v8 == 0;
  }

  if ( v10 )
  {
    v20 = 1;
    BN_set_word((int)a1, 0);
    return v20;
  }

  v11 = v5 + v8;
  BN_CTX_start((int)a4);
  v13 = a1 == (void **)a2;
  if ( a1 != (void **)a2 )
  {
    v13 = a1 == (void **)a3;
  }

  if ( v13 )
  {
    v30 = (void **)BN_CTX_get(a4);
    v14 = v30;
    if ( !v30 )
    {
      goto LABEL_x18B4;
    }
  }
  else
  {
    v14 = a1;
  }

  v14[3] = (void *)(*(_DWORD *)(a2 + 12) ^ *(_DWORD *)(a3 + 12));
  v15 = v5 - v8;
  if ( v5 != v8 || v5 != 8 )
  {
    v16 = v8 <= 15;
    if ( v8 > 15 )
    {
      v16 = v5 <= 15;
    }

    if ( !v16 )
    {
      v21 = (_UNKNOWN **)(v15 + 1);
      if ( (unsigned int)(v15 + 1) <= 2 )
      {
        if ( v15 == -1 )
        {
          v22 = BN_num_bits_word(v8, v12, v21);
        }
        else
        {
          v22 = BN_num_bits_word(v5, v12, v21);
        }

        v38 = 1 << (v22 - 1);
        v23 = (unsigned int **)BN_CTX_get(a4);
        v24 = v38;
        v25 = v23;
        if ( v23 )
        {
          v26 = v5 <= v38;
          if ( v5 <= v38 )
          {
            v26 = v8 <= v38;
          }

          v27 = (int)v23[2];
          if ( v26 )
          {
            v33 = 4 * v38;
            if ( 4 * v38 <= v27 )
            {
              goto LABEL_60;
            }

            v41 = v23;
            v34 = bn_expand2((int)v23, 4 * v38);
            v33 = 4 * v38;
            v24 = v38;
            v25 = v41;
            if ( v34 )
            {
LABEL_60:
              if ( v33 <= (int)v14[2] )
              {
                goto LABEL_x18FA;
              }

              v39 = v24;
              v43 = v25;
              v36 = bn_expand2((int)v14, v33);
              v24 = v39;
              v25 = v43;
              if ( v36 )
              {
LABEL_x18FA:
                bn_mul_recursive(
                  (unsigned int *)*v14,
                  *(unsigned int **)a2,
                  *(unsigned int **)a3,
                  v24,
                  v5 - v24,
                  v8 - v24,
                  *v25);
                goto LABEL_x1916;
              }
            }
          }
          else
          {
            v28 = 8 * v38;
            if ( 8 * v38 <= v27 )
            {
              goto LABEL_61;
            }

            v42 = v23;
            v35 = bn_expand2((int)v23, 8 * v38);
            v28 = 8 * v38;
            v24 = v38;
            v25 = v42;
            if ( v35 )
            {
LABEL_61:
              if ( v28 <= (int)v14[2] )
              {
                goto LABEL_x187A;
              }

              v40 = v24;
              v44 = v25;
              v37 = bn_expand2((int)v14, v28);
              v24 = v40;
              v25 = v44;
              if ( v37 )
              {
LABEL_x187A:
                bn_mul_part_recursive(
                  (unsigned int *)*v14,
                  *(unsigned int **)a2,
                  *(unsigned int **)a3,
                  v24,
                  v5 - v24,
                  v8 - v24,
                  *v25);

LABEL_x1916:
                v14[1] = (void *)v11;
                goto LABEL_x1804;
              }
            }
          }
        }

        goto LABEL_x18B4;
      }
    }

    if ( v11 > (int)v14[2] && !bn_expand2((int)v14, v5 + v8) )
    {
      v20 = 0;
      goto LABEL_x1834;
    }

    v14[1] = (void *)v11;
    bn_mul_normal((unsigned int *)*v14, *(unsigned int **)a2, v5, *(unsigned int **)a3, v8);
    v11 = (int)v14[1];

LABEL_x1804:
    if ( v11 > 0 )
    {
      v17 = (_DWORD *)v11;
      v18 = (char *)*v14 + 4 * v11 - 4;
      do
      {
        if ( *v18-- )
        {
          break;
        }

        v17 = (_DWORD *)((char *)v17 - 1);
      }
      while ( v17 );

      v14[1] = v17;
    }

    v20 = 1;
    if ( a1 != v14 )
    {
      BN_copy(a1, v14);
    }

    goto LABEL_x1834;
  }

  if ( (int)v14[2] > 15 || bn_expand2((int)v14, 16) )
  {
    v31 = *(unsigned int **)a2;
    v32 = *(unsigned int **)a3;
    v14[1] = (void *)16;
    bn_mul_comba8(*v14, v31, v32);
    v11 = (int)v14[1];
    goto LABEL_x1804;
  }

LABEL_x18B4:
  v20 = 0;

LABEL_x1834:
  BN_CTX_end(a4);
  return v20;
}
