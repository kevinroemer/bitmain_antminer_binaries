// time.Duration.format
int __gostk time_Duration_format(__int64 d, uint8 (*buf)[32])
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  __int64 v5; // r4
  uint8 *v6; // r8
  int v7; // r0
  int v8; // r1
  unsigned int v9; // r2
  _BOOL4 v10; // r6
  uint8 *v11; // r7
  int v12; // r0
  _BOOL4 v13; // r1
  int v14; // r2
  unsigned __int64 v15; // kr18_8
  unsigned __int64 v16; // r4
  _BOOL4 v17; // r5
  int v18; // r0
  unsigned int v19; // r0
  unsigned __int64 v20; // kr20_8
  unsigned __int64 v21; // r4
  int v22; // r4
  unsigned int v23; // r1
  unsigned int v24; // r12
  __int64 v25; // kr30_8
  unsigned int v26; // kr08_4
  unsigned int v27; // r2
  unsigned int v28; // r3
  unsigned int v29; // r0
  unsigned int v30; // r2
  unsigned __int64 v31; // r4
  unsigned int v32; // r3
  unsigned int v33; // r6
  unsigned int v34; // r3
  uint8 *v35; // r6
  bool v36; // nf
  int v37; // r11
  int v38; // r0
  __int64 v39; // r8
  unsigned int v40; // r6
  unsigned int v41; // kr0C_4
  __int64 v42; // kr78_8
  char v43; // r3
  unsigned int v44; // r0
  unsigned int v45; // r7
  unsigned int v46; // r5
  __int64 v47; // kr80_8
  unsigned int v48; // kr10_4
  unsigned int v49; // r4
  int v50; // r7
  unsigned int v51; // r8
  char v52; // r2
  unsigned __int64 v53; // kr98_8
  unsigned __int64 v54; // r4
  _BOOL4 v55; // r5
  int v56; // r0
  unsigned int v57; // r0
  unsigned int v58; // r1
  unsigned int v59; // r2
  unsigned int v60; // r6
  unsigned int v61; // kr14_4
  unsigned __int64 v62; // krB0_8
  int v63; // [sp+18h] [bp-18h]
  int v64; // [sp+1Ch] [bp-14h]
  unsigned __int64 v65; // [sp+20h] [bp-10h]
  unsigned __int64 v66; // [sp+28h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(d);
  if ( d >= 0 )
  {
    v5 = d;
  }
  else
  {
    v5 = -d;
  }

  if ( (unsigned int)v5 < 1000000000 && HIDWORD(v5) == 0 )
  {
    v6 = (uint8 *)buf;
    (*buf)[31] = 115;
    if ( HIDWORD(v5) == 0 && (_DWORD)v5 == 0 )
    {
      (*buf)[30] = 48;
      return 30;
    }

    if ( (unsigned int)v5 < 1000 && HIDWORD(v5) == 0 )
    {
      (*buf)[30] = 110;
      v7 = 0;
      v8 = 30;
    }

    else if ( (unsigned int)v5 < 1000000 && HIDWORD(v5) == 0 )
    {
      if ( "µ" != (char *)&(*buf)[29] )
      {
        runtime_memmove();
        v4 = HIDWORD(d);
        v6 = (uint8 *)buf;
      }

      v7 = 3;
      v8 = 29;
    }
    else
    {
      (*buf)[30] = 109;
      v7 = 6;
      v8 = 30;
    }

    v9 = v8;
    v10 = 0;
    while ( v7 > 0 )
    {
      v64 = v7;
      v53 = __PAIR64__(HIDWORD(v5) / 10 + 1, (unsigned int)v5 / 10)
          + 429496729LL * (HIDWORD(v5) % 10)
          + ((unsigned int)v5 % 10 + 6 * (HIDWORD(v5) % 10)) / 10;
      v54 = v5 - 10 * v53;
      v55 = v10 || HIDWORD(v54) != 0 || (_DWORD)v54 != 0;
      if ( v55 )
      {
        v56 = v8 - 1;
        if ( v9 <= v8 - 1 )
        {
          runtime_panicIndex();
        }

        (*buf)[v56] = v54 + 48;
      }
      else
      {
        v56 = v8;
      }

      v10 = v55;
      v8 = v56;
      v6 = (uint8 *)buf;
      v7 = v64 - 1;
      v5 = v53;
      v4 = HIDWORD(d);
    }

    if ( v10 )
    {
      v57 = v8 - 1;
      if ( v9 <= v8 - 1 )
      {
        runtime_panicIndex();
      }

      v6[v57] = 46;
    }
    else
    {
      v57 = v8;
    }

    if ( v57 > 32 )
    {
      runtime_panicSliceAlen();
    }

    if ( HIDWORD(v5) == 0 && (_DWORD)v5 == 0 )
    {
      v59 = v57 - 1;
      if ( v57 < v57 - 1 )
      {
        runtime_panicIndex();
      }

      v6[v59] = 48;
      v36 = v4 < 0;
    }
    else
    {
      v58 = v57;
      while ( HIDWORD(v5) == 0 && (_DWORD)v5 != 0 || HIDWORD(v5) != 0 )
      {
        --v57;
        v60 = HIDWORD(v5) / 10;
        HIDWORD(v5) %= 10u;
        v61 = (unsigned int)v5 % 10 + 6 * HIDWORD(v5);
        v62 = __PAIR64__(v60 + 1, (unsigned int)v5 / 10) + 429496729LL * HIDWORD(v5);
        LOBYTE(v5) = v5 - 10 * ((unsigned int)v5 / 10 - 103 * BYTE4(v5) + v61 / 10);
        if ( v58 <= v57 )
        {
          runtime_panicIndex();
        }

        v6[v57] = v5 + 48;
        v4 = HIDWORD(d);
        v5 = v62 + v61 / 10;
      }

      v36 = v4 < 0;
      v59 = v57;
    }

    v11 = v6;
    v22 = v59;
  }
  else
  {
    v11 = (uint8 *)buf;
    (*buf)[31] = 115;
    v12 = 0;
    v13 = 0;
    v14 = 31;
    while ( v12 < 9 )
    {
      v63 = v12;
      v15 = __PAIR64__(((unsigned int)v12 >= 9) + HIDWORD(v5) / 10, (unsigned int)v5 / 10)
          + 429496729LL * (HIDWORD(v5) % 10)
          + ((unsigned int)v5 % 10 + 6 * (HIDWORD(v5) % 10)) / 10;
      v16 = v5 - 10 * v15;
      v17 = v13 || HIDWORD(v16) != 0 || (_DWORD)v16 != 0;
      if ( v17 )
      {
        v18 = v14 - 1;
        if ( (unsigned int)(v14 - 1) >= 31 )
        {
          runtime_panicIndex();
        }

        (*buf)[v18] = v16 + 48;
      }
      else
      {
        v18 = v14;
      }

      v13 = v17;
      v14 = v18;
      v12 = v63 + 1;
      v5 = v15;
    }

    if ( v13 )
    {
      v19 = v14 - 1;
      if ( (unsigned int)(v14 - 1) >= 31 )
      {
        runtime_panicIndex();
      }

      (*buf)[v19] = 46;
    }
    else
    {
      v19 = v14;
    }

    if ( v19 > 32 )
    {
      runtime_panicSliceAlen();
    }

    v20 = 71582788LL * (HIDWORD(v5) % 60)
        + __PAIR64__((v19 >= 32) + HIDWORD(v5) / 60, (unsigned int)v5 / 60)
        + ((unsigned int)v5 % 60 + 16 * (HIDWORD(v5) % 60)) / 60;
    v21 = v5 - 60 * v20;
    if ( HIDWORD(v21) == 0 && (_DWORD)v21 == 0 )
    {
      v22 = v19 - 1;
      if ( v19 < v19 - 1 )
      {
        runtime_panicIndex();
      }

      (*buf)[v22] = 48;
    }
    else
    {
      v66 = v20;
      v23 = v19;
      while ( HIDWORD(v21) == 0 && (_DWORD)v21 != 0 || HIDWORD(v21) != 0 )
      {
        --v19;
        v24 = HIDWORD(v21) / 10;
        HIDWORD(v21) %= 10u;
        v25 = 429496729LL * HIDWORD(v21);
        v26 = (unsigned int)v21 % 10 + 6 * HIDWORD(v21);
        v27 = (__PAIR64__(v24 + 1, (unsigned int)v21 / 10) + v25) >> 32;
        v28 = (unsigned int)v21 / 10 + v25;
        LOBYTE(v21) = v21 - 10 * (v28 + v26 / 10);
        if ( v23 <= v19 )
        {
          runtime_panicIndex();
        }

        (*buf)[v19] = v21 + 48;
        v21 = __PAIR64__(v27, v28) + v26 / 10;
        v20 = v66;
      }

      v22 = v19;
    }

    if ( HIDWORD(v20) != 0 || HIDWORD(v20) == 0 && (_DWORD)v20 != 0 )
    {
      v29 = v22 - 1;
      if ( (unsigned int)(v22 - 1) >= 32 )
      {
        runtime_panicIndex();
      }

      (*buf)[v29] = 109;
      HIDWORD(v31) = (71582788LL * (HIDWORD(v20) % 60)
                    + __PAIR64__(((unsigned int)(v22 - 1) >= 32) + HIDWORD(v20) / 60, (unsigned int)v20 / 60)
                    + ((unsigned int)v20 % 60 + 16 * (HIDWORD(v20) % 60)) / 60) >> 32;
      v30 = 71582788 * (HIDWORD(v20) % 60)
          + (unsigned int)v20 / 60
          + ((unsigned int)v20 % 60 + 16 * (HIDWORD(v20) % 60)) / 60;
      v33 = (v20
           - 60
           * (71582788LL * (HIDWORD(v20) % 60)
            + __PAIR64__(((unsigned int)(v22 - 1) >= 32) + HIDWORD(v20) / 60, (unsigned int)v20 / 60)
            + ((unsigned int)v20 % 60 + 16 * (HIDWORD(v20) % 60)) / 60)) >> 32;
      v32 = v20 - 60 * v30;
      if ( v33 == 0 && (_DWORD)v20 == 60 * v30 )
      {
        v34 = v22 - 2;
        if ( v22 - 2 >= v29 )
        {
          runtime_panicIndex();
        }

        v35 = (uint8 *)buf;
        (*buf)[v34] = 48;
      }
      else
      {
        v65 = __PAIR64__(HIDWORD(v31), v30);
        while ( v33 == 0 && v32 != 0 || v33 != 0 )
        {
          --v29;
          LODWORD(v39) = v32 / 10;
          HIDWORD(v39) = v33 / 10;
          v40 = v33 % 10;
          v41 = v32 % 10 + 6 * v40;
          ++HIDWORD(v39);
          v42 = v39 + 429496729LL * v40;
          v43 = v32 - 10 * (v32 / 10 - 103 * v40 + v41 / 10);
          if ( v29 >= v22 - 1 )
          {
            runtime_panicIndex();
          }

          v33 = (v42 + (unsigned __int64)(v41 / 10)) >> 32;
          (*buf)[v29] = v43 + 48;
          HIDWORD(v31) = HIDWORD(v65);
          v30 = v65;
          v32 = v42 + v41 / 10;
        }

        v35 = (uint8 *)buf;
        v34 = v29;
      }

      if ( HIDWORD(v31) != 0 || v30 != 0 && HIDWORD(v31) == 0 )
      {
        v44 = v34 - 1;
        if ( v34 - 1 >= 32 )
        {
          runtime_panicIndex();
        }

        v35[v44] = 104;
        while ( HIDWORD(v31) == 0 && v30 != 0 || HIDWORD(v31) != 0 )
        {
          --v44;
          v45 = HIDWORD(v31) / 10;
          v46 = HIDWORD(v31) % 10;
          v47 = 429496729LL * v46;
          v48 = v30 % 10 + 6 * v46;
          v49 = v30 / 10 + v47;
          v50 = v45 + 1 + __CFADD__(v30 / 10, (_DWORD)v47) + HIDWORD(v47);
          v51 = v49 + v48 / 10;
          v52 = v30 - 10 * v51;
          if ( v44 >= v34 - 1 )
          {
            runtime_panicIndex();
          }

          v31 = __PAIR64__(v50, v49) + v48 / 10;
          v35[v44] = v52 + 48;
          v30 = v51;
        }

        v36 = d < 0;
        v34 = v44;
      }
      else
      {
        v36 = d < 0;
      }

      v11 = v35;
      v22 = v34;
    }
    else
    {
      v36 = d < 0;
    }
  }

  if ( !v36 )
  {
    return v22;
  }

  v38 = v22 - 1;
  if ( (unsigned int)(v22 - 1) >= 32 )
  {
    runtime_panicIndex();
  }

  v37 = (char)*v11;
  v11[v38] = 45;
  return v38;
}
