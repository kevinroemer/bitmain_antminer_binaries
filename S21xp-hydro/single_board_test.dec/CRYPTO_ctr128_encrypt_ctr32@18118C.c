char *__fastcall CRYPTO_ctr128_encrypt_ctr32(
        char *result,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        int a5,
        _BYTE *s,
        int *a7,
        int (__fastcall *a8)(int, _BYTE *, unsigned int, int, int))
{
  unsigned int v8; // r5
  int v9; // r7
  int v11; // r10
  bool v12; // zf
  char *v13; // r1
  _BYTE *v14; // r2
  char v15; // r6
  char v16; // r7
  char v17; // t1
  char v18; // r0
  char v19; // r3
  unsigned int v20; // r9
  int v21; // r12
  int v22; // r6
  int v23; // r3
  int v24; // r2
  int v25; // r3
  int v26; // r2
  int v27; // r3
  int v28; // r2
  int v29; // r3
  int v30; // r2
  int v31; // r3
  int v32; // r2
  int v33; // r3
  int v34; // r6
  unsigned int v35; // r10
  int v36; // r3
  int v37; // r3
  int v38; // r3
  char v39; // r3
  char v40; // r3
  char v41; // r3
  char v42; // r3
  char v43; // r3
  char v44; // r3
  char v45; // r3
  char v46; // r3
  unsigned int v47; // r4
  unsigned int v48; // r6
  unsigned int v49; // r3
  unsigned int v50; // r1
  unsigned int v51; // r9
  char *v52; // r12
  bool v53; // cf
  char *v54; // r2
  char v55; // r1
  bool v56; // cf
  int v57; // r2
  char v58; // r2
  unsigned int v59; // r2
  unsigned int v60; // r11
  int v61; // r3
  int v62; // r3
  int v63; // [sp+Ch] [bp-10h]
  int v64; // [sp+Ch] [bp-10h]
  int v66; // [sp+10h] [bp-Ch]
  int v67; // [sp+14h] [bp-8h]

  v8 = a3;
  v9 = (int)result;
  v11 = *a7;
  v12 = *a7 == 0;
  if ( *a7 )
  {
    v12 = a3 == 0;
  }

  if ( !v12 )
  {
    v13 = result;
    v14 = a2;
    do
    {
      v15 = s[v11];
      v17 = *v13++;
      v16 = v17;
      v18 = (v11 + 1) & 0xF;
      if ( ((v11 + 1) & 0xF) != 0 )
      {
        v18 = 1;
      }

      --v8;
      v11 = ((_BYTE)v11 + 1) & 0xF;
      if ( v8 )
      {
        result = (char *)(v18 & 1);
      }
      else
      {
        result = nullptr;
      }

      v19 = v16 ^ v15;
      v9 = (int)v13;
      *v14++ = v19;
      a2 = v14;
    }
    while ( result );
  }

  v20 = _byteswap_ulong(*(_DWORD *)(a5 + 12));
  if ( v8 > 15 )
  {
    v21 = 0;
    v67 = v11;
    while ( 1 )
    {
      v22 = v8 >> 4;
      v35 = (v8 >> 4) + v20;
      if ( __CFADD__(v8 >> 4, v20) )
      {
        v22 = -v20;
        v63 = v21;
        result = (char *)a8(v9, a2, -v20, a4, a5);
        v21 = v63;
        v23 = (unsigned __int8)(*(_BYTE *)(a5 + 11) + 1);
        *(_BYTE *)(a5 + 12) = v63;
        *(_BYTE *)(a5 + 13) = v63;
        *(_BYTE *)(a5 + 14) = v63;
        *(_BYTE *)(a5 + 15) = v63;
        *(_BYTE *)(a5 + 11) = v23;
        if ( v23 )
        {
          goto LABEL_x324;
        }

        v24 = (unsigned __int8)(*(_BYTE *)(a5 + 10) + 1);
        *(_BYTE *)(a5 + 10) = v24;
        if ( v24 )
        {
          goto LABEL_x31C;
        }

        v25 = (unsigned __int8)(*(_BYTE *)(a5 + 9) + 1);
        *(_BYTE *)(a5 + 9) = v25;
        if ( v25 )
        {
          goto LABEL_x320;
        }

        v26 = (unsigned __int8)(*(_BYTE *)(a5 + 8) + 1);
        *(_BYTE *)(a5 + 8) = v26;
        if ( v26 )
        {
          goto LABEL_x31C;
        }

        v27 = (unsigned __int8)(*(_BYTE *)(a5 + 7) + 1);
        *(_BYTE *)(a5 + 7) = v27;
        if ( v27 )
        {
          goto LABEL_x320;
        }

        v28 = (unsigned __int8)(*(_BYTE *)(a5 + 6) + 1);
        *(_BYTE *)(a5 + 6) = v28;
        if ( v28 )
        {
          goto LABEL_x31C;
        }

        v29 = (unsigned __int8)(*(_BYTE *)(a5 + 5) + 1);
        *(_BYTE *)(a5 + 5) = v29;
        if ( v29 )
        {
          goto LABEL_x320;
        }

        v30 = (unsigned __int8)(*(_BYTE *)(a5 + 4) + 1);
        *(_BYTE *)(a5 + 4) = v30;
        if ( v30 )
        {
LABEL_x31C:
          v20 = 0;
        }
        else
        {
          v31 = (unsigned __int8)(*(_BYTE *)(a5 + 3) + 1);
          *(_BYTE *)(a5 + 3) = v31;
          if ( v31 || (v32 = (unsigned __int8)(*(_BYTE *)(a5 + 2) + 1), *(_BYTE *)(a5 + 2) = v32, v32) )
          {
LABEL_x324:
            v20 = 0;
            goto LABEL_x2C8;
          }

          v33 = (unsigned __int8)(*(_BYTE *)(a5 + 1) + 1);
          *(_BYTE *)(a5 + 1) = v33;
          if ( v33 )
          {
LABEL_x320:
            v20 = 0;
            goto LABEL_x2C8;
          }

          v20 = 0;
          ++*(_BYTE *)a5;
        }
      }
      else
      {
        v64 = v21;
        v20 += v8 >> 4;
        result = (char *)a8(v9, a2, v8 >> 4, a4, a5);
        *(_BYTE *)(a5 + 15) = v35;
        *(_BYTE *)(a5 + 12) = HIBYTE(v35);
        *(_BYTE *)(a5 + 13) = BYTE2(v35);
        *(_BYTE *)(a5 + 14) = BYTE1(v35);
        v21 = v64;
      }

LABEL_x2C8:
      v34 = 16 * v22;
      v8 -= v34;
      a2 += v34;
      v9 += v34;
      if ( v8 <= 15 )
      {
        v11 = v67;
        break;
      }
    }
  }

  if ( v8 )
  {
    memset(s, 0, 16u);
    a8((int)s, s, 1u, a4, a5);
    *(_BYTE *)(a5 + 15) = v20 + 1;
    *(_BYTE *)(a5 + 12) = (v20 + 1) >> 24;
    *(_BYTE *)(a5 + 13) = (v20 + 1) >> 16;
    *(_BYTE *)(a5 + 14) = (unsigned __int16)(v20 + 1) >> 8;
    if ( v20 == -1 )
    {
      v36 = (unsigned __int8)(*(_BYTE *)(a5 + 11) + 1);
      *(_BYTE *)(a5 + 11) = v36;
      if ( !v36 )
      {
        v37 = (unsigned __int8)(*(_BYTE *)(a5 + 10) + 1);
        *(_BYTE *)(a5 + 10) = v37;
        if ( !v37 )
        {
          v38 = (unsigned __int8)(*(_BYTE *)(a5 + 9) + 1);
          *(_BYTE *)(a5 + 9) = v38;
          if ( !(_BYTE)v38 )
          {
            v39 = *(_BYTE *)(a5 + 8) + 1;
            *(_BYTE *)(a5 + 8) = v39;
            if ( !v39 )
            {
              v40 = *(_BYTE *)(a5 + 7) + 1;
              *(_BYTE *)(a5 + 7) = v40;
              if ( !v40 )
              {
                v41 = *(_BYTE *)(a5 + 6) + 1;
                *(_BYTE *)(a5 + 6) = v41;
                if ( !v41 )
                {
                  v42 = *(_BYTE *)(a5 + 5) + 1;
                  *(_BYTE *)(a5 + 5) = v42;
                  if ( !v42 )
                  {
                    v43 = *(_BYTE *)(a5 + 4) + 1;
                    *(_BYTE *)(a5 + 4) = v43;
                    if ( !v43 )
                    {
                      v44 = *(_BYTE *)(a5 + 3) + 1;
                      *(_BYTE *)(a5 + 3) = v44;
                      if ( !v44 )
                      {
                        v45 = *(_BYTE *)(a5 + 2) + 1;
                        *(_BYTE *)(a5 + 2) = v45;
                        if ( !v45 )
                        {
                          v46 = *(_BYTE *)(a5 + 1) + 1;
                          *(_BYTE *)(a5 + 1) = v46;
                          if ( !v46 )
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

    v47 = (unsigned int)&a2[v11];
    v48 = v9 + v11;
    v49 = (unsigned int)&a2[v11 + 4];
    v50 = v9 + v11 + 4;
    v51 = v8 >> 2;
    v52 = &s[v11];
    v53 = (unsigned int)&a2[v11] >= v50;
    if ( (unsigned int)&a2[v11] < v50 )
    {
      v53 = v48 >= v49;
    }

    v54 = v52 + 4;
    v55 = v53;
    v56 = v47 >= (unsigned int)v54;
    if ( v47 < (unsigned int)v54 )
    {
      v56 = (unsigned int)v52 >= v49;
    }

    v57 = v56;
    v58 = v57 & v55;
    if ( v8 > 3 )
    {
      LOBYTE(v57) = v58 & 1;
    }
    else
    {
      LOBYTE(v57) = 0;
    }

    if ( (((unsigned __int8)(v48 | v47) | (unsigned __int8)v52) & 3) != 0 )
    {
      v57 = 0;
    }

    v59 = v57 ^ 1;
    if ( !v51 )
    {
      v59 |= 1u;
    }

    v60 = v8 - 1;
    if ( v59 )
    {
      v62 = v11;
    }
    else
    {
      v61 = 0;
      v66 = 4 * v51;
      do
      {
        ++v59;
        *(_DWORD *)(v47 + v61) = *(_DWORD *)&v52[v61] ^ *(_DWORD *)(v48 + v61);
        v61 += 4;
      }
      while ( v51 > v59 );

      result = (char *)(4 * v51);
      v60 -= v66;
      v62 = v66 + v11;
      if ( v8 == v66 )
      {
        goto LABEL_x47A;
      }
    }

    result = (char *)(v62 + v60 + 1);
    do
    {
      a2[v62] = *(_BYTE *)(v9 + v62) ^ s[v62];
      ++v62;
    }
    while ( (char *)v62 != result );

LABEL_x47A:
    v11 += v8;
  }

  *a7 = v11;
  return result;
}
