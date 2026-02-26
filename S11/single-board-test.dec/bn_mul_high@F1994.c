int __fastcall bn_mul_high(unsigned int *a1, _DWORD *a2, _DWORD *a3, unsigned int *a4, int a5, unsigned int *a6)
{
  int v9; // r4
  int v10; // r10
  unsigned int *v11; // r6
  unsigned int *v12; // r8
  unsigned int *v13; // r7
  unsigned int *v14; // r6
  unsigned int *v15; // r8
  int v16; // r0
  unsigned int *v17; // r1
  int v18; // r5
  int v19; // r5
  int v20; // r5
  int v21; // r6
  int v22; // r6
  int result; // r0
  unsigned int v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r3
  unsigned int v27; // r2
  int v28; // r6
  int v29; // r6
  int v30; // r3
  _DWORD *v31; // r5
  unsigned int *v32; // r6
  int v33; // r2
  int v34; // r2
  int v35; // r2
  unsigned int *v36; // r5
  unsigned int *v37; // r0
  unsigned int *v38; // r3
  int v39; // r1
  unsigned int v40; // r3
  unsigned int v41; // r1
  int v44; // [sp+14h] [bp-10h]
  unsigned int *v45; // [sp+18h] [bp-Ch]
  int v46; // [sp+1Ch] [bp-8h]

  v9 = a5 / 2;
  v10 = a5 / 2;
  v11 = &a2[v10];
  v12 = &a3[v10];
  v44 = bn_cmp_words((int)a2, (int)&a2[v10], a5 / 2);
  switch ( 3 * v44 + bn_cmp_words((int)&a3[v10], (int)a3, a5 / 2) )
  {
    case -4:
      v45 = &a1[v10];
      bn_sub_words(a1, v11, a2, v9);
      bn_sub_words(&a1[v10], a3, v12, v9);
      v46 = 0;
      goto LABEL_xA24;

    case -2:
      v45 = &a1[v10];
      bn_sub_words(a1, v11, a2, v9);
      bn_sub_words(&a1[v10], v12, a3, v9);
      v46 = 1;
      if ( v9 == 8 )
      {
        goto LABEL_xB5C;
      }

      goto LABEL_xA2A;

    case 2:
      v45 = &a1[v10];
      bn_sub_words(a1, a2, v11, v9);
      bn_sub_words(&a1[v10], a3, v12, v9);
      v46 = 1;
      goto LABEL_xA24;

    case 4:
      v45 = &a1[v10];
      v46 = 0;
      bn_sub_words(a1, a2, v11, v9);
      bn_sub_words(&a1[v10], v12, a3, v9);
      goto LABEL_xA24;

    default:
      v45 = &a1[v10];
      v46 = 0;

LABEL_xA24:
      if ( v9 == 8 )
      {
LABEL_xB5C:
        v13 = &a6[a5];
        bn_mul_comba8(a6, a1, v45);
        bn_mul_comba8(a1, v11, v12);
        if ( a4 )
        {
          goto LABEL_xA52;
        }
      }
      else
      {
LABEL_xA2A:
        v13 = &a6[a5];
        bn_mul_recursive_constprop_0(a6, a1, v45, v9, v13);
        bn_mul_recursive_constprop_0(a1, v11, v12, v9, v13);
        if ( a4 )
        {
LABEL_xA52:
          v14 = &a6[a5 + v9];
          v15 = v14;
          bn_add_words(v14, a1, a4, v9);
          goto LABEL_xA68;
        }
      }

      v14 = a1;
      v15 = &a6[a5 + v9];

LABEL_xA68:
      if ( v46 )
      {
        bn_sub_words(v13, v14, a6, v9);
        if ( a4 )
        {
LABEL_xA82:
          bn_sub_words(v15, &a4[v10], v13, v9);
          v16 = bn_add_words(v13, v15, a4, v9);
          v17 = v13;
          v18 = v16;
          goto LABEL_xAA0;
        }
      }
      else
      {
        bn_add_words(v13, v14, a6, v9);
        if ( a4 )
        {
          goto LABEL_xA82;
        }
      }

      if ( v9 > 0 )
      {
        if ( v9 <= 8 )
        {
          v30 = (int)a4;
        }
        else
        {
          v30 = (int)a4;
          v31 = v13 + 23;
          v32 = v15;
          do
          {
            v33 = *(v31 - 23);
            v30 += 8;
            __pld(v31);
            *v32 = -v33;
            v32[1] = -*(v31 - 22);
            v32[2] = -*(v31 - 21);
            v32[3] = -*(v31 - 20);
            v32[4] = -*(v31 - 19);
            v32[5] = -*(v31 - 18);
            v32[6] = -*(v31 - 17);
            v34 = *(v31 - 16);
            v31 += 8;
            v32[7] = -v34;
            v32 += 8;
          }
          while ( v30 != ((v9 - 9) & 0xFFFFFFF8) + 8 );
        }

        v35 = 0;
        v36 = &v13[v30];
        v37 = &v15[v30];
        do
        {
          ++v30;
          v37[v35] = -v36[v35];
          ++v35;
        }
        while ( v9 > v30 );
      }

      v17 = v15;
      v18 = 0;

LABEL_xAA0:
      v19 = bn_add_words(v13, v17, a1, v9) + v18;
      if ( v46 )
      {
        v20 = v19 - bn_sub_words(v13, v13, a6, v9);
        v21 = bn_add_words(a1, a1, v15, v9);
        v22 = bn_add_words(a1, a1, v45, v9) + v21;
        result = v22 - bn_sub_words(a1, a1, &a6[v10], v9);
      }
      else
      {
        v20 = bn_add_words(v13, v13, a6, v9) + v19;
        v28 = bn_add_words(a1, a1, v15, v9);
        v29 = bn_add_words(a1, a1, v45, v9) + v28;
        result = bn_add_words(a1, a1, &a6[v10], v9) + v29;
      }

      if ( v20 )
      {
        if ( v20 <= 0 )
        {
          v40 = -v20;
          do
          {
            v41 = *a1 - v40;
            v40 = v40 > *a1;
            *a1++ = v41;
          }
          while ( v40 );
        }
        else
        {
          v24 = v20;
          do
          {
            v25 = *a1 + v24;
            *a1++ = v25;
            v24 = v24 > v25;
          }
          while ( v24 );
        }
      }

      if ( result )
      {
        if ( result <= 0 )
        {
          v38 = v45;
          result = -result;
          do
          {
            v39 = *v38 - result;
            result = result > *v38;
            *v38++ = v39;
          }
          while ( result );
        }
        else
        {
          v26 = v45;
          do
          {
            v27 = *v26 + result;
            *v26++ = v27;
            result = result > v27;
          }
          while ( result );
        }
      }

      return result;
  }
}
