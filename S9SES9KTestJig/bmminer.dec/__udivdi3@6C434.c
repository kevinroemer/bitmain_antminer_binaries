int __fastcall _udivdi3(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r4
  unsigned int v6; // r7
  unsigned int v7; // r8
  unsigned int v8; // r3
  unsigned int v9; // r5
  int v10; // r6
  unsigned int v11; // r0
  unsigned int v12; // r3
  bool v13; // cf
  unsigned int v14; // r7
  unsigned int v15; // r0
  unsigned int v16; // r9
  unsigned int v17; // r4
  int result; // r0
  unsigned int v19; // r4
  bool v20; // cc
  unsigned int v21; // r3
  unsigned int v22; // r8
  int v23; // r9
  unsigned int v24; // r5
  int v25; // r10
  int v26; // r5
  unsigned int v27; // r0
  unsigned int v28; // r1
  unsigned int v29; // r7
  unsigned int v30; // r0
  unsigned int v31; // r9
  unsigned int v32; // r4
  unsigned int v33; // r7
  unsigned int v34; // r10
  unsigned int v35; // r8
  unsigned int v36; // r9
  unsigned int v37; // r5
  int v38; // r3
  unsigned int v39; // r0
  unsigned int v40; // r7
  unsigned int v41; // r2
  unsigned int v42; // r7
  int v43; // r0
  unsigned int v44; // r11
  unsigned int v45; // r1
  unsigned int v46; // r11
  unsigned __int64 v47; // r2
  _BOOL4 v48; // r6
  unsigned int v49; // r10
  unsigned int v50; // r5
  unsigned int v51; // r0
  unsigned int v52; // r1
  unsigned int v53; // r11
  unsigned int v54; // r0
  int v55; // r1
  unsigned int v56; // r5
  unsigned int v57; // r1

  v5 = a3;
  v6 = a1;
  v7 = a2;
  if ( a4 )
  {
    if ( a4 <= a2 )
    {
      v19 = __clz(a4);
      if ( v19 )
      {
        v33 = a2 >> (32 - v19);
        v34 = a3 << v19;
        v35 = (a3 >> (32 - v19)) | (a4 << v19);
        v36 = HIWORD(v35);
        v37 = (a2 << v19) | (a1 >> (32 - v19));
        v38 = v33 / HIWORD(v35);
        v39 = (unsigned __int16)v35 * v38;
        v40 = HIWORD(v37) | ((v33 % HIWORD(v35)) << 16);
        if ( v39 > v40 )
        {
          v13 = __CFADD__(v40, v35);
          v40 += v35;
          if ( v13 || v39 <= v40 )
          {
            --v38;
          }
          else
          {
            v38 -= 2;
            v40 += v35;
          }
        }

        v41 = v40 - v39;
        v42 = (v40 - v39) % v36;
        v43 = v41 / v36;
        v44 = (unsigned __int16)v35 * (v41 / v36);
        v45 = (unsigned __int16)v37 | (v42 << 16);
        if ( v44 > v45 )
        {
          v13 = __CFADD__(v45, v35);
          v45 += v35;
          if ( v13 || v44 <= v45 )
          {
            --v43;
          }
          else
          {
            v43 -= 2;
            v45 += v35;
          }
        }

        result = v43 | (v38 << 16);
        v46 = v45 - v44;
        v47 = (unsigned int)result * (unsigned __int64)v34;
        if ( v46 < HIDWORD(v47) || (a1 << v19 < (unsigned int)v47 ? (v48 = v46 == HIDWORD(v47)) : (v48 = 0), v48) )
        {
          --result;
        }
      }
      else
      {
        v20 = a4 > a2;
        if ( a4 >= a2 )
        {
          v20 = a3 > a1;
        }

        return !v20;
      }
    }
    else
    {
      return 0;
    }
  }

  else if ( a3 <= a2 )
  {
    if ( !a3 )
    {
      v5 = 1 / 0u;
    }

    v21 = __clz(v5);
    if ( v21 )
    {
      v5 <<= v21;
      v49 = a2 >> (32 - v21);
      v22 = HIWORD(v5);
      v23 = (unsigned __int16)v5;
      v6 = a1 << v21;
      v50 = (a2 << v21) | (a1 >> (32 - v21));
      v51 = (unsigned __int16)v5 * (v49 / HIWORD(v5));
      v52 = HIWORD(v50) | ((v49 % HIWORD(v5)) << 16);
      if ( v51 > v52 )
      {
        v13 = __CFADD__(v52, v5);
        v52 += v5;
        if ( !v13 && v51 > v52 )
        {
          v52 += v5;
        }
      }

      v53 = (v52 - v51) % v22;
      v54 = (v52 - v51) / v22;
      v55 = (unsigned __int16)v50;
      v56 = (unsigned __int16)v5 * v54;
      v57 = v55 | (v53 << 16);
      if ( v56 > v57 )
      {
        v13 = __CFADD__(v57, v5);
        v57 += v5;
        if ( !v13 && v56 > v57 )
        {
          v57 += v5;
        }
      }

      v24 = v57 - v56;
    }
    else
    {
      v22 = HIWORD(v5);
      v23 = (unsigned __int16)v5;
      v24 = a2 - v5;
    }

    v25 = v24 % v22;
    v26 = v24 / v22;
    v27 = v23 * v26;
    v28 = HIWORD(v6) | (v25 << 16);
    if ( v23 * v26 > v28 )
    {
      v13 = __CFADD__(v28, v5);
      v28 += v5;
      if ( v13 || v27 <= v28 )
      {
        --v26;
      }
      else
      {
        v26 -= 2;
        v28 += v5;
      }
    }

    v29 = (unsigned __int16)v6 | (((v28 - v27) % v22) << 16);
    v30 = (v28 - v27) / v22;
    v31 = v23 * v30;
    if ( v31 > v29 )
    {
      v13 = __CFADD__(v29, v5);
      v32 = v29 + v5;
      if ( v13 || v31 <= v32 )
      {
        --v30;
      }
      else
      {
        v30 -= 2;
      }
    }

    return v30 | (v26 << 16);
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
    v10 = v7 / HIWORD(v5);
    v11 = (unsigned __int16)v5 * v10;
    v12 = HIWORD(v6) | ((v7 % HIWORD(v5)) << 16);
    if ( v11 > v12 )
    {
      v13 = __CFADD__(v12, v5);
      v12 += v5;
      if ( v13 || v11 <= v12 )
      {
        --v10;
      }
      else
      {
        v10 -= 2;
        v12 += v5;
      }
    }

    v14 = (unsigned __int16)v6 | (((v12 - v11) % v9) << 16);
    v15 = (v12 - v11) / v9;
    v16 = (unsigned __int16)v5 * v15;
    if ( v16 > v14 )
    {
      v13 = __CFADD__(v14, v5);
      v17 = v14 + v5;
      if ( v13 || v16 <= v17 )
      {
        --v15;
      }
      else
      {
        v15 -= 2;
      }
    }

    return v15 | (v10 << 16);
  }

  return result;
}
