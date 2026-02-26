int __fastcall BN_div(int a1, int a2, int *a3, int *a4, int *a5)
{
  int *v5; // r10
  int v6; // r2
  int *v10; // r7
  int v11; // r3
  int *v12; // r9
  _DWORD *v13; // r5
  _DWORD *v14; // r12
  bool v15; // zf
  bool v16; // zf
  _BOOL4 v17; // r8
  int result; // r0
  int v19; // r6
  int v20; // r0
  int *v21; // r12
  char *v22; // lr
  _DWORD *v23; // r6
  _DWORD *v24; // r0
  char *v25; // r3
  int v26; // r8
  int v27; // r2
  char *v28; // r3
  unsigned int v29; // r6
  int v30; // r1
  int v31; // r3
  char *v32; // r4
  int v33; // r3
  int v34; // r4
  int v35; // r3
  char *v36; // r0
  char *v37; // r11
  unsigned int v38; // r3
  unsigned int v39; // r10
  unsigned int v40; // t1
  unsigned int v41; // r7
  unsigned __int64 v42; // r0
  unsigned int v43; // r10
  bool v44; // cf
  unsigned int v45; // r10
  unsigned int v46; // lr
  bool v47; // cf
  unsigned int v48; // r0
  _DWORD *v49; // r2
  int v50; // r3
  char *v51; // r2
  int v52; // t1
  int v53; // r4
  int v54; // r3
  _DWORD *v55; // r2
  int *v57; // r0
  char **v58; // r6
  char *v59; // r1
  int v60; // r3
  int v61; // r1
  int v62; // r2
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v66; // r0
  int v67; // r0
  char **v68; // [sp+Ch] [bp-88h]
  _DWORD *v69; // [sp+Ch] [bp-88h]
  int *v70; // [sp+Ch] [bp-88h]
  int *v71; // [sp+Ch] [bp-88h]
  int *v72; // [sp+Ch] [bp-88h]
  char **v73; // [sp+10h] [bp-84h]
  int v74; // [sp+14h] [bp-80h]
  int v75; // [sp+18h] [bp-7Ch]
  int v76; // [sp+28h] [bp-6Ch]
  char *v77; // [sp+2Ch] [bp-68h]
  int v78; // [sp+2Ch] [bp-68h]
  int v79; // [sp+34h] [bp-60h]
  unsigned int *v80; // [sp+40h] [bp-54h]
  unsigned int v81; // [sp+44h] [bp-50h]
  int v82; // [sp+48h] [bp-4Ch]
  unsigned int **v83; // [sp+4Ch] [bp-48h]
  int v84; // [sp+64h] [bp-30h]
  int *v85; // [sp+68h] [bp-2Ch]
  _DWORD *v86[6]; // [sp+7Ch] [bp-18h] BYREF

  v5 = a3;
  v6 = a3[1];
  v10 = a5;
  if ( v6 > 0 && !*(_DWORD *)(*v5 + 4 * (v6 - 1)) || (v11 = a4[1], v11 > 0) && !*(_DWORD *)(*a4 + 4 * (v11 - 1)) )
  {
    ERR_put_error(3, 107, 107, (int)"bn_div.c", 207);
    return 0;
  }

  if ( (v5[4] & 4) != 0 || (a4[4] & 4) != 0 )
  {
    if ( v11 )
    {
      v74 = 1;
      goto LABEL_xA470;
    }

LABEL_xA516:
    ERR_put_error(3, 107, 103, (int)"bn_div.c", 229);
    return 0;
  }

  if ( !v11 )
  {
    goto LABEL_xA516;
  }

  if ( BN_ucmp(v5, a4) >= 0 )
  {
    v74 = 0;

LABEL_xA470:
    v12 = (int *)a1;
    BN_CTX_start((int)a5);
    v13 = BN_CTX_get(a5);
    v73 = (char **)BN_CTX_get(a5);
    v14 = BN_CTX_get(a5);
    if ( !a1 )
    {
      v69 = v14;
      v57 = BN_CTX_get(a5);
      v14 = v69;
      v12 = v57;
    }

    v15 = v14 == nullptr;
    if ( v14 )
    {
      v15 = v12 == nullptr;
    }

    if ( v15 )
    {
      goto LABEL_xA4B6;
    }

    v16 = v13 == nullptr;
    if ( v13 )
    {
      v16 = v73 == nullptr;
    }

    v17 = v16;
    if ( v16 )
    {
      goto LABEL_xA4B6;
    }

    v68 = (char **)v14;
    v19 = BN_num_bits(a4) % 32;
    if ( !BN_lshift(v68, a4, 32 - v19) )
    {
      goto LABEL_xA4B6;
    }

    v68[3] = (char *)v17;
    v79 = 64 - v19;
    v20 = BN_lshift(v73, v5, 64 - v19);
    v21 = (int *)v68;
    if ( !v20 )
    {
      goto LABEL_xA4B6;
    }

    v73[3] = (char *)v17;
    if ( v74 )
    {
      v58 = v73;
      v59 = v68[1];
      v60 = (int)v73[1];
      if ( v60 > (int)(v59 + 1) )
      {
        if ( v60 >= (int)v73[2] )
        {
          v66 = bn_expand2((int)v73, v60 + 1);
          v21 = (int *)v68;
          if ( !v66 )
          {
            goto LABEL_xA4B6;
          }

          v60 = (int)v73[1];
          v58 = v73;
        }

        v22 = *v58;
        *(_DWORD *)&(*v58)[4 * v60] = 0;
        v75 = (int)(v58[1] + 1);
        v58[1] = (char *)v75;
      }
      else
      {
        if ( (int)(v59 + 1) < (int)v73[2] )
        {
          goto LABEL_xA82A;
        }

        v65 = bn_expand2((int)v73, (int)(v59 + 2));
        v21 = (int *)v68;
        if ( !v65 )
        {
          goto LABEL_xA4B6;
        }

        v62 = (int)v68[1];
        v60 = (int)v73[1];
        if ( v60 <= v62 + 1 )
        {
LABEL_xA82A:
          v22 = *v73;
          v61 = (int)&(*v73)[4 * v60 - 4];
          do
          {
            *(_DWORD *)(v61 + 4) = 0;
            v61 += 4;
            ++v60;
            v62 = v21[1];
          }
          while ( v62 + 1 >= v60 );
        }
        else
        {
          v22 = *v73;
        }

        v75 = v62 + 2;
        v73[1] = (char *)(v62 + 2);
      }
    }
    else
    {
      v75 = (int)v73[1];
      v22 = *v73;
    }

    v23 = (_DWORD *)v21[1];
    v86[3] = nullptr;
    v76 = (int)v23;
    v24 = v23;
    v25 = v73[2];
    v86[1] = v23;
    if ( v23 == (_DWORD *)1 )
    {
      v81 = 0;
    }

    v26 = v75 - (_DWORD)v23;
    v27 = v5[3];
    v86[2] = &v25[-(v75 - (_DWORD)v23)];
    v28 = (char *)v23 - 1;
    v86[0] = &v22[4 * (v75 - (_DWORD)v23)];
    v29 = *(_DWORD *)(*v21 + 4 * ((_DWORD)v23 - 1));
    if ( v76 != 1 )
    {
      v28 = *(char **)(*v21 + 4 * ((_DWORD)v24 - 2));
    }

    v30 = a4[3];
    if ( v76 != 1 )
    {
      v81 = (unsigned int)v28;
    }

    v31 = v12[2];
    v32 = *v73;
    v12[3] = v27 ^ v30;
    v77 = v32;
    if ( v26 < v31 || (v70 = v21, v63 = bn_expand2((int)v12, v26 + 1), v21 = v70, v63) )
    {
      v33 = v13[2];
      v34 = *v12;
      v12[1] = v26 - v74;
      if ( v76 < v33 || (v71 = v21, v64 = bn_expand2((int)v13, v76 + 1), v21 = v71, v64) )
      {
        v82 = v26 - 1;
        v80 = (unsigned int *)(v34 + 4 * (v26 - 1));
        if ( v74 )
        {
          v35 = v12[1];
        }
        else
        {
          v72 = v21;
          v67 = BN_ucmp((int *)v86, v21);
          v21 = v72;
          if ( v67 < 0 )
          {
            v35 = v12[1] - 1;
            v12[1] = v35;
          }
          else
          {
            bn_sub_words(v86[0], v86[0], (_DWORD *)*v72, v76);
            v21 = v72;
            *(_DWORD *)(v34 + 4 * v82) = 1;
            v35 = v12[1];
          }
        }

        if ( v35 )
        {
          --v80;
        }
        else
        {
          v12[3] = 0;
        }

        if ( v82 > 0 )
        {
          v36 = v77;
          v84 = a2;
          v78 = 0;
          v37 = &v36[4 * v75 - 4];
          v83 = (unsigned int **)v21;
          v85 = v5;
          do
          {
            v38 = *(_DWORD *)v37;
            v40 = *((_DWORD *)v37 - 1);
            v37 -= 4;
            v39 = v40;
            if ( v38 == v29 )
            {
              v41 = -1;
            }
            else
            {
              v41 = __PAIR64__(v38, v39) / v29;
              v42 = v41 * (unsigned __int64)v81;
              v43 = __PAIR64__(v38, v39) % v29;
              v44 = v43 >= HIDWORD(v42);
              if ( v43 == HIDWORD(v42) )
              {
                v44 = *((_DWORD *)v37 - 1) >= (unsigned int)v42;
              }

              if ( !v44 )
              {
                v44 = __CFADD__(v43, v29);
                v45 = v43 + v29;
                --v41;
                if ( !v44 )
                {
                  v46 = v45;
                  do
                  {
                    v42 -= v81;
                    v47 = v46 >= HIDWORD(v42);
                    if ( v46 == HIDWORD(v42) )
                    {
                      v47 = *((_DWORD *)v37 - 1) >= (unsigned int)v42;
                    }

                    if ( v47 )
                    {
                      break;
                    }

                    v44 = __CFADD__(v46, v29);
                    v46 += v29;
                    --v41;
                  }
                  while ( !v44 );
                }
              }
            }

            v48 = bn_mul_words((_DWORD *)*v13, *v83, v76, v41);
            v49 = v86[0] - 1;
            *(_DWORD *)(*v13 + 4 * v76) = v48;
            v86[0] = v49;
            if ( bn_sub_words(v49, v49, (_DWORD *)*v13, v76 + 1) )
            {
              --v41;
              if ( bn_add_words(v86[0], v86[0], *v83, v76) )
              {
                ++*((_DWORD *)v37 + 1);
              }
            }

            ++v78;
            *v80-- = v41;
          }
          while ( v82 != v78 );

          a2 = v84;
          v5 = v85;
          v10 = a5;
        }

        v50 = (int)v73[1];
        if ( v50 > 0 )
        {
          v51 = &(*v73)[4 * v50 - 4];
          do
          {
            v52 = *(_DWORD *)v51;
            v51 -= 4;
            if ( v52 )
            {
              break;
            }

            --v50;
          }
          while ( v50 );

          v73[1] = (char *)v50;
        }

        if ( a2 )
        {
          v53 = v5[3];
          BN_rshift((int **)a2, (int **)v73, v79);
          if ( *(_DWORD *)(a2 + 4) )
          {
            *(_DWORD *)(a2 + 12) = v53;
          }
        }

        if ( v74 )
        {
          v54 = v12[1];
          if ( v54 > 0 )
          {
            v55 = (_DWORD *)(*v12 + 4 * (v54 - 1));
            do
            {
              if ( *v55-- )
              {
                break;
              }

              --v54;
            }
            while ( v54 );

            v12[1] = v54;
          }
        }

        BN_CTX_end(v10);
        return 1;
      }
    }

LABEL_xA4B6:
    BN_CTX_end(a5);
    return 0;
  }

  if ( !a2 || (result = (int)BN_copy((void **)a2, (void **)v5)) != 0 )
  {
    result = 1;
    if ( a1 )
    {
      BN_set_word(a1, 0);
      return 1;
    }
  }

  return result;
}
