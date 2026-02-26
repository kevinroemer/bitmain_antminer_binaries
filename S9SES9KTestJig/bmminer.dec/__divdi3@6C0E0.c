unsigned __int64 __fastcall _divdi3(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r4
  unsigned int v5; // r6
  unsigned int v6; // r5
  unsigned int v7; // r8
  unsigned int v8; // r3
  unsigned int v9; // r7
  int v10; // r10
  int v11; // r8
  unsigned int v12; // r0
  unsigned int v13; // r3
  unsigned int v14; // r5
  unsigned int v15; // r0
  unsigned int v16; // r9
  unsigned int v17; // r5
  int v18; // r0
  int v19; // r7
  unsigned __int64 v20; // r2
  unsigned int v22; // r6
  bool v23; // cc
  unsigned int v24; // r3
  unsigned int v25; // r9
  int v26; // r10
  unsigned int v27; // r8
  int v28; // r11
  int v29; // r8
  unsigned int v30; // r0
  unsigned int v31; // r1
  unsigned int v32; // r0
  unsigned int v33; // r10
  unsigned int v34; // r5
  unsigned int v35; // r5
  bool v36; // cf
  unsigned int v37; // r7
  unsigned int v38; // r8
  int v39; // r11
  int v40; // r7
  unsigned int v41; // r0
  unsigned int v42; // r3
  unsigned int v43; // r0
  unsigned int v44; // r3
  unsigned int v45; // r1
  unsigned int v46; // r9
  unsigned int v47; // r11
  unsigned int v48; // r8
  unsigned int v49; // r10
  int v50; // r2
  unsigned int v51; // r0
  unsigned int v52; // r3
  unsigned int v53; // r1
  unsigned int v54; // r0
  unsigned int v55; // r7
  unsigned int v56; // r1
  unsigned int v57; // r7
  unsigned __int64 v58; // r2
  bool v59; // r3
  unsigned int v60; // [sp+0h] [bp-Ch]
  unsigned int v61; // [sp+4h] [bp-8h]

  if ( (a2 & 2147483648) != 0 )
  {
    v36 = a1 == 0;
    a1 = -a1;
    a2 -= 2 * a2 + !v36;
    v4 = -1;
  }
  else
  {
    v4 = 0;
  }

  if ( (a4 & 2147483648) != 0 )
  {
    v4 = ~v4;
    v36 = a3 == 0;
    a3 = -a3;
    a4 -= 2 * a4 + !v36;
  }

  v5 = a3;
  v6 = a1;
  v7 = a2;
  if ( a4 )
  {
    if ( a4 <= a2 )
    {
      v22 = __clz(a4);
      if ( v22 )
      {
        v46 = a3 << v22;
        v47 = (a3 >> (32 - v22)) | (a4 << v22);
        v48 = HIWORD(v47);
        v49 = (a1 >> (32 - v22)) | (a2 << v22);
        v50 = (a2 >> (32 - v22)) / HIWORD(v47);
        v51 = (unsigned __int16)v47 * v50;
        v52 = HIWORD(v49) | (((a2 >> (32 - v22)) % HIWORD(v47)) << 16);
        if ( v51 > v52 )
        {
          v36 = __CFADD__(v52, v47);
          v52 += v47;
          if ( v36 || v51 <= v52 )
          {
            --v50;
          }
          else
          {
            v50 -= 2;
            v52 += v47;
          }
        }

        v53 = (v52 - v51) % v48;
        v54 = (v52 - v51) / v48;
        v55 = (unsigned __int16)v47 * v54;
        v56 = (unsigned __int16)v49 | (v53 << 16);
        if ( v55 > v56 )
        {
          v36 = __CFADD__(v56, v47);
          v56 += v47;
          if ( v36 || v55 <= v56 )
          {
            --v54;
          }
          else
          {
            v54 -= 2;
            v56 += v47;
          }
        }

        v18 = v54 | (v50 << 16);
        v57 = v56 - v55;
        v58 = (unsigned int)v18 * (unsigned __int64)v46;
        if ( v57 < HIDWORD(v58)
          || ((v59 = v57 == HIDWORD(v58), v6 << v22 < (unsigned int)v58) ? (v19 = v59) : (v19 = 0), v19) )
        {
          --v18;
          v19 = 0;
        }
      }
      else
      {
        v23 = a4 > a2;
        if ( a4 >= a2 )
        {
          v23 = a3 > a1;
        }

        if ( v23 )
        {
          v19 = 0;
          v18 = 0;
        }
        else
        {
          v18 = 1;
          v19 = 0;
        }
      }
    }
    else
    {
      v19 = 0;
      v18 = 0;
    }
  }

  else if ( a3 <= a2 )
  {
    if ( !a3 )
    {
      v5 = 1 / 0u;
    }

    v24 = __clz(v5);
    if ( v24 )
    {
      v5 <<= v24;
      v37 = a2 >> (32 - v24);
      v25 = HIWORD(v5);
      v26 = (unsigned __int16)v5;
      v6 = a1 << v24;
      v38 = (a1 >> (32 - v24)) | (a2 << v24);
      v39 = v37 % HIWORD(v5);
      v40 = v37 / HIWORD(v5);
      v41 = (unsigned __int16)v5 * v40;
      v42 = HIWORD(v38) | (v39 << 16);
      if ( v41 > v42 )
      {
        v36 = __CFADD__(v42, v5);
        v42 += v5;
        if ( v36 || v41 <= v42 )
        {
          --v40;
        }
        else
        {
          v40 -= 2;
          v42 += v5;
        }
      }

      v60 = (v42 - v41) % v25;
      v43 = (v42 - v41) / v25;
      v44 = (unsigned __int16)v5 * v43;
      v45 = (unsigned __int16)v38 | (v60 << 16);
      if ( v44 > v45 )
      {
        v36 = __CFADD__(v45, v5);
        v45 += v5;
        if ( v36 || v44 <= v45 )
        {
          --v43;
        }
        else
        {
          v43 -= 2;
          v45 += v5;
        }
      }

      v19 = v43 | (v40 << 16);
      v27 = v45 - v44;
    }
    else
    {
      v25 = HIWORD(v5);
      v26 = (unsigned __int16)v5;
      v27 = a2 - v5;
      v19 = 1;
    }

    v28 = v27 % v25;
    v29 = v27 / v25;
    v30 = v26 * v29;
    v31 = HIWORD(v6) | (v28 << 16);
    if ( v26 * v29 > v31 )
    {
      v36 = __CFADD__(v31, v5);
      v31 += v5;
      if ( v36 || v30 <= v31 )
      {
        --v29;
      }
      else
      {
        v29 -= 2;
        v31 += v5;
      }
    }

    v61 = (v31 - v30) % v25;
    v32 = (v31 - v30) / v25;
    v33 = v26 * v32;
    v34 = (unsigned __int16)v6 | (v61 << 16);
    if ( v33 > v34 )
    {
      v36 = __CFADD__(v34, v5);
      v35 = v34 + v5;
      if ( v36 || v33 <= v35 )
      {
        --v32;
      }
      else
      {
        v32 -= 2;
      }
    }

    v18 = v32 | (v29 << 16);
  }
  else
  {
    v8 = __clz(a3);
    if ( v8 )
    {
      v5 = a3 << v8;
      v6 = a1 << v8;
      v7 = (a1 >> (32 - v8)) | (a2 << v8);
    }

    v9 = HIWORD(v5);
    v10 = v7 % HIWORD(v5);
    v11 = v7 / HIWORD(v5);
    v12 = (unsigned __int16)v5 * v11;
    v13 = HIWORD(v6) | (v10 << 16);
    if ( v12 > v13 )
    {
      v36 = __CFADD__(v13, v5);
      v13 += v5;
      if ( v36 || v12 <= v13 )
      {
        --v11;
      }
      else
      {
        v11 -= 2;
        v13 += v5;
      }
    }

    v14 = (unsigned __int16)v6 | (((v13 - v12) % v9) << 16);
    v15 = (v13 - v12) / v9;
    v16 = (unsigned __int16)v5 * v15;
    if ( v16 > v14 )
    {
      v36 = __CFADD__(v14, v5);
      v17 = v14 + v5;
      if ( v36 || v16 <= v17 )
      {
        --v15;
      }
      else
      {
        v15 -= 2;
      }
    }

    v18 = v15 | (v11 << 16);
    v19 = 0;
  }

  v20 = __PAIR64__(v19, v18);
  if ( v4 )
  {
    LODWORD(v20) = -v18;
    HIDWORD(v20) = v19 - (2 * v19 + (v18 != 0));
  }

  return v20;
}
