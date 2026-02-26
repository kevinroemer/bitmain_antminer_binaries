// net/http.parseRange
retval_267104 __gostk net_http_parseRange(string s, int64 size)
{
  int v2; // r10
  int v3; // r1
  __int64 v4; // r0
  __int64 v5; // kr08_8
  int v6; // r2
  int v7; // r3
  signed __int32 v8; // r4
  signed __int32 v9; // r5
  net_http_httpRange *v10; // r6
  unsigned __int8 *v11; // r8
  unsigned int i; // r7
  int64 j; // r0
  int v14; // r9
  int v15; // r12
  int v16; // r2
  int v17; // r3
  int64 k; // r2
  int v19; // r4
  int v20; // r5
  bool v21; // zf
  int v22; // r2
  unsigned int v23; // r5
  unsigned __int64 v24; // kr10_8
  unsigned __int64 v25; // r4
  void *data; // r0
  internal_abi_ITab *v27; // r1
  unsigned int v28; // r3
  unsigned int v29; // r4
  int64 v30; // r0
  __int64 v31; // r6
  net_http_httpRange *array; // r8
  string sa; // [sp+4h] [bp-60h]
  _DWORD *s_4; // [sp+8h] [bp-5Ch]
  char sep_4; // [sp+10h] [bp-54h]
  retval_9261C sepSave; // [sp+14h] [bp-50h]
  unsigned int sepSaveb; // [sp+14h] [bp-50h]
  error_0 sepSavea; // [sp+14h] [bp-50h]
  int64 sepSavec; // [sp+14h] [bp-50h]
  int sepSave_4; // [sp+18h] [bp-4Ch]
  runtime_slice sepSave_4a; // [sp+18h] [bp-4Ch]
  internal_abi_ITab *tab; // [sp+1Ch] [bp-48h]
  bool noOverlap; // [sp+2Bh] [bp-39h]
  signed __int32 v45; // [sp+40h] [bp-24h]
  unsigned int oldCap; // [sp+44h] [bp-20h]
  error_0 i_low4_0; // [sp+48h] [bp-1Ch]
  unsigned int v48; // [sp+50h] [bp-14h]
  int v49; // [sp+54h] [bp-10h]
  unsigned int v50; // [sp+5Ch] [bp-8h]
  net_http_httpRange *v51; // [sp+60h] [bp-4h]
  retval_267104 result; // [sp+78h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s.len )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    return result;
  }

  if ( s.len < 6 )
  {
    goto LABEL_x75E4;
  }

  runtime_memequal();
  if ( !sep_4 )
  {
    goto LABEL_x75E4;
  }

  sa.str = &s.str[((6 - s.len) >> 31) & 6];
  sa.len = s.len - 6;
  v4 = *(_QWORD *)&strings_genSplit(sa, (string)(*(unsigned int *)asc_26792C | 0x100000000LL), 0, -1).array;
  v5 = v4;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = nullptr;
  while ( 2 )
  {
    if ( v6 < SHIDWORD(v4) )
    {
      v11 = *(unsigned __int8 **)(v4 + 8 * v6);
      for ( i = *(_DWORD *)(v4 + 8 * v6 + 4); i; --i )
      {
        v14 = *v11;
        if ( v14 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
        {
          break;
        }

        v11 += ((int)(1 - i) >> 31) & 1;
      }

      while ( 1 )
      {
        if ( !i )
        {
          goto LABEL_x7238;
        }

        v15 = v11[i - 1];
        if ( v15 != 32 && v15 != 9 && v15 != 10 && v15 != 13 )
        {
          break;
        }

        --i;
      }

      v49 = v6;
      noOverlap = v7;
      oldCap = v8;
      v45 = v9;
      v51 = v10;
      sepSave = internal_stringslite_Cut(
                  (string)__PAIR64__(i, (unsigned int)v11),
                  (string)(*(unsigned int *)asc_26793C | 0x100000000LL));
      if ( sepSave.found )
      {
        for ( j = (int64)sepSave.before; HIDWORD(j); --HIDWORD(j) )
        {
          v16 = *(unsigned __int8 *)j;
          if ( v16 != 32 && v16 != 9 && v16 != 10 && v16 != 13 )
          {
            break;
          }

          LODWORD(j) = j + (((1 - HIDWORD(j)) >> 31) & 1);
        }

        while ( HIDWORD(j) )
        {
          v17 = *(unsigned __int8 *)(j + HIDWORD(j) - 1);
          if ( v17 != 32 && v17 != 9 && v17 != 10 && v17 != 13 )
          {
            break;
          }

          --HIDWORD(j);
        }

        for ( k = (int64)sepSave.after; HIDWORD(k); --HIDWORD(k) )
        {
          v19 = *(unsigned __int8 *)k;
          if ( v19 != 32 && v19 != 9 && v19 != 10 && v19 != 13 )
          {
            break;
          }

          LODWORD(k) = k + (((1 - HIDWORD(k)) >> 31) & 1);
        }

        while ( HIDWORD(k) )
        {
          v20 = *(unsigned __int8 *)(k + HIDWORD(k) - 1);
          if ( v20 != 32 && v20 != 9 && v20 != 10 && v20 != 13 )
          {
            v21 = HIDWORD(j) == 0;
            goto LABEL_x74E8;
          }

          --HIDWORD(k);
        }

        v21 = HIDWORD(j) == 0;

LABEL_x74E8:
        if ( v21 )
        {
          if ( HIDWORD(k) )
          {
            if ( *(_BYTE *)k != 45 )
            {
              tab = strconv_ParseInt(k, (string)274877906954LL, (int)sepSave.before.str, sepSave.before.len).tab;
              if ( sepSave_4 >= 0 && !tab )
              {
                v22 = HIDWORD(size);
                v23 = size;
                if ( ((unsigned int)size >= sepSaveb || HIDWORD(size) != sepSave_4) && SHIDWORD(size) >= sepSave_4 )
                {
                  v22 = sepSave_4;
                  v23 = sepSaveb;
                }

                v24 = size - __PAIR64__(v22, v23);
                v25 = __PAIR64__(v22, v23);
                goto LABEL_x77D0;
              }
            }
          }
        }
        else
        {
          v48 = HIDWORD(k);
          v50 = k;
          if ( !(unsigned int)strconv_ParseInt(j, (string)274877906954LL, (int)sepSave.before.str, sepSave.before.len).tab )
          {
            data = sepSavea.data;
            if ( (int)sepSavea.data >= 0 )
            {
              v27 = sepSavea.tab;
              if ( (internal_abi_ITab *)size <= sepSavea.tab && (void *)HIDWORD(size) == sepSavea.data
                || SHIDWORD(size) < (int)sepSavea.data )
              {
                v4 = v5;
                v6 = v49;
                v7 = 1;
                v8 = oldCap;
                v9 = v45;

LABEL_x7238:
                ++v6;
                continue;
              }

              if ( !v48 )
              {
                v29 = (unsigned __int64)(size - *(_QWORD *)&sepSavea) >> 32;
                v28 = size - (unsigned int)sepSavea.tab;

LABEL_x77B8:
                v25 = __PAIR64__(v29, v28);
                v24 = __PAIR64__((unsigned int)data, (unsigned int)v27);

LABEL_x77D0:
                LODWORD(v31) = v45 + 1;
                HIDWORD(v31) = oldCap;
                if ( oldCap < v45 + 1 )
                {
                  sepSave_4a = runtime_growslice(
                                 v51,
                                 v45 + 1,
                                 oldCap,
                                 1,
                                 (internal_abi_Type *)&RTYPE_net_http_httpRange);
                  array = (net_http_httpRange *)sepSave_4a.array;
                  v31 = *(_QWORD *)&sepSave_4a.len;
                }
                else
                {
                  array = v51;
                }

                array[v31 - 1].start = v24;
                array[v31 - 1].length = v25;
                v4 = v5;
                v6 = v49;
                v7 = noOverlap;
                v8 = HIDWORD(v31);
                v9 = v31;
                v10 = array;
                goto LABEL_x7238;
              }

              i_low4_0 = sepSavea;
              if ( !(unsigned int)strconv_ParseInt(
                                    __SPAIR64__(v48, v50),
                                    (string)274877906954LL,
                                    (int)sepSavea.tab,
                                    (int)sepSavea.data).tab )
              {
                v30 = sepSavec;
                if ( ((void *)HIDWORD(sepSavec) != i_low4_0.data || (internal_abi_ITab *)sepSavec >= i_low4_0.tab)
                  && SHIDWORD(sepSavec) >= (int)i_low4_0.data )
                {
                  if ( (unsigned int)size <= (unsigned int)sepSavec && HIDWORD(size) == HIDWORD(sepSavec)
                    || SHIDWORD(size) < SHIDWORD(sepSavec) )
                  {
                    v30 = size - 1;
                  }

                  v29 = (unsigned __int64)(v30 - *(_QWORD *)&i_low4_0 + 1) >> 32;
                  v27 = i_low4_0.tab;
                  v28 = v30 - (unsigned int)i_low4_0.tab + 1;
                  data = i_low4_0.data;
                  goto LABEL_x77B8;
                }
              }
            }
          }
        }
      }

LABEL_x75E4:
      s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      s_4[1] = 13;
      *s_4 = "invalid range";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = s_4;
      return result;
    }

    break;
  }

  if ( !v7 || v9 )
  {
    result._r0.array = v10;
    result._r0.len = v9;
    result._r0.cap = v8;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = net_http_errNoOverlap;
  }

  return result;
}
