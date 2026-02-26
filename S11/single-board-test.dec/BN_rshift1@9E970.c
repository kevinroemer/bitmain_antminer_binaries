int __fastcall BN_rshift1(int *a1, int *a2)
{
  int v3; // r9
  int v5; // r6
  int v6; // r10
  int v7; // r8
  unsigned int v8; // r3
  int v9; // r2
  int v10; // r0
  int v11; // r4
  int v12; // r5
  unsigned int v13; // r3
  int v14; // r2
  unsigned int v15; // r12
  int v16; // r3
  unsigned int v17; // r1
  int v18; // r5
  int v19; // r9
  int v20; // r5
  int v21; // r1
  int v22; // r5
  int v23; // r1
  int v24; // r5
  int v25; // r1
  int v26; // r5
  int v27; // r1
  int v28; // r5
  int v29; // r9
  unsigned int v30; // r5
  int v31; // r1
  int v32; // r6
  int v33; // r2
  unsigned int v34; // t1
  int v35; // r3
  int result; // r0

  v3 = a2[1];
  if ( !v3 )
  {
    BN_set_word((int)a1, 0);
    return 1;
  }

  v5 = *a2;
  v6 = v3 - 1;
  if ( *(_DWORD *)(*a2 + 4 * (v3 - 1)) == 1 )
  {
    v7 = v3 - 1;
  }
  else
  {
    v7 = a2[1];
  }

  if ( a2 == a1 )
  {
    goto LABEL_x9A8;
  }

  if ( v7 <= a1[2] || (result = bn_expand2((int)a1, v7)) != 0 )
  {
    a1[3] = a2[3];

LABEL_x9A8:
    v8 = *(_DWORD *)(v5 + 4 * v6);
    v9 = 4 * v6;
    v10 = *a1;
    v11 = v3 - 1;
    if ( (v8 & 1) != 0 )
    {
      v12 = -2147483648;
    }
    else
    {
      v12 = 0;
    }

    v13 = v8 >> 1;
    if ( v13 )
    {
      *(_DWORD *)(v10 + 4 * v6) = v13;
    }

    if ( v6 > 0 )
    {
      if ( v3 > 9 )
      {
        v14 = v5 + 4 * v3;
        v15 = v3 - ((v3 - 10) & 0xFFFFFFF8) - 9;
        v16 = v10 + 4 * v3;
        do
        {
          v17 = *(_DWORD *)(v14 - 8);
          v11 -= 8;
          __pld((void *)(v14 - 72));
          __pld((void *)(v16 - 72));
          v18 = v12 | (v17 >> 1);
          if ( (v17 & 1) != 0 )
          {
            v19 = -2147483648;
          }
          else
          {
            v19 = 0;
          }

          *(_DWORD *)(v16 - 8) = v18;
          if ( (*(_DWORD *)(v14 - 12) & 1) != 0 )
          {
            v20 = -2147483648;
          }
          else
          {
            v20 = 0;
          }

          *(_DWORD *)(v16 - 12) = v19 | (*(_DWORD *)(v14 - 12) >> 1);
          v21 = v20 | (*(_DWORD *)(v14 - 16) >> 1);
          if ( (*(_DWORD *)(v14 - 16) & 1) != 0 )
          {
            v22 = -2147483648;
          }
          else
          {
            v22 = 0;
          }

          *(_DWORD *)(v16 - 16) = v21;
          v23 = v22 | (*(_DWORD *)(v14 - 20) >> 1);
          if ( (*(_DWORD *)(v14 - 20) & 1) != 0 )
          {
            v24 = -2147483648;
          }
          else
          {
            v24 = 0;
          }

          *(_DWORD *)(v16 - 20) = v23;
          v25 = v24 | (*(_DWORD *)(v14 - 24) >> 1);
          if ( (*(_DWORD *)(v14 - 24) & 1) != 0 )
          {
            v26 = -2147483648;
          }
          else
          {
            v26 = 0;
          }

          *(_DWORD *)(v16 - 24) = v25;
          v27 = v26 | (*(_DWORD *)(v14 - 28) >> 1);
          if ( (*(_DWORD *)(v14 - 28) & 1) != 0 )
          {
            v28 = -2147483648;
          }
          else
          {
            v28 = 0;
          }

          *(_DWORD *)(v16 - 28) = v27;
          if ( (*(_DWORD *)(v14 - 32) & 1) != 0 )
          {
            v29 = -2147483648;
          }
          else
          {
            v29 = 0;
          }

          *(_DWORD *)(v16 - 32) = v28 | (*(_DWORD *)(v14 - 32) >> 1);
          v30 = *(_DWORD *)(v14 - 36);
          v14 -= 32;
          v31 = v29 | (v30 >> 1);
          if ( (v30 & 1) != 0 )
          {
            v12 = -2147483648;
          }
          else
          {
            v12 = 0;
          }

          *(_DWORD *)(v16 - 36) = v31;
          v16 -= 32;
        }
        while ( v11 != v15 );

        v9 = 4 * v11;
      }

      v32 = v5 + v9;
      v33 = v10 + v9;
      do
      {
        v34 = *(_DWORD *)(v32 - 4);
        v32 -= 4;
        --v11;
        v35 = v12 | (v34 >> 1);
        if ( (v34 & 1) != 0 )
        {
          v12 = -2147483648;
        }
        else
        {
          v12 = 0;
        }

        *(_DWORD *)(v33 - 4) = v35;
        v33 -= 4;
      }
      while ( v11 > 0 );
    }

    a1[1] = v7;
    return 1;
  }

  return result;
}
