int __fastcall BN_GF2m_mod_arr_part_0(int a1, int *a2)
{
  int v3; // r0
  int v4; // r2
  _DWORD *v5; // r3
  int v6; // r8
  int v7; // r12
  unsigned int v8; // r4
  int v9; // r5
  int *v10; // r6
  unsigned int i; // r0
  int v12; // r2
  unsigned int v13; // r4
  int v14; // r2
  _DWORD *v15; // r12
  int v16; // r0
  int v17; // r0
  int v18; // r2
  unsigned int v19; // r7
  int v20; // r0
  int v21; // t1
  _DWORD *v22; // r5
  int v23; // r2
  int v24; // r2
  int v25; // r0
  int v26; // r0
  int v27; // r2
  int v28; // t1
  int v29; // r2
  int v30; // r2
  _DWORD *v31; // r3

  v3 = *(_DWORD *)(a1 + 4);
  v4 = *a2 & ~(*a2 >> 31);
  if ( *a2 < 0 )
  {
    v4 = *a2 + 31;
  }

  v5 = *(_DWORD **)a1;
  v6 = v4 >> 5;
  v7 = v3 - 1;
  while ( v6 < v7 )
  {
    while ( 1 )
    {
      v8 = v5[v7];
      if ( v8 )
      {
        break;
      }

      if ( v6 >= --v7 )
      {
        goto LABEL_xE62;
      }
    }

    v22 = a2 + 1;
    v5[v7] = 0;
    v23 = a2[1];
    if ( v23 )
    {
      do
      {
        v24 = *a2 - v23;
        v25 = (v24 + 31) & (v24 >> 31);
        if ( v24 >= 0 )
        {
          v25 = v24;
        }

        v26 = v7 - (v25 >> 5);
        v27 = v24 % 32;
        v5[v26] ^= v8 >> v27;
        if ( v27 )
        {
          v5[v26 - 1] ^= v8 << (32 - v27);
        }

        v28 = v22[1];
        ++v22;
        v23 = v28;
      }
      while ( v28 );
    }

    v29 = *a2 % 32;
    v5[v7 - v6] ^= v8 >> v29;
    if ( v29 )
    {
      v5[v7 - v6 - 1] ^= v8 << (32 - v29);
    }
  }

LABEL_xE62:
  if ( v6 == v7 )
  {
    v9 = *a2;
    v10 = &v5[v6];
    for ( i = *v10; ; i = *v10 )
    {
      v12 = v9 % 32;
      v13 = i >> (v9 % 32);
      if ( !v13 )
      {
        break;
      }

      if ( v12 )
      {
        v12 = i << (32 - v12) >> (32 - v12);
      }

      *v10 = v12;
      *v5 ^= v13;
      v14 = a2[1];
      if ( v14 )
      {
        v15 = a2 + 1;
        do
        {
          v16 = (v14 + 31) & (v14 >> 31);
          if ( v14 >= 0 )
          {
            v16 = v14;
          }

          v17 = v16 >> 5;
          v18 = v14 % 32;
          v5[v17] ^= v13 << v18;
          if ( v18 )
          {
            v19 = v13 >> (32 - v18);
            v20 = v17 + 1;
            if ( v19 )
            {
              v5[v20] ^= v19;
            }
          }

          v21 = v15[1];
          ++v15;
          v14 = v21;
        }
        while ( v21 );
      }

      v9 = *a2;
    }
  }

  v30 = *(_DWORD *)(a1 + 4);
  if ( v30 > 0 )
  {
    v31 = &v5[v30 - 1];
    do
    {
      if ( *v31-- )
      {
        break;
      }

      --v30;
    }
    while ( v30 );

    *(_DWORD *)(a1 + 4) = v30;
  }

  return 1;
}
