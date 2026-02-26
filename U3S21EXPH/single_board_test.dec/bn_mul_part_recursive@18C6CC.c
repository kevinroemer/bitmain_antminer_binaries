unsigned int *__fastcall bn_mul_part_recursive(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  int v9; // r9
  unsigned int *result; // r0
  unsigned int *v11; // r12
  int v12; // r9
  int v13; // r7
  int v14; // r8
  int v15; // r12
  unsigned int *v16; // r10
  int v17; // r5
  int v18; // r5
  unsigned int *v19; // r3
  unsigned int *v20; // r2
  int v21; // r2
  unsigned int *v22; // r2
  bool v23; // cc
  bool v24; // cc
  bool v25; // zf
  int c; // [sp+14h] [bp-28h]
  int v29; // [sp+1Ch] [bp-20h]
  unsigned int *v30; // [sp+20h] [bp-1Ch]
  unsigned int *v31; // [sp+24h] [bp-18h]
  unsigned int *v32; // [sp+28h] [bp-14h]
  unsigned int *v33; // [sp+2Ch] [bp-10h]
  int v34; // [sp+34h] [bp-8h]

  if ( a4 <= 7 )
  {
    return bn_mul_normal(a1, a2, a4 + a5, a3, a4 + a6);
  }

  v29 = a4;
  v31 = &a2[a4];
  c = a4 - a5;
  v32 = &a3[a4];
  v9 = 3 * bn_cmp_part_words((int)a2, (int)v31, a5, a4 - a5);
  switch ( bn_cmp_part_words((int)v32, (int)a3, a6, a6 - a4) + v9 )
  {
    case -4:
      bn_sub_part_words(a7, v31, a2, a5, a5 - a4);
      v34 = 0;
      bn_sub_part_words(&a7[v29], a3, v32, a6, a4 - a6);
      v11 = &a7[v29];
      goto LABEL_xC78E;

    case -3:
    case -2:
      bn_sub_part_words(a7, v31, a2, a5, a5 - a4);
      v34 = 1;
      bn_sub_part_words(&a7[v29], v32, a3, a6, a6 - a4);
      v11 = &a7[v29];
      goto LABEL_xC78E;

    case -1:
    case 0:
    case 1:
    case 2:
      bn_sub_part_words(a7, a2, v31, a5, c);
      bn_sub_part_words(&a7[v29], a3, v32, a6, a4 - a6);
      v34 = 1;
      v11 = &a7[v29];
      goto LABEL_xC78E;

    case 3:
    case 4:
      bn_sub_part_words(a7, a2, v31, a5, c);
      v34 = 0;
      bn_sub_part_words(&a7[v29], v32, a3, a6, a6 - a4);
      v11 = &a7[v29];

LABEL_xC78E:
      v12 = 2 * a4;
      if ( a4 != 8 )
      {
        goto LABEL_xC796;
      }

      goto LABEL_xC894;

    default:
      v12 = 2 * a4;
      v11 = &a7[v29];
      v34 = 0;
      if ( a4 == 8 )
      {
LABEL_xC894:
        v30 = a7 + 16;
        bn_mul_comba8(a7 + 16, a7, v11);
        v22 = a3;
        v16 = a1 + 16;
        bn_mul_comba8(a1, a2, v22);
        bn_mul_normal(a1 + 16, v31, a5, v32, a6);
        goto LABEL_xC802;
      }

LABEL_xC796:
      v13 = 2 * a4;
      v14 = a4 >> 1;
      v33 = &a7[4 * a4];
      v30 = &a7[2 * a4];
      bn_mul_recursive_constprop_0(v30, a7, v11, a4, v33);
      bn_mul_recursive_constprop_0(a1, a2, a3, a4, v33);
      if ( a5 <= a6 )
      {
        v15 = a6 - v14;
      }
      else
      {
        v15 = a5 - v14;
      }

      if ( v15 )
      {
        v16 = &a1[v13];
        if ( v15 > 0 )
        {
          bn_mul_part_recursive(v16, v31, v32, a4 >> 1, a5 - v14, a6 - v14, v33);

LABEL_xC802:
          memset(&a1[a5 + v12 + a6], 0, 4 * (v12 - a5 - a6));
          goto LABEL_xC81C;
        }

        memset(&a1[v13], 0, 8 * a4);
        v23 = a6 <= 15;
        if ( a6 <= 15 )
        {
          v23 = a5 <= 15;
        }

        if ( v23 )
        {
          bn_mul_normal(v16, v31, a5, v32, a6);
        }
        else
        {
          while ( 1 )
          {
            v14 /= 2;
            v24 = v14 < a5;
            if ( v14 >= a5 )
            {
              v24 = v14 < a6;
            }

            if ( v24 )
            {
              break;
            }

            v25 = v14 == a5;
            if ( v14 != a5 )
            {
              v25 = v14 == a6;
            }

            if ( v25 )
            {
              bn_mul_recursive(v16, v31, v32, v14, a5 - v14, a6 - v14, v33);
              goto LABEL_xC81C;
            }
          }

          bn_mul_part_recursive(v16, v31, v32, v14, a5 - v14, a6 - v14, v33);
        }
      }
      else
      {
        v16 = &a1[v13];
        bn_mul_recursive(&a1[v13], v31, v32, a4 >> 1, a5 - v14, a6 - v14, v33);
        memset(&a1[2 * v14 + v12], 0, 4 * (v12 - 2 * v14));
      }

LABEL_xC81C:
      v17 = bn_add_words(a7, a1, v16, v12);
      if ( v34 )
      {
        v18 = v17 - bn_sub_words(v30, a7, v30, v12);
      }
      else
      {
        v18 = bn_add_words(v30, v30, a7, v12) + v17;
      }

      result = (unsigned int *)(bn_add_words(&a1[v29], &a1[v29], v30, v12) + v18);
      if ( result )
      {
        v19 = &a1[a4 + v12];
        v20 = (unsigned int *)((char *)result + *v19);
        *v19 = (unsigned int)v20;
        if ( result > v20 )
        {
          do
          {
            v21 = v19[1] + 1;
            v19[1] = v21;
            ++v19;
          }
          while ( !v21 );
        }
      }

      break;
  }

  return result;
}
