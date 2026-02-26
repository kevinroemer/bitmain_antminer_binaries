// time.nextStdChunk
retval_DFF58 __gostk time_nextStdChunk(string layout)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r3
  unsigned int len; // r4
  unsigned __int32 j; // r0
  uint8 v6; // r5
  int v7; // r6
  uint8 *v8; // r7
  unsigned __int32 v9; // r1
  int v10; // r2
  unsigned __int32 v11; // r1
  int v12; // r2
  unsigned __int32 v13; // r1
  unsigned __int32 v14; // r1
  unsigned __int32 v15; // r1
  signed int v16; // r5
  int v17; // r7
  unsigned int v18; // r5
  uint8 v19; // r6
  unsigned int v20; // r6
  unsigned __int32 v21; // r1
  unsigned __int32 v22; // r5
  int v23; // r2
  int v24; // r6
  unsigned __int32 v25; // r1
  bool v26; // zf
  unsigned __int32 v27; // r9
  int v28; // r8
  unsigned int v29; // r5
  unsigned __int32 v30; // r1
  int v31; // r2
  unsigned __int32 v32; // r1
  int v33; // r2
  unsigned __int32 v34; // r1
  unsigned __int32 v35; // r1
  unsigned __int32 v36; // r1
  unsigned int v37; // r5
  unsigned __int32 v38; // r6
  uint8 *v39; // r8
  unsigned int v40; // r6
  unsigned int v41; // r5
  unsigned __int32 v42; // r0
  unsigned __int32 v43; // r0
  unsigned __int32 v44; // r0
  unsigned __int32 v45; // r0
  unsigned __int32 v46; // r0
  unsigned int v47; // r2
  unsigned __int32 v48; // r4
  uint8 *v49; // r5
  unsigned __int32 v50; // r0
  unsigned int v51; // r2
  unsigned __int32 v52; // r0
  unsigned __int32 v53; // r1
  unsigned __int32 v54; // r0
  unsigned __int32 v55; // r0
  unsigned __int32 v56; // r0
  unsigned __int32 v57; // r0
  unsigned __int32 v58; // r0
  unsigned __int32 v59; // r0
  unsigned __int32 v60; // r0
  unsigned __int32 v61; // r0
  unsigned __int32 v62; // r0
  unsigned __int32 v63; // r0
  unsigned int v64; // r1
  bool v65; // cf
  unsigned __int32 v66; // r0
  unsigned __int32 v67; // r0
  unsigned __int32 v68; // r0
  unsigned __int32 v69; // r0
  bool v70; // cc
  int v71; // r1
  __int16 v72; // r2
  int v73; // r2
  unsigned __int8 v74; // [sp+10h] [bp-14h]
  int i; // [sp+14h] [bp-10h]
  unsigned __int32 v76; // [sp+18h] [bp-Ch]
  unsigned __int32 v77; // [sp+1Ch] [bp-8h]
  unsigned __int32 v78; // [sp+1Ch] [bp-8h]
  unsigned __int32 v79; // [sp+1Ch] [bp-8h]
  unsigned __int32 v80; // [sp+1Ch] [bp-8h]
  unsigned __int32 v81; // [sp+1Ch] [bp-8h]
  uint8 *v82; // [sp+20h] [bp-4h]
  retval_DFF58 prefix; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  str = layout.str;
  len = layout.len;
  for ( j = 0; ; ++j )
  {
    if ( (int)len <= (int)j )
    {
      prefix.prefix.str = str;
      prefix.prefix.len = len;
      prefix.std = 0;
      prefix.suffix.str = nullptr;
      prefix.suffix.len = 0;
      return prefix;
    }

    i = j;
    v6 = str[j];
    v7 = v6;
    v8 = &str[j];
    v82 = &str[j];
    if ( v6 > 51u )
    {
      break;
    }

    if ( v6 > 46u )
    {
      if ( v6 > 49u )
      {
        if ( v6 == 50 )
        {
          v53 = j + 4;
          if ( (int)len < (int)(j + 4) )
          {
            goto LABEL_xE097C;
          }

          if ( len < j + 4 )
          {
            runtime_panicSliceAlen();
          }

          if ( j > v53 )
          {
            runtime_panicSliceB();
          }

          if ( v6 == 50 && v8[1] == 48 && v8[2] == 48 && v8[3] == 54 )
          {
            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 275;
            v54 = len - j;
            prefix.suffix.str = &str[v53 & ((int)(4 - v54) >> 31)];
            prefix.suffix.len = v54 - 4;
          }
          else
          {
LABEL_xE097C:
            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 263;
            prefix.suffix.str = &str[(j + 1) & ((int)(1 - (len - j)) >> 31)];
            prefix.suffix.len = len - j - 1;
          }
        }
        else
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 525;
          prefix.suffix.str = &str[(j + 1) & ((int)(1 - (len - j)) >> 31)];
          prefix.suffix.len = len - j - 1;
        }

        return prefix;
      }

      if ( v6 == 48 )
      {
        v18 = j + 2;
        if ( (int)len >= (int)(j + 2) )
        {
          if ( len <= j + 1 )
          {
            runtime_panicIndex();
          }

          v19 = str[j + 1];
          if ( v19 >= 49u && v19 <= 54u )
          {
            if ( len < v18 )
            {
              runtime_panicSliceB();
            }

            v47 = (unsigned __int8)(v19 - 49);
            v48 = len - j;
            v49 = &str[v18 & ((int)(2 - v48) >> 31)];
            if ( v47 >= 6 )
            {
              runtime_panicIndex();
            }

            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = time_std0x[v47];
            prefix.suffix.str = v49;
            prefix.suffix.len = v48 - 2;
            return prefix;
          }
        }

        v20 = j + 3;
        if ( (int)len >= (int)(j + 3) )
        {
          if ( len <= j + 1 )
          {
            runtime_panicIndex();
          }

          if ( str[j + 1] == 48 )
          {
            if ( len <= v18 )
            {
              runtime_panicIndex();
            }

            if ( str[v18] == 50 )
            {
              if ( len < v20 )
              {
                runtime_panicSliceB();
              }

              prefix.prefix.str = str;
              prefix.prefix.len = j;
              prefix.std = 267;
              v50 = len - j;
              prefix.suffix.str = &str[v20 & ((int)(3 - v50) >> 31)];
              prefix.suffix.len = v50 - 3;
              return prefix;
            }
          }
        }
      }

      else if ( v6 == 49 )
      {
        v51 = j + 2;
        if ( (int)len < (int)(j + 2) )
        {
          goto LABEL_xE08C8;
        }

        if ( len <= j + 1 )
        {
          runtime_panicIndex();
        }

        if ( str[j + 1] == 53 )
        {
          if ( len < v51 )
          {
            runtime_panicSliceB();
          }

          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 524;
          v52 = len - j;
          prefix.suffix.str = &str[v51 & ((int)(2 - v52) >> 31)];
          prefix.suffix.len = v52 - 2;
        }
        else
        {
LABEL_xE08C8:
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 259;
          prefix.suffix.str = &str[(j + 1) & ((int)(1 - (len - j)) >> 31)];
          prefix.suffix.len = len - j - 1;
        }

        return prefix;
      }
    }
    else
    {
      if ( v6 != 44 )
      {
        if ( v6 == 45 )
        {
          v9 = j + 7;
          if ( (int)len >= (int)(j + 7) )
          {
            if ( len < j + 7 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v9 )
            {
              runtime_panicSliceB();
            }

            v77 = j + 7;
            runtime_memequal();
            v9 = v77;
            str = layout.str;
            len = layout.len;
            v8 = v82;
            v10 = v74;
            j = i;
          }
          else
          {
            v10 = 0;
          }

          if ( v10 )
          {
            if ( len < v9 )
            {
              runtime_panicSliceB();
            }

            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 30;
            v46 = len - j;
            prefix.suffix.str = &str[v9 & ((int)(7 - v46) >> 31)];
            prefix.suffix.len = v46 - 7;
            return prefix;
          }

          v11 = j + 9;
          if ( (int)len >= (int)(j + 9) )
          {
            if ( len < j + 9 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v11 )
            {
              runtime_panicSliceB();
            }

            v78 = j + 9;
            runtime_memequal();
            v11 = v78;
            str = layout.str;
            len = layout.len;
            v8 = v82;
            v12 = v74;
            j = i;
          }
          else
          {
            v12 = 0;
          }

          if ( v12 )
          {
            if ( len < v11 )
            {
              runtime_panicSliceB();
            }

            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 33;
            v45 = len - j;
            prefix.suffix.str = &str[v11 & ((int)(9 - v45) >> 31)];
            prefix.suffix.len = v45 - 9;
            return prefix;
          }

          v13 = j + 5;
          if ( (int)len >= (int)(j + 5) )
          {
            if ( len < j + 5 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v13 )
            {
              runtime_panicSliceB();
            }

            if ( str[j] == 45 && v8[1] == 48 && v8[2] == 55 && v8[3] == 48 && v8[4] == 48 )
            {
              prefix.prefix.str = str;
              prefix.prefix.len = j;
              prefix.std = 29;
              v42 = len - j;
              prefix.suffix.str = &str[v13 & ((int)(5 - v42) >> 31)];
              prefix.suffix.len = v42 - 5;
              return prefix;
            }
          }

          v14 = j + 6;
          if ( (int)len >= (int)(j + 6) )
          {
            if ( len < j + 6 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v14 )
            {
              runtime_panicSliceB();
            }

            if ( str[j] == 45 && v8[1] == 48 && v8[2] == 55 && v8[3] == 58 && v8[4] == 48 && v8[5] == 48 )
            {
              prefix.prefix.str = str;
              prefix.prefix.len = j;
              prefix.std = 32;
              v43 = len - j;
              prefix.suffix.str = &str[v14 & ((int)(6 - v43) >> 31)];
              prefix.suffix.len = v43 - 6;
              return prefix;
            }
          }

          v15 = j + 3;
          if ( (int)len >= (int)(j + 3) )
          {
            if ( len < j + 3 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v15 )
            {
              runtime_panicSliceB();
            }

            if ( str[j] == 45 && v8[1] == 48 && v8[2] == 55 )
            {
              prefix.prefix.str = str;
              prefix.prefix.len = j;
              prefix.std = 31;
              v44 = len - j;
              prefix.suffix.str = &str[v15 & ((int)(3 - v44) >> 31)];
              prefix.suffix.len = v44 - 3;
              return prefix;
            }
          }

          continue;
        }

        if ( v6 != 46 )
        {
          continue;
        }
      }

      v16 = j + 1;
      if ( (int)len > (int)(j + 1) )
      {
        if ( len <= j + 1 )
        {
          runtime_panicIndex();
        }

        v17 = str[v16];
        if ( v17 == 48 || v17 == 57 )
        {
          while ( 1 )
          {
            v70 = (int)len <= v16;
            if ( (int)len <= v16 )
            {
              break;
            }

            if ( v17 != str[v16] )
            {
              v70 = (int)len <= v16;
              break;
            }

            ++v16;
          }

          if ( !v70 )
          {
            runtime_panicIndex();
          }

          if ( v17 == 57 )
          {
            v71 = 35;
          }
          else
          {
            v71 = 34;
          }

          v72 = v16 - j - 1;
          if ( v7 == 46 )
          {
            v73 = v71 | ((v72 & 0xFFF) << 16);
          }
          else
          {
            v73 = v71 | ((v72 & 0xFFF) << 16) | 0x10000000;
          }

          if ( len < v16 )
          {
            runtime_panicSliceB();
          }

          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = v73;
          prefix.suffix.str = &str[v16 & ((int)(v16 - len) >> 31)];
          prefix.suffix.len = len - v16;
          return prefix;
        }
      }
    }

LABEL_xDFF78:
    ;
  }

  if ( v6 <= 77u )
  {
    if ( v6 <= 53u )
    {
      prefix.prefix.str = str;
      prefix.prefix.len = j;
      if ( v6 == 52 )
      {
        prefix.std = 527;
      }
      else
      {
        prefix.std = 529;
      }

      prefix.suffix.str = &str[(j + 1) & ((int)(1 - (len - j)) >> 31)];
      prefix.suffix.len = len - j - 1;
      return prefix;
    }

    if ( v6 == 74 )
    {
      v21 = j + 3;
      if ( (int)len >= (int)(j + 3) )
      {
        if ( len < j + 3 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v21 )
        {
          runtime_panicSliceB();
        }

        if ( v6 == 74 && v8[1] == 97 && v8[2] == 110 )
        {
          v22 = j + 7;
          if ( (int)len >= (int)(j + 7) )
          {
            if ( len < j + 7 )
            {
              runtime_panicSliceAlen();
            }

            if ( j > v22 )
            {
              runtime_panicSliceB();
            }

            v79 = j + 3;
            v76 = j + 7;
            runtime_memequal();
            v21 = v79;
            str = layout.str;
            len = layout.len;
            v22 = v76;
            v23 = v74;
            j = i;
          }
          else
          {
            v23 = 0;
          }

          if ( v23 )
          {
            if ( len < v22 )
            {
              runtime_panicSliceB();
            }

            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 257;
            v55 = len - j;
            prefix.suffix.str = &str[v22 & ((int)(7 - v55) >> 31)];
            prefix.suffix.len = v55 - 7;
            return prefix;
          }

          v24 = v21 & ((int)(3 - (len - j)) >> 31);
          if ( len - j == 3 || (unsigned __int8)(str[v24] - 97) > 25u )
          {
            prefix.prefix.str = str;
            prefix.prefix.len = j;
            prefix.std = 258;
            prefix.suffix.str = &str[v24];
            prefix.suffix.len = len - j - 3;
            return prefix;
          }
        }
      }
    }

    else if ( v6 == 77 )
    {
      v25 = j + 3;
      if ( (int)len >= (int)(j + 3) )
      {
        if ( len < j + 3 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v25 )
        {
          runtime_panicSliceB();
        }

        v26 = v6 == 77;
        if ( v6 == 77 )
        {
          if ( v8[1] == 111 )
          {
            if ( v8[2] == 110 )
            {
              v27 = j + 6;
              if ( (int)len >= (int)(j + 6) )
              {
                if ( len < j + 6 )
                {
                  runtime_panicSliceAlen();
                }

                if ( j > v27 )
                {
                  runtime_panicSliceB();
                }

                if ( v8[3] == 100 && v8[4] == 97 && v8[5] == 121 )
                {
                  prefix.prefix.str = str;
                  prefix.prefix.len = j;
                  prefix.std = 261;
                  v56 = len - j;
                  prefix.suffix.str = &str[v27 & ((int)(6 - v56) >> 31)];
                  prefix.suffix.len = v56 - 6;
                  return prefix;
                }
              }

              v28 = v25 & ((int)(3 - (len - j)) >> 31);
              if ( len - j == 3 || (unsigned __int8)(str[v28] - 97) > 25u )
              {
                prefix.prefix.str = str;
                prefix.prefix.len = j;
                prefix.std = 262;
                prefix.suffix.str = &str[v28];
                prefix.suffix.len = len - j - 3;
                return prefix;
              }

              v26 = 1;
            }
            else
            {
              v26 = 1;
            }
          }
          else
          {
            v26 = 1;
          }
        }

        if ( v26 && v8[1] == 83 && v8[2] == 84 )
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 23;
          v57 = len - j;
          prefix.suffix.str = &str[v25 & ((int)(3 - v57) >> 31)];
          prefix.suffix.len = v57 - 3;
          return prefix;
        }
      }
    }

    goto LABEL_xDFF78;
  }

  if ( v6 <= 90u )
  {
    if ( v6 == 80 )
    {
      v29 = j + 2;
      if ( (int)len >= (int)(j + 2) )
      {
        if ( len <= j + 1 )
        {
          runtime_panicIndex();
        }

        if ( str[j + 1] == 77 )
        {
          if ( len < v29 )
          {
            runtime_panicSliceB();
          }

          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 533;
          v58 = len - j;
          prefix.suffix.str = &str[v29 & ((int)(2 - v58) >> 31)];
          prefix.suffix.len = v58 - 2;
          return prefix;
        }
      }
    }

    else if ( v6 == 90 )
    {
      v30 = j + 7;
      if ( (int)len >= (int)(j + 7) )
      {
        if ( len < j + 7 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v30 )
        {
          runtime_panicSliceB();
        }

        v80 = j + 7;
        runtime_memequal();
        v30 = v80;
        str = layout.str;
        len = layout.len;
        v8 = v82;
        v31 = v74;
        j = i;
      }
      else
      {
        v31 = 0;
      }

      if ( v31 )
      {
        if ( len < v30 )
        {
          runtime_panicSliceB();
        }

        prefix.prefix.str = str;
        prefix.prefix.len = j;
        prefix.std = 25;
        v63 = len - j;
        prefix.suffix.str = &str[v30 & ((int)(7 - v63) >> 31)];
        prefix.suffix.len = v63 - 7;
        return prefix;
      }

      v32 = j + 9;
      if ( (int)len >= (int)(j + 9) )
      {
        if ( len < j + 9 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v32 )
        {
          runtime_panicSliceB();
        }

        v81 = j + 9;
        runtime_memequal();
        v32 = v81;
        str = layout.str;
        len = layout.len;
        v8 = v82;
        v33 = v74;
        j = i;
      }
      else
      {
        v33 = 0;
      }

      if ( v33 )
      {
        if ( len < v32 )
        {
          runtime_panicSliceB();
        }

        prefix.prefix.str = str;
        prefix.prefix.len = j;
        prefix.std = 28;
        v62 = len - j;
        prefix.suffix.str = &str[v32 & ((int)(9 - v62) >> 31)];
        prefix.suffix.len = v62 - 9;
        return prefix;
      }

      v34 = j + 5;
      if ( (int)len >= (int)(j + 5) )
      {
        if ( len < j + 5 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v34 )
        {
          runtime_panicSliceB();
        }

        if ( str[j] == 90 && v8[1] == 48 && v8[2] == 55 && v8[3] == 48 && v8[4] == 48 )
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 24;
          v59 = len - j;
          prefix.suffix.str = &str[v34 & ((int)(5 - v59) >> 31)];
          prefix.suffix.len = v59 - 5;
          return prefix;
        }
      }

      v35 = j + 6;
      if ( (int)len >= (int)(j + 6) )
      {
        if ( len < j + 6 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v35 )
        {
          runtime_panicSliceB();
        }

        if ( str[j] == 90 && v8[1] == 48 && v8[2] == 55 && v8[3] == 58 && v8[4] == 48 && v8[5] == 48 )
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 27;
          v60 = len - j;
          prefix.suffix.str = &str[v35 & ((int)(6 - v60) >> 31)];
          prefix.suffix.len = v60 - 6;
          return prefix;
        }
      }

      v36 = j + 3;
      if ( (int)len >= (int)(j + 3) )
      {
        if ( len < j + 3 )
        {
          runtime_panicSliceAlen();
        }

        if ( j > v36 )
        {
          runtime_panicSliceB();
        }

        if ( str[j] == 90 && v8[1] == 48 && v8[2] == 55 )
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 26;
          v61 = len - j;
          prefix.suffix.str = &str[v36 & ((int)(3 - v61) >> 31)];
          prefix.suffix.len = v61 - 3;
          return prefix;
        }
      }
    }

    goto LABEL_xDFF78;
  }

  if ( v6 != 95 )
  {
    if ( v6 == 112 )
    {
      v41 = j + 2;
      if ( (int)len >= (int)(j + 2) )
      {
        if ( len <= j + 1 )
        {
          runtime_panicIndex();
        }

        if ( str[j + 1] == 109 )
        {
          if ( len < v41 )
          {
            runtime_panicSliceB();
          }

          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 534;
          v69 = len - j;
          prefix.suffix.str = &str[v41 & ((int)(2 - v69) >> 31)];
          prefix.suffix.len = v69 - 2;
          return prefix;
        }
      }
    }

    goto LABEL_xDFF78;
  }

  v37 = j + 2;
  if ( (int)len < (int)(j + 2) )
  {
    goto LABEL_xE0654;
  }

  v38 = j + 1;
  if ( len <= j + 1 )
  {
    runtime_panicIndex();
  }

  v39 = &str[v38];
  if ( str[v38] != 50 )
  {
LABEL_xE0654:
    v40 = j + 3;
    if ( (int)len >= (int)(j + 3) )
    {
      if ( len <= j + 1 )
      {
        runtime_panicIndex();
      }

      if ( str[j + 1] == 95 )
      {
        if ( len <= v37 )
        {
          runtime_panicIndex();
        }

        if ( str[v37] == 50 )
        {
          if ( len < v40 )
          {
            runtime_panicSliceB();
          }

          prefix.prefix.str = str;
          prefix.prefix.len = j;
          prefix.std = 266;
          v68 = len - j;
          prefix.suffix.str = &str[v40 & ((int)(3 - v68) >> 31)];
          prefix.suffix.len = v68 - 3;
          return prefix;
        }
      }
    }

    goto LABEL_xDFF78;
  }

  v64 = j + 5;
  if ( (int)len < (int)(j + 5) )
  {
    v65 = len >= v37;
  }
  else
  {
    if ( len < v64 )
    {
      runtime_panicSliceAlen();
    }

    if ( v64 < v38 )
    {
      runtime_panicSliceB();
    }

    if ( v39[1] == 48 )
    {
      if ( v39[2] == 48 )
      {
        if ( v39[3] == 54 )
        {
          prefix.prefix.str = str;
          prefix.prefix.len = j + 1;
          prefix.std = 275;
          v66 = len - j;
          prefix.suffix.str = &str[v64 & ((int)(5 - v66) >> 31)];
          prefix.suffix.len = v66 - 5;
          return prefix;
        }

        v65 = len >= v37;
      }
      else
      {
        v65 = len >= v37;
      }
    }
    else
    {
      v65 = len >= v37;
    }
  }

  if ( !v65 )
  {
    runtime_panicSliceB();
  }

  prefix.prefix.str = str;
  prefix.prefix.len = j;
  prefix.std = 264;
  v67 = len - j;
  prefix.suffix.str = &str[v37 & ((int)(2 - v67) >> 31)];
  prefix.suffix.len = v67 - 2;
  return prefix;
}
