unsigned int *__fastcall bn_mul_recursive_constprop_0(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        unsigned int *a5)
{
  unsigned int *result; // r0
  int v10; // r8
  int v11; // r10
  int v12; // r11
  unsigned int *v13; // r11
  unsigned int *v14; // r2
  unsigned int *v15; // r11
  int v16; // r12
  unsigned int *v17; // r1
  unsigned int *v18; // r9
  int v19; // r0
  int v20; // r6
  unsigned int *v21; // r3
  unsigned int *v22; // r2
  int v23; // r2
  int v24; // r3
  int v25; // r12
  unsigned int *v26; // r1
  int v27; // r6
  int v28; // r7
  unsigned int *v29; // r7
  unsigned int *v30; // r7
  int v31; // r7
  int v32; // r7
  unsigned int v33; // r0
  unsigned int *v34; // r3
  unsigned int v35; // r1
  int v36; // r2
  int v37; // r3
  unsigned int *v38; // [sp+14h] [bp-30h]
  unsigned int *v39; // [sp+18h] [bp-2Ch]
  int v40; // [sp+1Ch] [bp-28h]
  unsigned int *v41; // [sp+20h] [bp-24h]
  int v42; // [sp+24h] [bp-20h]
  unsigned int *s; // [sp+2Ch] [bp-18h]
  unsigned int *v44; // [sp+30h] [bp-14h]
  unsigned int *v45; // [sp+34h] [bp-10h]
  int v46; // [sp+38h] [bp-Ch]
  unsigned int *v47; // [sp+3Ch] [bp-8h]

  if ( a4 == 8 )
  {
    return bn_mul_comba8(a1, a2, a3);
  }

  if ( a4 <= 15 )
  {
    return bn_mul_normal(a1, a2, a4, a3, a4);
  }

  v10 = a4 >> 1;
  v11 = a4 >> 1;
  v38 = &a2[v11];
  v39 = &a3[v11];
  v12 = 3 * bn_cmp_part_words((int)a2, (int)&a2[v11], a4 >> 1, 0);
  switch ( bn_cmp_part_words((int)v39, (int)a3, v10, 0) + v12 )
  {
    case -4:
      v13 = &a5[v11];
      bn_sub_words(a5, v38, a2, v10);
      v40 = 0;
      bn_sub_part_words(&a5[v11], a3, v39, v10, 0);
      goto LABEL_xC0F6;

    case -3:
    case -1:
    case 0:
    case 1:
    case 3:
      if ( v10 != 8 )
      {
        v24 = 1;
        v40 = 0;
        goto LABEL_xC06A;
      }

      v40 = 0;
      v15 = &a5[a4];
      memset(v15, 0, 64u);
      v16 = a4;
      goto LABEL_xBFE4;

    case -2:
      v40 = 1;
      v13 = &a5[v11];
      bn_sub_words(a5, v38, a2, v10);
      goto LABEL_xC148;

    case 2:
      v13 = &a5[v11];
      bn_sub_part_words(a5, a2, v38, v10, 0);
      v40 = 1;
      bn_sub_part_words(&a5[v11], a3, v39, v10, 0);
      goto LABEL_xC0F6;

    case 4:
      v13 = &a5[v11];
      v40 = 0;
      bn_sub_part_words(a5, a2, v38, v10, 0);

LABEL_xC148:
      bn_sub_words(v13, v39, a3, v10);

LABEL_xC0F6:
      if ( v10 == 8 )
      {
        goto LABEL_xBFCA;
      }

      v24 = 0;
      goto LABEL_xC06A;

    default:
      if ( v10 == 8 )
      {
        v40 = 0;
        v13 = &a5[v11];

LABEL_xBFCA:
        v14 = v13;
        v15 = &a5[a4];
        bn_mul_comba8(v15, a5, v14);
        v16 = a4;

LABEL_xBFE4:
        v17 = a2;
        v18 = &a1[v16];
        bn_mul_comba8(a1, v17, a3);
        bn_mul_comba8(v18, v38, v39);
      }
      else
      {
        v24 = 0;
        v40 = 0;

LABEL_xC06A:
        v25 = a4;
        v41 = &a5[2 * a4];
        v15 = &a5[a4];
        if ( v24 )
        {
          memset(&a5[v25], 0, 4 * a4);
        }
        else
        {
          bn_mul_recursive_constprop_0(&a5[v25], a5, &a5[v11], v10, &a5[2 * a4]);
        }

        v26 = a2;
        v18 = &a1[a4];
        bn_mul_recursive_constprop_0(a1, v26, a3, v10, v41);
        if ( v10 > 15 )
        {
          v27 = v10 >> 1;
          v42 = v10 >> 1;
          v44 = &v38[v27];
          v45 = &v39[v27];
          v28 = 3 * bn_cmp_part_words((int)v38, (int)&v38[v27], v10 >> 1, 0);
          switch ( bn_cmp_part_words((int)&v39[v27], (int)v39, v10 >> 1, 0) + v28 )
          {
            case -4:
              v29 = &v41[v27];
              bn_sub_words(v41, v44, v38, v42);
              v46 = 0;
              bn_sub_part_words(&v41[v27], v39, v45, v42, 0);
              goto LABEL_xC2FC;

            case -3:
            case -1:
            case 0:
            case 1:
            case 3:
              if ( v42 != 8 )
              {
                v37 = 1;
                v46 = 0;
                goto LABEL_xC304;
              }

              s = &v41[v11];
              v46 = 0;
              memset(&v41[v11], 0, 64u);
              goto LABEL_xC244;

            case -2:
              v29 = &v41[v27];
              v46 = 1;
              bn_sub_words(v41, v44, v38, v42);
              goto LABEL_xC370;

            case 2:
              v29 = &v41[v27];
              bn_sub_part_words(v41, v38, v44, v42, 0);
              v46 = 1;
              bn_sub_part_words(&v41[v27], v39, v45, v42, 0);
              goto LABEL_xC2FC;

            case 4:
              v29 = &v41[v27];
              v46 = 0;
              bn_sub_part_words(v41, v38, v44, v42, 0);

LABEL_xC370:
              bn_sub_words(v29, v45, v39, v42);

LABEL_xC2FC:
              if ( v42 == 8 )
              {
                goto LABEL_xC234;
              }

              v37 = 0;
              goto LABEL_xC304;

            default:
              v46 = 0;
              if ( v42 == 8 )
              {
                v29 = &v41[v27];

LABEL_xC234:
                s = &v41[v11];
                bn_mul_comba8(&v41[v11], v41, v29);

LABEL_xC244:
                v30 = &v18[v11];
                bn_mul_comba8(v18, v38, v39);
                bn_mul_comba8(&v18[v11], v44, v45);
              }
              else
              {
                v37 = 0;

LABEL_xC304:
                v47 = &v41[2 * v10];
                s = &v41[v11];
                if ( v37 )
                {
                  memset(&v41[v11], 0, 4 * v10);
                }
                else
                {
                  bn_mul_recursive_constprop_0(s, v41, &v41[v27], v42, v47);
                }

                v30 = &v18[v11];
                bn_mul_recursive_constprop_0(v18, v38, v39, v42, v47);
                bn_mul_recursive_constprop_0(&v18[v11], v44, v45, v42, v47);
              }

              v31 = bn_add_words(v41, v18, v30, v10);
              if ( v46 )
              {
                v32 = v31 - bn_sub_words(s, v41, s, v10);
              }
              else
              {
                v32 = v31 + bn_add_words(s, s, v41, v10);
              }

              v33 = bn_add_words(&v18[v27], &v18[v27], s, v10) + v32;
              if ( v33 )
              {
                v34 = &v18[v10 + v42];
                v35 = v33 + *v34;
                *v34 = v35;
                if ( v33 > v35 )
                {
                  do
                  {
                    v36 = v34[1] + 1;
                    v34[1] = v36;
                    ++v34;
                  }
                  while ( !v36 );
                }
              }

              break;
          }
        }
        else
        {
          bn_mul_normal(v18, v38, v10, v39, v10);
        }
      }

      v19 = bn_add_words(a5, a1, v18, a4);
      if ( v40 )
      {
        v20 = v19 - bn_sub_words(v15, a5, v15, a4);
      }
      else
      {
        v20 = v19 + bn_add_words(v15, v15, a5, a4);
      }

      result = (unsigned int *)(bn_add_words(&a1[v11], &a1[v11], v15, a4) + v20);
      if ( result )
      {
        v21 = &a1[a4 + v10];
        v22 = (unsigned int *)((char *)result + *v21);
        *v21 = (unsigned int)v22;
        if ( result > v22 )
        {
          do
          {
            v23 = v21[1] + 1;
            v21[1] = v23;
            ++v21;
          }
          while ( !v23 );
        }
      }

      break;
  }

  return result;
}
