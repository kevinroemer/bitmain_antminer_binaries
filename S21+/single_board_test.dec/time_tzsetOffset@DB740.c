// time.tzsetOffset
retval_DB740 __gostk time_tzsetOffset(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r2
  uint8 *str; // r3
  int v5; // r4
  _BOOL4 v6; // r4
  int v7; // r0
  __int32 v8; // r2
  uint8 *v9; // r3
  int v10; // r1
  int k; // r0
  unsigned int r; // r5
  int pos; // r6
  retval_7D5F8 v14; // kr00_8
  int v15; // r5
  int v16; // r6
  uint8 *v17; // r3
  int v18; // r0
  __int32 v19; // r2
  uint8 *v20; // r3
  int v21; // r7
  int v22; // r6
  int v23; // r0
  retval_7D5F8 v24; // r8
  __int32 v25; // r2
  int v26; // r5
  uint8 *v27; // r3
  int v28; // r1
  int v29; // r0
  int v30; // r6
  int v31; // r0
  int v32; // r1
  __int32 v33; // r2
  uint8 *v34; // r3
  int v35; // r0
  unsigned int v36; // r7
  int v37; // r8
  retval_7D5F8 v38; // kr08_8
  bool neg; // [sp+1Bh] [bp-41h]
  __int32 v40; // [sp+1Ch] [bp-40h]
  __int32 v41; // [sp+20h] [bp-3Ch]
  __int32 s_len_0; // [sp+24h] [bp-38h]
  __int32 s_len_2; // [sp+28h] [bp-34h]
  __int32 s_len_1; // [sp+2Ch] [bp-30h]
  int off; // [sp+30h] [bp-2Ch]
  int v46; // [sp+3Ch] [bp-20h]
  int v47; // [sp+40h] [bp-1Ch]
  int v48; // [sp+44h] [bp-18h]
  int v49; // [sp+48h] [bp-14h]
  int hours; // [sp+4Ch] [bp-10h]
  uint8 *v51; // [sp+50h] [bp-Ch]
  uint8 *v52; // [sp+54h] [bp-8h]
  uint8 *s_str_0; // [sp+58h] [bp-4h]
  retval_DB740 result; // [sp+68h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  if ( s.len )
  {
    str = s.str;
    v5 = *s.str;
    if ( v5 == 43 )
    {
      str = &s.str[((1 - s.len) >> 31) & 1];
      len = s.len - 1;
      v6 = 0;
    }
    else
    {
      if ( v5 == 45 )
      {
        str = &s.str[((1 - s.len) >> 31) & 1];
        len = s.len - 1;
      }

      v6 = v5 == 45;
    }

    neg = v6;
    if ( len )
    {
      s_str_0 = str;
      s_len_0 = len;
      k = 0;
      v10 = 0;
      while ( k < len )
      {
        r = str[k];
        if ( r >= 128 )
        {
          v49 = k;
          v46 = v10;
          v14 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
          pos = v14.pos;
          r = v14.r;
          k = v49;
          v10 = v46;
          len = s_len_0;
          str = s_str_0;
          v6 = neg;
        }
        else
        {
          pos = k + 1;
        }

        if ( r - 48 > 9 )
        {
          if ( k && v10 >= 0 )
          {
            if ( k > (unsigned int)len )
            {
              runtime_panicSliceB();
            }

            v8 = len - k;
            v9 = &str[k & (-v8 >> 31)];
            v7 = 1;
          }
          else
          {
            v7 = 0;
            v8 = 0;
            v9 = nullptr;
            v10 = 0;
          }

          goto LABEL_xB8FC;
        }

        v15 = r + 10 * v10 - 48;
        if ( v15 > 168 )
        {
          v7 = 0;
          v8 = 0;
          v9 = nullptr;
          v10 = 0;
          goto LABEL_xB8FC;
        }

        k = pos;
        v10 = v15;
      }

      if ( v10 >= 0 )
      {
        v7 = 1;
        v8 = 0;
        v9 = nullptr;
      }
      else
      {
        v7 = 0;
        v8 = 0;
        v9 = nullptr;
        v10 = 0;
      }
    }
    else
    {
      v7 = 0;
      v8 = 0;
      v9 = nullptr;
      v10 = 0;
    }

LABEL_xB8FC:
    if ( v7 )
    {
      v16 = 3600 * v10;
      if ( v8 && *v9 == 58 )
      {
        v17 = &v9[((1 - v8) >> 31) & 1];
        if ( v8 == 1 )
        {
          v18 = 0;
          v19 = 0;
          v20 = nullptr;
          v21 = 0;
        }
        else
        {
          hours = v10;
          v52 = v17;
          s_len_1 = v8;
          v22 = v8 - 1;
          v41 = v8 - 1;
          v23 = 0;
          v21 = 0;
          while ( v23 < v22 )
          {
            v24.r = v17[v23];
            if ( v24.r >= 128u )
            {
              v48 = v23;
              v24 = runtime_decoderune((string)__PAIR64__(v22, (unsigned int)v17), v23);
              v23 = v48;
              v10 = hours;
              v8 = s_len_1;
              v17 = v52;
              v6 = neg;
              v22 = v41;
            }
            else
            {
              v24.pos = v23 + 1;
            }

            if ( (unsigned int)(v24.r - 48) > 9 )
            {
              if ( v23 && v21 >= 0 )
              {
                if ( v23 > (unsigned int)v22 )
                {
                  runtime_panicSliceB();
                }

                v25 = v8 - v23;
                v20 = &v17[v23 & ((1 - v25) >> 31)];
                v19 = v25 - 1;
                v18 = 1;
              }
              else
              {
                v18 = 0;
                v19 = 0;
                v20 = nullptr;
                v21 = 0;
              }

              goto LABEL_xBAB8;
            }

            v21 = v24.r + 10 * v21 - 48;
            if ( v21 > 59 )
            {
              v18 = 0;
              v19 = 0;
              v20 = nullptr;
              v21 = 0;
              goto LABEL_xBAB8;
            }

            v23 = v24.pos;
          }

          if ( v21 >= 0 )
          {
            v18 = 1;
            v19 = 0;
            v20 = nullptr;
          }
          else
          {
            v18 = 0;
            v19 = 0;
            v20 = nullptr;
            v21 = 0;
          }
        }

LABEL_xBAB8:
        if ( v18 )
        {
          v26 = 60 * v21 + 3600 * v10;
          if ( v19 && *v20 == 58 )
          {
            v27 = &v20[((1 - v19) >> 31) & 1];
            if ( v19 == 1 )
            {
              v31 = 0;
              v32 = 0;
              v33 = 0;
              v34 = nullptr;
            }
            else
            {
              off = 60 * v21 + 3600 * v10;
              v51 = v27;
              s_len_2 = v19;
              v28 = v19 - 1;
              v40 = v19 - 1;
              v29 = 0;
              v30 = 0;
              while ( v29 < v28 )
              {
                v36 = v27[v29];
                if ( v36 >= 128 )
                {
                  v47 = v29;
                  v38 = runtime_decoderune((string)__PAIR64__(v28, (unsigned int)v27), v29);
                  v37 = v38.pos;
                  v36 = v38.r;
                  v29 = v47;
                  v28 = v40;
                  v19 = s_len_2;
                  v27 = v51;
                  v6 = neg;
                  v26 = off;
                }
                else
                {
                  v37 = v29 + 1;
                }

                if ( v36 - 48 > 9 )
                {
                  if ( v29 && v30 >= 0 )
                  {
                    if ( v29 > (unsigned int)v28 )
                    {
                      runtime_panicSliceB();
                    }

                    v34 = &v27[v29 & ((1 - (v19 - v29)) >> 31)];
                    v33 = v19 - v29 - 1;
                    v31 = 1;
                    v32 = v30;
                  }
                  else
                  {
                    v31 = 0;
                    v32 = 0;
                    v33 = 0;
                    v34 = nullptr;
                  }

                  goto LABEL_xBB70;
                }

                v30 = v36 + 10 * v30 - 48;
                if ( v30 > 59 )
                {
                  v31 = 0;
                  v32 = 0;
                  v33 = 0;
                  v34 = nullptr;
                  goto LABEL_xBB70;
                }

                v29 = v37;
              }

              if ( v30 >= 0 )
              {
                v31 = 1;
                v32 = v30;
              }
              else
              {
                v31 = 0;
                v32 = 0;
              }

              v33 = 0;
              v34 = nullptr;
            }

LABEL_xBB70:
            if ( v31 )
            {
              v35 = v32 + v26;
              if ( v6 )
              {
                v35 = -v35;
              }

              result.offset = v35;
              result.rest.str = v34;
              result.rest.len = v33;
              result.ok = 1;
            }
            else
            {
              result.offset = 0;
              result.rest.str = nullptr;
              result.rest.len = 0;
              result.ok = 0;
            }
          }
          else
          {
            if ( v6 )
            {
              v26 = -v26;
            }

            result.offset = v26;
            result.rest.str = v20;
            result.rest.len = v19;
            result.ok = 1;
          }
        }
        else
        {
          result.offset = 0;
          result.rest.str = nullptr;
          result.rest.len = 0;
          result.ok = 0;
        }
      }
      else
      {
        if ( v6 )
        {
          v16 = -3600 * v10;
        }

        result.offset = v16;
        result.rest.str = v9;
        result.rest.len = v8;
        result.ok = 1;
      }
    }
    else
    {
      result.offset = 0;
      result.rest.str = nullptr;
      result.rest.len = 0;
      result.ok = 0;
    }
  }
  else
  {
    result.offset = 0;
    result.rest.str = nullptr;
    result.rest.len = 0;
    result.ok = 0;
  }

  return result;
}
