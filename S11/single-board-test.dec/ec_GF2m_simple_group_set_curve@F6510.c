int __fastcall ec_GF2m_simple_group_set_curve(int a1, void **a2, int a3, int a4)
{
  int v4; // r5
  int result; // r0
  int v9; // r3
  int v10; // r1
  int v11; // r3
  int v12; // r1
  _BOOL4 v13; // r3
  int v14; // r5
  int v15; // r0
  int v16; // r3
  int v17; // r2
  int v18; // r1
  int v19; // r3
  int v20; // r1
  int v21; // r3
  int v22; // r2

  v4 = a1 + 72;
  result = (int)BN_copy((void **)(a1 + 72), a2);
  if ( result )
  {
    if ( (BN_GF2m_poly2arr(v4, a1 + 92, 6) & 0xFFFFFFFD) != 4 )
    {
      ERR_put_error(16, 195, 131, (int)"ec2_smpl.c", 219);
      return 0;
    }

    result = BN_GF2m_mod_arr(a1 + 116, a3, a1 + 92);
    if ( result )
    {
      v9 = *(_DWORD *)(a1 + 92);
      v10 = v9 + 62;
      v11 = v9 + 31;
      if ( v11 >= 0 )
      {
        v10 = v11;
      }

      v12 = v10 >> 5;
      v13 = v12 > *(_DWORD *)(a1 + 124) ? bn_expand2(a1 + 116, v12) == 0 : a1 == -116;
      result = 0;
      if ( !v13 )
      {
        v14 = *(_DWORD *)(a1 + 120);
        if ( v14 < *(_DWORD *)(a1 + 124) )
        {
          v15 = *(_DWORD *)(a1 + 116) + 4 * (v14 - 1);
          do
          {
            *(_DWORD *)(v15 + 4) = 0;
            v15 += 4;
            ++v14;
          }
          while ( *(_DWORD *)(a1 + 124) > v14 );
        }

        result = BN_GF2m_mod_arr(a1 + 136, a4, a1 + 92);
        if ( result )
        {
          v16 = *(_DWORD *)(a1 + 92);
          v17 = *(_DWORD *)(a1 + 144);
          v18 = v16 + 62;
          v19 = v16 + 31;
          if ( v19 >= 0 )
          {
            v18 = v19;
          }

          v20 = v18 >> 5;
          if ( v20 > v17 )
          {
            result = bn_expand2(a1 + 136, v20);
            if ( !result )
            {
              return result;
            }

            v17 = *(_DWORD *)(a1 + 144);
          }

          v21 = *(_DWORD *)(a1 + 140);
          if ( v21 < v17 )
          {
            v22 = *(_DWORD *)(a1 + 136) + 4 * (v21 - 1);
            do
            {
              *(_DWORD *)(v22 + 4) = 0;
              v22 += 4;
              ++v21;
            }
            while ( *(_DWORD *)(a1 + 144) > v21 );
          }

          return 1;
        }
      }
    }
  }

  return result;
}
