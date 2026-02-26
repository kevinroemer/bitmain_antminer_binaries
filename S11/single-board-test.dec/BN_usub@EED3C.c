int __fastcall BN_usub(unsigned int **a1, int *a2, int a3)
{
  int result; // r0
  int v6; // r4
  unsigned int *v7; // r3
  unsigned int *v8; // r6
  unsigned int *v9; // r2
  unsigned int *v10; // r3
  unsigned int *v11; // r1
  _BOOL4 v12; // r8
  unsigned int v13; // r0
  unsigned int v14; // r5
  unsigned int v15; // r0
  unsigned int v16; // r10
  _BOOL4 v17; // r9
  unsigned int v18; // r0
  unsigned int v19; // r5
  unsigned int v20; // r0
  unsigned int *v21; // r12
  unsigned int *v22; // r7
  unsigned int v23; // r11
  _BOOL4 v24; // r10
  _BOOL4 v25; // r9
  unsigned int v26; // r0
  unsigned int v27; // r5
  unsigned int v28; // r0
  unsigned int v29; // r10
  _BOOL4 v30; // r11
  _BOOL4 v31; // r8
  unsigned int v32; // r0
  unsigned int v33; // r5
  unsigned int v34; // r0
  unsigned int v35; // r10
  _BOOL4 v36; // r11
  _BOOL4 v37; // r9
  unsigned int v38; // r0
  unsigned int v39; // r5
  unsigned int v40; // r0
  unsigned int v41; // r10
  _BOOL4 v42; // r11
  _BOOL4 v43; // r8
  unsigned int v44; // r0
  unsigned int v45; // r5
  unsigned int v46; // r0
  unsigned int v47; // r10
  _BOOL4 v48; // r11
  _BOOL4 v49; // r9
  unsigned int v50; // r0
  unsigned int v51; // r5
  unsigned int v52; // r0
  unsigned int v53; // r10
  _BOOL4 v54; // r11
  _BOOL4 v55; // r8
  unsigned int v56; // r0
  unsigned int v57; // r5
  unsigned int v58; // r0
  unsigned int v59; // r10
  _BOOL4 v60; // r11
  _BOOL4 v61; // r9
  _BOOL4 v62; // r5
  unsigned int v63; // r2
  unsigned int v64; // t1
  unsigned int v65; // t1
  unsigned int v66; // r9
  _BOOL4 v67; // r8
  _BOOL4 v68; // r1
  unsigned int v69; // r3
  int v70; // r5
  int *v71; // r1
  unsigned int *v72; // r2
  int v73; // t1
  int v74; // r2
  bool v75; // zf
  unsigned int v76; // r1
  int v77; // r3
  unsigned int *v78; // r2
  int v80; // [sp+Ch] [bp-20h]
  int v81; // [sp+10h] [bp-1Ch]
  int v83; // [sp+18h] [bp-14h]
  unsigned int *v84; // [sp+20h] [bp-Ch]
  int v85; // [sp+24h] [bp-8h]

  v80 = *(_DWORD *)(a3 + 4);
  v81 = a2[1];
  v83 = v81 - v80;
  if ( v81 - v80 < 0 )
  {
    ERR_put_error(3, 115, 100, (int)"bn_add.c", 183);
    return 0;
  }

  if ( v81 > (int)a1[2] && !bn_expand2((int)a1, v81) )
  {
    return 0;
  }

  result = *a2;
  v6 = v80;
  v7 = *a1;
  v8 = *(unsigned int **)a3;
  v84 = *a1;
  if ( v80 )
  {
    if ( v80 <= 8 )
    {
      v22 = *a1;
      v21 = (unsigned int *)result;
      v62 = 0;
    }
    else
    {
      v9 = v8 + 8;
      v10 = (unsigned int *)(result + 32);
      v85 = result;
      v11 = v84 + 8;
      v6 = v80;
      v12 = 0;
      do
      {
        v19 = *(v10 - 8);
        __pld(v10 + 4);
        v20 = *(v9 - 8);
        __pld(v9 + 4);
        v21 = v10;
        v8 = v9;
        v22 = v11;
        v23 = v19 - 1 - v20;
        v24 = v19 < v20;
        v25 = v19 <= v20;
        v26 = v19 - v20;
        if ( v12 )
        {
          v26 = v23;
        }
        else
        {
          v25 = v24;
        }

        *(v11 - 8) = v26;
        v27 = *(v10 - 7);
        v28 = *(v9 - 7);
        v29 = v27 - 1 - v28;
        v30 = v27 <= v28;
        v31 = v27 < v28;
        v32 = v27 - v28;
        if ( v25 )
        {
          v31 = v30;
          v32 = v29;
        }

        *(v11 - 7) = v32;
        v33 = *(v10 - 6);
        v34 = *(v9 - 6);
        v35 = v33 - 1 - v34;
        v36 = v33 <= v34;
        v37 = v33 < v34;
        v38 = v33 - v34;
        if ( v31 )
        {
          v37 = v36;
          v38 = v35;
        }

        *(v11 - 6) = v38;
        v39 = *(v10 - 5);
        v40 = *(v9 - 5);
        v41 = v39 - 1 - v40;
        v42 = v39 <= v40;
        v43 = v39 < v40;
        v44 = v39 - v40;
        if ( v37 )
        {
          v43 = v42;
          v44 = v41;
        }

        *(v11 - 5) = v44;
        v45 = *(v10 - 4);
        v46 = *(v9 - 4);
        v47 = v45 - 1 - v46;
        v48 = v45 <= v46;
        v49 = v45 < v46;
        v50 = v45 - v46;
        if ( v43 )
        {
          v49 = v48;
          v50 = v47;
        }

        *(v11 - 4) = v50;
        v51 = *(v10 - 3);
        v52 = *(v9 - 3);
        v53 = v51 - 1 - v52;
        v54 = v51 <= v52;
        v55 = v51 < v52;
        v56 = v51 - v52;
        if ( v49 )
        {
          v55 = v54;
          v56 = v53;
        }

        *(v11 - 3) = v56;
        v57 = *(v10 - 2);
        v58 = *(v9 - 2);
        v59 = v57 - 1 - v58;
        v60 = v57 <= v58;
        v61 = v57 < v58;
        v13 = v57 - v58;
        if ( v55 )
        {
          v13 = v59;
        }
        else
        {
          v60 = v61;
        }

        *(v11 - 2) = v13;
        v6 -= 8;
        v14 = *(v10 - 1);
        v10 += 8;
        v15 = *(v9 - 1);
        v9 += 8;
        v16 = v14 - 1 - v15;
        v12 = v14 <= v15;
        v17 = v14 < v15;
        v18 = v14 - v15;
        if ( v60 )
        {
          v18 = v16;
        }
        else
        {
          v12 = v17;
        }

        *(v11 - 1) = v18;
        v11 += 8;
      }
      while ( v6 != v80 - ((v80 - 9) & 0xFFFFFFF8) - 8 );

      result = v85;
      v62 = v12;
    }

    do
    {
      while ( 1 )
      {
        v64 = *v21++;
        v63 = v64;
        v65 = *v8++;
        v66 = v63 - 1 - v65;
        v67 = v63 < v65;
        v68 = v63 <= v65;
        v69 = v63 - v65;
        if ( !v62 )
        {
          break;
        }

        --v6;
        *v22++ = v66;
        v62 = v68;
        if ( !v6 )
        {
          goto LABEL_xEFBA;
        }
      }

      --v6;
      v68 = v67;
      *v22++ = v69;
      v62 = v67;
    }
    while ( v6 );

LABEL_xEFBA:
    result += 4 * v80;
    v7 = &v84[v80];
    if ( v68 )
    {
      v70 = v81 - v80;
      if ( !v83 )
      {
        return 0;
      }

      v71 = (int *)result;
      v72 = &v84[v80];
      while ( 1 )
      {
        v73 = *v71++;
        --v70;
        result = (int)v71;
        *v72++ = v73 - 1;
        v7 = v72;
        if ( v73 )
        {
          break;
        }

        if ( !v70 )
        {
          goto LABEL_xF03A;
        }
      }

      v83 = v70;
    }
  }

  if ( v7 != (unsigned int *)result )
  {
    if ( v83 )
    {
      *v7 = *(_DWORD *)result;
      if ( v83 != 1 )
      {
        v7[1] = *(_DWORD *)(result + 4);
        if ( v83 != 2 )
        {
          v74 = v83 - 4;
          v7[2] = *(_DWORD *)(result + 8);
          if ( v83 != 3 )
          {
            do
            {
              v76 = *(_DWORD *)(result + 12);
              result += 16;
              v7[3] = v76;
              v7 += 4;
              if ( !v74 )
              {
                break;
              }

              *v7 = *(_DWORD *)result;
              if ( v74 == 1 )
              {
                break;
              }

              v75 = v74 == 2;
              v74 -= 4;
              v7[1] = *(_DWORD *)(result + 4);
              if ( v75 )
              {
                break;
              }

              v7[2] = *(_DWORD *)(result + 8);
            }
            while ( v74 != -1 );
          }
        }
      }
    }
  }

LABEL_xF03A:
  a1[1] = (unsigned int *)v81;
  if ( v81 <= 0 )
  {
    result = 1;
  }

  a1[3] = nullptr;
  if ( v81 > 0 )
  {
    v77 = v81;
    v78 = &v84[v81 - 1];
    do
    {
      if ( *v78-- )
      {
        break;
      }

      --v77;
    }
    while ( v77 );

    a1[1] = (unsigned int *)v77;
    return 1;
  }

  return result;
}
