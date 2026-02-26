int __fastcall ec_GF2m_simple_points_mul(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD **a5,
        int *a6,
        int a7)
{
  _BOOL4 is_zero; // r10
  int v13; // r3
  int v14; // r4
  _DWORD *v15; // r0
  _BOOL4 v16; // r0
  _DWORD *v17; // r1
  int v18; // r0
  _DWORD *v19; // r3
  int v20; // r2
  _DWORD *v21; // [sp+Ch] [bp-8h]
  int v22; // [sp+38h] [bp+24h]

  if ( a4 > 1 )
  {
    return ec_wNAF_mul(a1, a2, a3, a4, a5, a6, a7);
  }

  if ( BN_is_zero(a1[2]) )
  {
    return ec_wNAF_mul(a1, a2, a3, a4, a5, a6, a7);
  }

  is_zero = BN_is_zero(a1[3]);
  if ( is_zero )
  {
    return ec_wNAF_mul(a1, a2, a3, a4, a5, a6, a7);
  }

  if ( a3 )
  {
    v13 = ((unsigned __int8)a4 ^ 1) & 1;
  }
  else
  {
    v13 = 0;
  }

  if ( v13 )
  {
    v19 = nullptr;
    v22 = a7;
    v20 = (int)a3;
    v17 = a2;
    v18 = (int)a1;
    return ec_scalar_mul_ladder(v18, v17, v20, v19, v22);
  }

  if ( a3 )
  {
    v14 = 0;
  }
  else
  {
    v14 = a4 & 1;
  }

  if ( v14 )
  {
    v17 = a2;
    v18 = (int)a1;
    v19 = *a5;
    v20 = *a6;
    v22 = a7;
    return ec_scalar_mul_ladder(v18, v17, v20, v19, v22);
  }

  v15 = EC_POINT_new(a1);
  v21 = v15;
  if ( v15 )
  {
    v16 = ec_scalar_mul_ladder((int)a1, v15, (int)a3, nullptr, a7)
       && ec_scalar_mul_ladder((int)a1, a2, *a6, *a5, a7)
       && EC_POINT_add(a1, a2, v21, a2) != 0;
    is_zero = v16;
    EC_POINT_free((int)v21);
  }
  else
  {
    ERR_put_error(16, 289, 65, (int)"crypto/ec/ec2_smpl.c", 875);
  }

  return is_zero;
}
