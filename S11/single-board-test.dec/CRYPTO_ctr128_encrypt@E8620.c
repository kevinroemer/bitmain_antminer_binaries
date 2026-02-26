unsigned int __fastcall CRYPTO_ctr128_encrypt(
        unsigned int result,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        int (__fastcall *a8)(unsigned int, int, int))
{
  unsigned int v9; // r9
  unsigned int v10; // r11
  unsigned int v11; // r4
  int v12; // r6
  bool v13; // zf
  char *v14; // r1
  _BYTE *v15; // r2
  char v16; // r7
  char v17; // r12
  char v18; // t1
  char v19; // r0
  unsigned int v20; // r7
  unsigned int v21; // r8
  unsigned int v22; // r7
  int v23; // r2
  int v24; // r2
  int v25; // r2
  int v26; // r2
  int v27; // r2
  int v28; // r2
  int v29; // r2
  int v30; // r2
  char v31; // r2
  char v32; // r2
  char v33; // r2
  char v34; // r2
  char v35; // r2
  char v36; // r2
  char v37; // r2
  unsigned int v38; // r3
  int i; // r7
  char v40; // r2
  int v41; // r3
  int v42; // r3
  int v43; // r3
  int v44; // r3
  int v45; // r3
  int v46; // r3
  int v47; // r3
  char v48; // r3
  char v49; // r3
  char v50; // r3
  char v51; // r3
  char v52; // r3
  char v53; // r3
  char v54; // r3
  char v55; // r3
  unsigned int v56; // r5
  unsigned int v57; // r8
  unsigned int v58; // r9
  unsigned int v59; // r3
  unsigned int v60; // r0
  unsigned int v61; // r2
  bool v62; // cf
  unsigned int v63; // r12
  int v64; // r0
  bool v65; // cf
  char v66; // r2
  char v67; // r0
  unsigned int v68; // r2
  int v69; // r3
  unsigned int v70; // r3
  int v71; // r3
  int v72; // r3
  int v73; // r3
  int v74; // r3
  int v75; // r3
  int v76; // r3
  int v77; // r3
  int v78; // r3
  int v79; // r3
  int v80; // r3
  int v81; // r3
  int v82; // r3
  int v83; // r3
  int v84; // r3
  int v85; // r3
  int v87; // [sp+4h] [bp-18h]
  unsigned int v88; // [sp+14h] [bp-8h]

  v9 = a3;
  v10 = result;
  v11 = *a7;
  v12 = a6;
  v13 = *a7 == 0;
  if ( *a7 )
  {
    v13 = a3 == 0;
  }

  if ( !v13 )
  {
    v14 = (char *)result;
    v15 = (_BYTE *)a2;
    do
    {
      v16 = *(_BYTE *)(a6 + v11);
      v18 = *v14++;
      v17 = v18;
      v19 = (v11 + 1) & 0xF;
      if ( ((v11 + 1) & 0xF) != 0 )
      {
        v19 = 1;
      }

      --v9;
      v11 = ((_BYTE)v11 + 1) & 0xF;
      if ( v9 )
      {
        result = v19 & 1;
      }
      else
      {
        result = 0;
      }

      v10 = (unsigned int)v14;
      *v15++ = v17 ^ v16;
      a2 = (unsigned int)v15;
    }
    while ( result );
  }

  if ( !((a2 | v10 | a5) << 30) )
  {
    if ( v9 > 15 )
    {
      v21 = a2;
      v22 = v10;
      v88 = v9;
      do
      {
        result = a8(a5, a6, a4);
        v23 = (unsigned __int8)(*(_BYTE *)(a5 + 15) + 1);
        *(_BYTE *)(a5 + 15) = v23;
        if ( !v23 )
        {
          v24 = (unsigned __int8)(*(_BYTE *)(a5 + 14) + 1);
          *(_BYTE *)(a5 + 14) = v24;
          if ( !v24 )
          {
            v25 = (unsigned __int8)(*(_BYTE *)(a5 + 13) + 1);
            *(_BYTE *)(a5 + 13) = v25;
            if ( !v25 )
            {
              v26 = (unsigned __int8)(*(_BYTE *)(a5 + 12) + 1);
              *(_BYTE *)(a5 + 12) = v26;
              if ( !v26 )
              {
                v27 = (unsigned __int8)(*(_BYTE *)(a5 + 11) + 1);
                *(_BYTE *)(a5 + 11) = v27;
                if ( !v27 )
                {
                  v28 = (unsigned __int8)(*(_BYTE *)(a5 + 10) + 1);
                  *(_BYTE *)(a5 + 10) = v28;
                  if ( !v28 )
                  {
                    v29 = (unsigned __int8)(*(_BYTE *)(a5 + 9) + 1);
                    *(_BYTE *)(a5 + 9) = v29;
                    if ( !v29 )
                    {
                      v30 = (unsigned __int8)(*(_BYTE *)(a5 + 8) + 1);
                      *(_BYTE *)(a5 + 8) = v30;
                      if ( !(_BYTE)v30 )
                      {
                        v31 = *(_BYTE *)(a5 + 7) + 1;
                        *(_BYTE *)(a5 + 7) = v31;
                        if ( !v31 )
                        {
                          v32 = *(_BYTE *)(a5 + 6) + 1;
                          *(_BYTE *)(a5 + 6) = v32;
                          if ( !v32 )
                          {
                            v33 = *(_BYTE *)(a5 + 5) + 1;
                            *(_BYTE *)(a5 + 5) = v33;
                            if ( !v33 )
                            {
                              v34 = *(_BYTE *)(a5 + 4) + 1;
                              *(_BYTE *)(a5 + 4) = v34;
                              if ( !v34 )
                              {
                                v35 = *(_BYTE *)(a5 + 3) + 1;
                                *(_BYTE *)(a5 + 3) = v35;
                                if ( !v35 )
                                {
                                  v36 = *(_BYTE *)(a5 + 2) + 1;
                                  *(_BYTE *)(a5 + 2) = v36;
                                  if ( !v36 )
                                  {
                                    v37 = *(_BYTE *)(a5 + 1) + 1;
                                    *(_BYTE *)(a5 + 1) = v37;
                                    if ( !v37 )
                                    {
                                      ++*(_BYTE *)a5;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }

        while ( v11 <= 15 )
        {
          *(_DWORD *)(v21 + v11) = *(_DWORD *)(v22 + v11) ^ *(_DWORD *)(a6 + v11);
          v11 += 4;
        }

        v9 -= 16;
        v21 += 16;
        v22 += 16;
        v11 = 0;
      }
      while ( v9 > 15 );

      v12 = a6;
      v20 = v88 & 0xF;
      v38 = ((v88 - 16) & 0xFFFFFFF0) + 16;
      a2 += v38;
      v10 += v38;
    }
    else
    {
      v20 = v9;
    }

    if ( !v20 )
    {
      goto LABEL_x87A0;
    }

    a8(a5, v12, a4);
    v41 = (unsigned __int8)(*(_BYTE *)(a5 + 15) + 1);
    *(_BYTE *)(a5 + 15) = v41;
    if ( !v41 )
    {
      v42 = (unsigned __int8)(*(_BYTE *)(a5 + 14) + 1);
      *(_BYTE *)(a5 + 14) = v42;
      if ( !v42 )
      {
        v43 = (unsigned __int8)(*(_BYTE *)(a5 + 13) + 1);
        *(_BYTE *)(a5 + 13) = v43;
        if ( !v43 )
        {
          v44 = (unsigned __int8)(*(_BYTE *)(a5 + 12) + 1);
          *(_BYTE *)(a5 + 12) = v44;
          if ( !v44 )
          {
            v45 = (unsigned __int8)(*(_BYTE *)(a5 + 11) + 1);
            *(_BYTE *)(a5 + 11) = v45;
            if ( !v45 )
            {
              v46 = (unsigned __int8)(*(_BYTE *)(a5 + 10) + 1);
              *(_BYTE *)(a5 + 10) = v46;
              if ( !v46 )
              {
                v47 = (unsigned __int8)(*(_BYTE *)(a5 + 9) + 1);
                *(_BYTE *)(a5 + 9) = v47;
                if ( !(_BYTE)v47 )
                {
                  v48 = *(_BYTE *)(a5 + 8) + 1;
                  *(_BYTE *)(a5 + 8) = v48;
                  if ( !v48 )
                  {
                    v49 = *(_BYTE *)(a5 + 7) + 1;
                    *(_BYTE *)(a5 + 7) = v49;
                    if ( !v49 )
                    {
                      v50 = *(_BYTE *)(a5 + 6) + 1;
                      *(_BYTE *)(a5 + 6) = v50;
                      if ( !v50 )
                      {
                        v51 = *(_BYTE *)(a5 + 5) + 1;
                        *(_BYTE *)(a5 + 5) = v51;
                        if ( !v51 )
                        {
                          v52 = *(_BYTE *)(a5 + 4) + 1;
                          *(_BYTE *)(a5 + 4) = v52;
                          if ( !v52 )
                          {
                            v53 = *(_BYTE *)(a5 + 3) + 1;
                            *(_BYTE *)(a5 + 3) = v53;
                            if ( !v53 )
                            {
                              v54 = *(_BYTE *)(a5 + 2) + 1;
                              *(_BYTE *)(a5 + 2) = v54;
                              if ( !v54 )
                              {
                                v55 = *(_BYTE *)(a5 + 1) + 1;
                                *(_BYTE *)(a5 + 1) = v55;
                                if ( !v55 )
                                {
                                  ++*(_BYTE *)a5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }

    v56 = a2 + v11;
    v57 = v10 + v11;
    v58 = v12 + v11;
    v59 = a2 + v11 + 4;
    v60 = v10 + v11 + 4;
    v61 = v12 + v11 + 4;
    v62 = a2 + v11 >= v60;
    if ( a2 + v11 < v60 )
    {
      v62 = v57 >= v59;
    }

    v63 = v20 - 1;
    v64 = v62;
    v65 = v56 >= v61;
    if ( v56 < v61 )
    {
      v65 = v58 >= v59;
    }

    v66 = v65;
    v67 = v64 & v66;
    if ( v20 > 3 )
    {
      LOBYTE(v64) = v67 & 1;
    }
    else
    {
      LOBYTE(v64) = 0;
    }

    v68 = v20 >> 2;
    if ( (((unsigned __int8)(v58 | v57) | (unsigned __int8)v56) & 3) != 0 )
    {
      v64 = 0;
    }

    result = v64 ^ 1;
    if ( !v68 )
    {
      result |= 1u;
    }

    if ( result )
    {
      v70 = v11;
    }
    else
    {
      v69 = 0;
      v87 = 4 * v68;
      do
      {
        ++result;
        *(_DWORD *)(v56 + v69) = *(_DWORD *)(v58 + v69) ^ *(_DWORD *)(v57 + v69);
        v69 += 4;
      }
      while ( v68 > result );

      v63 -= v87;
      v70 = v87 + v11;
      if ( v20 == v87 )
      {
        goto LABEL_x893C;
      }
    }

    result = v70 + v63 + 1;
    do
    {
      *(_BYTE *)(a2 + v70) = *(_BYTE *)(v10 + v70) ^ *(_BYTE *)(v12 + v70);
      ++v70;
    }
    while ( v70 != result );

LABEL_x893C:
    v11 += v20;

LABEL_x87A0:
    *a7 = v11;
    return result;
  }

  if ( v9 )
  {
    for ( i = 0; i != v9; ++i )
    {
      if ( !v11 )
      {
        result = a8(a5, a6, a4);
        v71 = (unsigned __int8)(*(_BYTE *)(a5 + 15) + 1);
        *(_BYTE *)(a5 + 15) = v71;
        if ( !v71 )
        {
          v72 = (unsigned __int8)(*(_BYTE *)(a5 + 14) + 1);
          *(_BYTE *)(a5 + 14) = v72;
          if ( !v72 )
          {
            v73 = (unsigned __int8)(*(_BYTE *)(a5 + 13) + 1);
            *(_BYTE *)(a5 + 13) = v73;
            if ( !v73 )
            {
              v74 = (unsigned __int8)(*(_BYTE *)(a5 + 12) + 1);
              *(_BYTE *)(a5 + 12) = v74;
              if ( !v74 )
              {
                v75 = (unsigned __int8)(*(_BYTE *)(a5 + 11) + 1);
                *(_BYTE *)(a5 + 11) = v75;
                if ( !v75 )
                {
                  v76 = (unsigned __int8)(*(_BYTE *)(a5 + 10) + 1);
                  *(_BYTE *)(a5 + 10) = v76;
                  if ( !v76 )
                  {
                    v77 = (unsigned __int8)(*(_BYTE *)(a5 + 9) + 1);
                    *(_BYTE *)(a5 + 9) = v77;
                    if ( !v77 )
                    {
                      v78 = (unsigned __int8)(*(_BYTE *)(a5 + 8) + 1);
                      *(_BYTE *)(a5 + 8) = v78;
                      if ( !v78 )
                      {
                        v79 = (unsigned __int8)(*(_BYTE *)(a5 + 7) + 1);
                        *(_BYTE *)(a5 + 7) = v79;
                        if ( !v79 )
                        {
                          v80 = (unsigned __int8)(*(_BYTE *)(a5 + 6) + 1);
                          *(_BYTE *)(a5 + 6) = v80;
                          if ( !v80 )
                          {
                            v81 = (unsigned __int8)(*(_BYTE *)(a5 + 5) + 1);
                            *(_BYTE *)(a5 + 5) = v81;
                            if ( !v81 )
                            {
                              v82 = (unsigned __int8)(*(_BYTE *)(a5 + 4) + 1);
                              *(_BYTE *)(a5 + 4) = v82;
                              if ( !v82 )
                              {
                                v83 = (unsigned __int8)(*(_BYTE *)(a5 + 3) + 1);
                                *(_BYTE *)(a5 + 3) = v83;
                                if ( !v83 )
                                {
                                  v84 = (unsigned __int8)(*(_BYTE *)(a5 + 2) + 1);
                                  *(_BYTE *)(a5 + 2) = v84;
                                  if ( !v84 )
                                  {
                                    v85 = (unsigned __int8)(*(_BYTE *)(a5 + 1) + 1);
                                    *(_BYTE *)(a5 + 1) = v85;
                                    if ( !v85 )
                                    {
                                      ++*(_BYTE *)a5;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }

      v40 = *(_BYTE *)(a6 + v11);
      v11 = ((_BYTE)v11 + 1) & 0xF;
      *(_BYTE *)(a2 + i) = *(_BYTE *)(v10 + i) ^ v40;
    }
  }

  *a7 = v11;
  return result;
}
