int __fastcall bn_sqr_fixed_top(int a1, int a2, int a3)
{
  int v3; // r8
  int v5; // r4
  _DWORD *v7; // r7
  int v8; // r0
  bool v9; // zf
  int *v10; // r9
  int v12; // [sp+0h] [bp-80h] BYREF

  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 > 0 )
  {
    v5 = a2;
    BN_CTX_start(a3);
    if ( v5 == a1 )
    {
      v7 = (_DWORD *)BN_CTX_get(a3);
    }
    else
    {
      v7 = (_DWORD *)a1;
    }

    v8 = BN_CTX_get(a3);
    v9 = v8 == 0;
    if ( v8 )
    {
      v9 = v7 == nullptr;
    }

    v10 = (int *)v8;
    if ( !v9 && bn_wexpand((int)v7, 2 * v3) )
    {
      if ( v3 == 4 )
      {
        bn_sqr_comba4(*v7, *(_DWORD *)v5);
        goto LABEL_x968;
      }

      if ( v3 == 8 )
      {
        bn_sqr_comba8(*v7, *(_DWORD *)v5);
        goto LABEL_x968;
      }

      if ( v3 <= 15 )
      {
        bn_sqr_normal((_DWORD *)*v7, *(int **)v5, v3, (int)&v12);

LABEL_x968:
        v7[1] = 2 * v3;
        if ( v7 == (_DWORD *)a1 )
        {
          v5 = 1;
        }

        v7[3] = 0;
        if ( v7 != (_DWORD *)a1 )
        {
          v5 = BN_copy(a1, (int)v7) != 0;
        }

        goto LABEL_x91A;
      }

      if ( v3 == 1 << (BN_num_bits_word(v3) - 1) )
      {
        if ( bn_wexpand((int)v10, 4 * v3) )
        {
          bn_sqr_recursive((_DWORD *)*v7, *(int **)v5, v3, *v10);
          goto LABEL_x968;
        }
      }

      else if ( bn_wexpand((int)v10, 2 * v3) )
      {
        bn_sqr_normal((_DWORD *)*v7, *(int **)v5, v3, *v10);
        goto LABEL_x968;
      }
    }

    v5 = 0;

LABEL_x91A:
    BN_CTX_end(a3);
    return v5;
  }

  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  return 1;
}
