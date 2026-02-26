unsigned int *__fastcall bn_mul_recursive(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  bool v10; // zf
  unsigned int *result; // r0
  int v12; // r11
  int v13; // r10
  int v14; // r3
  _BOOL4 v15; // r2
  int v16; // r5
  unsigned int *v17; // r10
  unsigned int *v18; // r1
  unsigned int *v19; // r9
  int v20; // r10
  unsigned int *v21; // r1
  unsigned int *v22; // r0
  int v23; // r5
  int v24; // r5
  unsigned int *v25; // r3
  unsigned int *v26; // r2
  int v27; // r2
  int v28; // [sp+18h] [bp-24h]
  int v30; // [sp+24h] [bp-18h]
  int v31; // [sp+28h] [bp-14h]
  unsigned int *v32; // [sp+2Ch] [bp-10h]
  unsigned int *v33; // [sp+30h] [bp-Ch]
  int v34; // [sp+34h] [bp-8h]

  v10 = a4 == 8;
  if ( a4 == 8 )
  {
    v10 = a5 == 0;
  }

  if ( v10 )
  {
    if ( !a6 )
    {
      return bn_mul_comba8(a1, a2, a3);
    }
  }

  else if ( a4 > 15 )
  {
    v12 = a4 >> 1;
    v30 = a4 >> 1;
    v32 = &a2[v30];
    v28 = (a4 >> 1) + a5;
    v33 = &a3[v30];
    v34 = a6 + (a4 >> 1);
    v13 = 3 * bn_cmp_part_words((int)a2, (int)&a2[v30], v28, -a5);
    switch ( bn_cmp_part_words((int)v33, (int)a3, v34, a6) + v13 )
    {
      case -4:
        bn_sub_part_words(a7, v32, a2, v28, a5);
        bn_sub_part_words(&a7[v30], a3, v33, v34, -a6);
        goto LABEL_x54A;

      case -3:
      case -1:
      case 0:
      case 1:
      case 3:
        v14 = 1;
        v31 = 0;
        break;

      case -2:
        v31 = 1;
        bn_sub_part_words(a7, v32, a2, v28, a5);
        bn_sub_part_words(&a7[v30], v33, a3, v34, a6);
        v14 = 0;
        break;

      case 2:
        v31 = 1;
        bn_sub_part_words(a7, a2, v32, v28, -a5);
        bn_sub_part_words(&a7[v30], a3, v33, v34, -a6);
        v14 = 0;
        break;

      case 4:
        bn_sub_part_words(a7, a2, v32, v28, -a5);
        bn_sub_part_words(&a7[v30], v33, a3, v34, a6);
        v14 = 0;
        v31 = 0;
        break;

      default:
LABEL_x54A:
        v14 = 0;
        v31 = 0;
        break;
    }

    v15 = v12 == 8 && a5 == 0;
    if ( !v15 || a6 )
    {
      v20 = a4;
      if ( v14 )
      {
        memset(&a7[v20], 0, 4 * a4);
      }
      else
      {
        bn_mul_recursive_constprop_0(&a7[v20], a7, &a7[v30], v12, &a7[2 * a4]);
      }

      v21 = a2;
      v19 = &a1[v20];
      bn_mul_recursive_constprop_0(a1, v21, a3, v12, &a7[2 * a4]);
      v22 = &a1[v20];
      v17 = &a7[v20];
      bn_mul_recursive(v22, v32, v33, v12, a5, a6, &a7[2 * a4]);
    }
    else
    {
      v16 = a4;
      v17 = &a7[a4];
      if ( v14 )
      {
        memset(&a7[v16], 0, 64u);
      }
      else
      {
        bn_mul_comba8(&a7[v16], a7, &a7[v30]);
      }

      v18 = a2;
      v19 = &a1[v16];
      bn_mul_comba8(a1, v18, a3);
      bn_mul_comba8(&a1[v16], v32, v33);
    }

    v23 = bn_add_words(a7, a1, v19, a4);
    if ( v31 )
    {
      v24 = v23 - bn_sub_words(v17, a7, v17, a4);
    }
    else
    {
      v24 = bn_add_words(v17, v17, a7, a4) + v23;
    }

    result = (unsigned int *)(bn_add_words(&a1[v30], &a1[v30], v17, a4) + v24);
    if ( result )
    {
      v25 = &a1[a4 + v12];
      v26 = (unsigned int *)((char *)result + *v25);
      *v25 = (unsigned int)v26;
      if ( result > v26 )
      {
        do
        {
          v27 = v25[1] + 1;
          v25[1] = v27;
          ++v25;
        }
        while ( !v27 );
      }
    }

    return result;
  }

  result = bn_mul_normal(a1, a2, a4 + a5, a3, a4 + a6);
  if ( a5 + a6 < 0 )
  {
    return (unsigned int *)sub_4B128(&a1[2 * a4 + a5 + a6], 0, -4 * (a5 + a6));
  }

  return result;
}
