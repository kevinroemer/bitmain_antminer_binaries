int __fastcall BN_nist_mod_521(int *a1, int *a2, int a3, int ***a4)
{
  int v7; // r9
  _DWORD *v8; // r10
  int v9; // r6
  int v11; // r0
  int v12; // r5
  int v13; // r9
  unsigned int v14; // r0
  unsigned int v15; // [sp+4h] [bp-24h] BYREF
  unsigned int v16; // [sp+8h] [bp-20h]
  unsigned int v17; // [sp+Ch] [bp-1Ch]
  unsigned int v18; // [sp+10h] [bp-18h]
  unsigned int v19; // [sp+14h] [bp-14h]
  unsigned int v20; // [sp+18h] [bp-10h]
  unsigned int v21; // [sp+1Ch] [bp-Ch]
  unsigned int v22; // [sp+20h] [bp-8h]
  unsigned int v23; // [sp+24h] [bp-4h]

  v7 = a2[1];
  v8 = (_DWORD *)*a2;
  if ( BN_is_negative((int)a2) )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_521, a4);
  }

  v9 = 0;
  if ( BN_ucmp(a2, bignum_nist_p_521_sqr_9535) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_521, a4);
  }

  v11 = BN_ucmp(bignum_nist_p_521, a2);
  if ( !v11 )
  {
    BN_set_word((int **)a1, 0);
    return 1;
  }

  if ( v11 <= 0 )
  {
    if ( a2 == a1 )
    {
      v12 = (int)v8;
    }
    else
    {
      if ( !bn_wexpand((int)a1, 9) )
      {
        return v9;
      }

      v12 = *a1;
      *(_DWORD *)v12 = *v8;
      *(_DWORD *)(v12 + 4) = v8[1];
      *(_DWORD *)(v12 + 8) = v8[2];
      *(_DWORD *)(v12 + 12) = v8[3];
      *(_DWORD *)(v12 + 16) = v8[4];
      *(_DWORD *)(v12 + 20) = v8[5];
      *(_DWORD *)(v12 + 24) = v8[6];
      *(_DWORD *)(v12 + 28) = v8[7];
      *(_DWORD *)(v12 + 32) = v8[8];
    }

    v13 = v7 - 8;
    if ( v13 <= 0 )
    {
      v13 = 0;
    }
    else
    {
      v15 = v8[8];
      if ( v13 != 1 )
      {
        v16 = v8[9];
        if ( v13 != 2 )
        {
          v17 = v8[10];
          if ( v13 != 3 )
          {
            v18 = v8[11];
            if ( v13 != 4 )
            {
              v19 = v8[12];
              if ( v13 != 5 )
              {
                v20 = v8[13];
                if ( v13 != 6 )
                {
                  v21 = v8[14];
                  if ( v13 != 7 )
                  {
                    v22 = v8[15];
                    if ( v13 != 8 )
                    {
                      v23 = v8[16];
                    }
                  }
                }
              }
            }
          }
        }
      }

      if ( v13 > 8 )
      {
        goto LABEL_x891E;
      }
    }

    memset(&v15 + v13, 0, 36 - 4 * v13);

LABEL_x891E:
    v15 >>= 9;
    v16 >>= 9;
    v17 >>= 9;
    v18 >>= 9;
    v19 >>= 9;
    v21 >>= 9;
    v20 >>= 9;
    v23 >>= 9;
    v22 >>= 9;
    v9 = 1;
    *(_DWORD *)(v12 + 32) = 0;
    bn_add_words((_DWORD *)v12, (_DWORD *)v12, (int *)&v15, 9);
    v14 = bn_sub_words(&v15, (_DWORD *)v12, nist_p_521, 9);
    *(_DWORD *)v12 = *(_DWORD *)((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15));
    *(_DWORD *)(v12 + 4) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 4);
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 8);
    *(_DWORD *)(v12 + 12) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 12);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 16);
    *(_DWORD *)(v12 + 20) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 20);
    *(_DWORD *)(v12 + 24) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 24);
    *(_DWORD *)(v12 + 28) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 28);
    *(_DWORD *)(v12 + 32) = *(_DWORD *)(((unsigned int)&v15 ^ -v14 & (v12 ^ (unsigned int)&v15)) + 32);
    a1[1] = 9;
    bn_correct_top(a1);
    return v9;
  }

  return a2 == a1 || BN_copy((int)a1, (int)a2) != 0;
}
