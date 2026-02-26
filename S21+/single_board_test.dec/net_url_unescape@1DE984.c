// net/url.unescape
retval_1DE984 __gostk net_url_unescape(string s, int mode)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r3
  unsigned int len; // r4
  int v6; // r5
  unsigned int v7; // r0
  int v8; // r1
  int v9; // r2
  uint8 v10; // r6
  uint8 *v11; // r8
  unsigned int v12; // r6
  uint8 v13; // r9
  unsigned __int8 v14; // r12
  unsigned int v15; // lr
  bool v16; // cc
  uint8 v17; // r6
  unsigned int v18; // r3
  bool v19; // cc
  char v20; // r3
  uint8 v21; // r3
  _BOOL4 v22; // r3
  unsigned int v23; // r6
  _BOOL4 v24; // r6
  string v25; // r0
  unsigned __int32 v26; // r0
  uint8 *v27; // r1
  int v28; // r2
  unsigned __int32 j; // r3
  uint8 v30; // r4
  uint8 v31; // r4
  char v32; // r5
  uint8 v33; // r4
  char v34; // r6
  char v35; // r5
  signed __int32 v36; // r6
  _BYTE *array; // r7
  signed __int32 v38; // r5
  _BYTE *v39; // r6
  signed __int32 v40; // r5
  _BYTE *v41; // r6
  signed __int32 v42; // r6
  _BYTE *v43; // r7
  interface__0 c; // [sp+4h] [bp-50h]
  interface__0 ca; // [sp+4h] [bp-50h]
  interface__0 cb; // [sp+4h] [bp-50h]
  interface__0 cc; // [sp+4h] [bp-50h]
  bool oldCap; // [sp+Ch] [bp-48h]
  bool oldCapa; // [sp+Ch] [bp-48h]
  runtime_slice v50; // [sp+18h] [bp-3Ch]
  runtime_slice v51; // [sp+18h] [bp-3Ch]
  runtime_slice v52; // [sp+18h] [bp-3Ch]
  runtime_slice v53; // [sp+18h] [bp-3Ch]
  bool hasPlus; // [sp+2Bh] [bp-29h]
  int n; // [sp+30h] [bp-24h]
  unsigned __int32 v56; // [sp+34h] [bp-20h]
  int i; // [sp+38h] [bp-1Ch]
  unsigned __int32 v58; // [sp+3Ch] [bp-18h]
  strings_Builder t; // [sp+40h] [bp-14h] BYREF
  uint8 *v60; // [sp+50h] [bp-4h]
  retval_1DE984 result; // [sp+64h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  str = s.str;
  len = s.len;
  v6 = mode;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    if ( (int)len <= (int)v7 )
    {
      if ( v8 || v9 )
      {
        memset(&t, 0, sizeof(t));
        strings__ptr_Builder_Grow(&t, len - 2 * v8);
        v26 = s.len;
        v27 = s.str;
        v28 = mode;
        for ( j = 0; (int)v26 > (int)j; ++j )
        {
          if ( v26 <= j )
          {
            runtime_panicIndex();
          }

          v30 = v27[j];
          if ( v30 == 37 )
          {
            if ( v26 <= j + 1 )
            {
              runtime_panicIndex();
            }

            v31 = v27[j + 1];
            v32 = v31 - 48;
            if ( (unsigned __int8)(v31 - 48) > 9u )
            {
              if ( (unsigned __int8)(v31 - 97) > 5u )
              {
                if ( (unsigned __int8)(v31 - 65) > 5u )
                {
                  v32 = 0;
                }
                else
                {
                  v32 = v31 - 55;
                }
              }
              else
              {
                v32 = v31 - 87;
              }
            }

            j += 2;
            if ( v26 <= j )
            {
              goto LABEL_xF244;
            }

            v33 = v27[j];
            v34 = v33 - 48;
            if ( (unsigned __int8)(v33 - 48) > 9u )
            {
              if ( (unsigned __int8)(v33 - 97) > 5u )
              {
                if ( (unsigned __int8)(v33 - 65) > 5u )
                {
                  v34 = 0;
                }
                else
                {
                  v34 = v33 - 55;
                }
              }
              else
              {
                v34 = v33 - 87;
              }
            }

            v35 = v34 | (16 * v32);
            if ( t.addr )
            {
              if ( t.addr != &t )
              {
                goto LABEL_xF230;
              }
            }
            else
            {
              t.addr = &t;
            }

            v36 = t.buf.len + 1;
            array = t.buf.array;
            if ( t.buf.cap < (unsigned int)(t.buf.len + 1) )
            {
              v58 = j;
              v50 = runtime_growslice(t.buf.array, t.buf.len + 1, t.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
              array = v50.array;
              v36 = v50.len;
              t.buf.cap = v50.cap;
              t.buf.array = (uint8 *)v50.array;
              v26 = s.len;
              v27 = s.str;
              v28 = mode;
              j = v58;
            }

            t.buf.len = v36;
            array[v36 - 1] = v35;
          }
          else
          {
            v56 = j;
            if ( v30 == 43 )
            {
              if ( v28 == 6 )
              {
                if ( t.addr )
                {
                  if ( t.addr != &t )
                  {
                    goto LABEL_xF21C;
                  }
                }
                else
                {
                  t.addr = &t;
                }

                v38 = t.buf.len + 1;
                v39 = t.buf.array;
                if ( t.buf.cap < (unsigned int)(t.buf.len + 1) )
                {
                  v51 = runtime_growslice(t.buf.array, t.buf.len + 1, t.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v39 = v51.array;
                  v38 = v51.len;
                  t.buf.cap = v51.cap;
                  t.buf.array = (uint8 *)v51.array;
                  v26 = s.len;
                  v27 = s.str;
                  v28 = mode;
                  j = v56;
                }

                t.buf.len = v38;
                v39[v38 - 1] = 32;
              }
              else
              {
                if ( t.addr )
                {
                  if ( t.addr != &t )
                  {
                    goto LABEL_xF208;
                  }
                }
                else
                {
                  t.addr = &t;
                }

                v40 = t.buf.len + 1;
                v41 = t.buf.array;
                if ( t.buf.cap < (unsigned int)(t.buf.len + 1) )
                {
                  v52 = runtime_growslice(t.buf.array, t.buf.len + 1, t.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v41 = v52.array;
                  v40 = v52.len;
                  t.buf.cap = v52.cap;
                  t.buf.array = (uint8 *)v52.array;
                  v26 = s.len;
                  v27 = s.str;
                  v28 = mode;
                  j = v56;
                }

                t.buf.len = v40;
                v41[v40 - 1] = 43;
              }
            }
            else
            {
              if ( t.addr )
              {
                if ( t.addr != &t )
                {
                  c._type = (internal_abi_Type *)&RTYPE_string;
                  c.data = (void *)&stru_375928;
                  runtime_gopanic(c);

LABEL_xF208:
                  ca._type = (internal_abi_Type *)&RTYPE_string;
                  ca.data = (void *)&stru_375928;
                  runtime_gopanic(ca);

LABEL_xF21C:
                  cb._type = (internal_abi_Type *)&RTYPE_string;
                  cb.data = (void *)&stru_375928;
                  runtime_gopanic(cb);

LABEL_xF230:
                  cc._type = (internal_abi_Type *)&RTYPE_string;
                  cc.data = (void *)&stru_375928;
                  runtime_gopanic(cc);

LABEL_xF244:
                  runtime_panicIndex();
                }
              }
              else
              {
                t.addr = &t;
              }

              v42 = t.buf.len + 1;
              v43 = t.buf.array;
              if ( t.buf.cap < (unsigned int)(t.buf.len + 1) )
              {
                v53 = runtime_growslice(t.buf.array, t.buf.len + 1, t.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
                v43 = v53.array;
                v42 = v53.len;
                t.buf.cap = v53.cap;
                t.buf.array = (uint8 *)v53.array;
                v26 = s.len;
                v27 = s.str;
                v28 = mode;
                j = v56;
              }

              t.buf.len = v42;
              v43[v42 - 1] = v30;
            }
          }
        }

        if ( t.buf.len > (unsigned int)-(int)t.buf.array )
        {
          if ( t.buf.array )
          {
            runtime_panicunsafestringlen();
          }

          runtime_panicunsafestringnilptr();
        }

        result._r0.str = t.buf.array;
        result._r0.len = t.buf.len;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        result._r0.str = str;
        result._r0.len = len;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }

      return result;
    }

    if ( len <= v7 )
    {
      runtime_panicIndex();
    }

    i = v7;
    hasPlus = v9;
    n = v8;
    v10 = str[v7];
    v11 = &str[v7];
    v60 = &str[v7];
    if ( v10 == 37 )
    {
      break;
    }

    if ( v10 == 43 )
    {
      v23 = v7 + 1;
      v9 = v6 == 6;
    }
    else
    {
      if ( v6 == 3 || v6 == 4 )
      {
        if ( v10 < 128u )
        {
          oldCapa = net_url_shouldEscape(v10, v6);
          v8 = n;
          v9 = hasPlus;
          str = s.str;
          len = s.len;
          v6 = mode;
          v11 = v60;
          v24 = oldCapa;
          v7 = i;
        }
        else
        {
          v24 = 0;
        }
      }
      else
      {
        v24 = 0;
      }

      if ( v24 )
      {
        if ( v7 >= v7 + 1 )
        {
          runtime_panicSliceB();
        }

        result._r0.str = nullptr;
        result._r0.len = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = runtime_convTstring((string)((unsigned int)v11 | 0x100000000LL));
        return result;
      }

      v23 = v7 + 1;
    }

LABEL_xE9B0:
    v7 = v23;
  }

  v12 = v7 + 2;
  if ( (int)len <= (int)(v7 + 2) )
  {
    goto LABEL_xED5C;
  }

  if ( len <= v7 + 1 )
  {
    runtime_panicIndex();
  }

  v13 = str[v7 + 1];
  v14 = v13 - 48;
  v15 = (unsigned __int8)(v13 - 48);
  if ( v15 > 9 )
  {
    if ( (unsigned __int8)(v13 - 97) > 5u )
    {
      if ( (unsigned __int8)(v13 - 65) > 5u )
      {
        goto LABEL_xED5C;
      }

      v16 = len > v12;
    }
    else
    {
      v16 = len > v12;
    }

    v9 = (unsigned __int8)v9;
  }
  else
  {
    v16 = len > v12;
  }

  if ( !v16 )
  {
    runtime_panicIndex();
  }

  v17 = str[v12];
  v18 = (unsigned __int8)(v17 - 48);
  if ( v18 <= 9 )
  {
LABEL_xEA88:
    if ( v6 == 3 )
    {
      if ( v15 > 9 )
      {
        if ( (unsigned __int8)(v13 - 97) > 5u )
        {
          if ( (unsigned __int8)(v13 - 65) > 5u )
          {
            v14 = 0;
          }
          else
          {
            v14 = v13 - 55;
          }
        }
        else
        {
          v14 = v13 - 87;
        }
      }

      if ( v14 >= 8u )
      {
        v14 = v13 - 48;
      }
      else
      {
        if ( len < v7 + 3 )
        {
          runtime_panicSliceAlen();
        }

        if ( v7 > v7 + 3 )
        {
          runtime_panicSliceB();
        }

        if ( v11[1] != 50 || v11[2] != 53 )
        {
LABEL_xED24:
          result._r0.str = nullptr;
          result._r0.len = 0;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = runtime_convTstring((string)((unsigned int)v11 | 0x300000000LL));
          return result;
        }

        v14 = v13 - 48;
      }
    }

    if ( v6 == 4 )
    {
      if ( v15 > 9 )
      {
        if ( (unsigned __int8)(v13 - 97) > 5u )
        {
          if ( (unsigned __int8)(v13 - 65) > 5u )
          {
            v19 = v18 > 9;
            v14 = 0;
          }
          else
          {
            v14 = v13 - 55;
            v19 = v18 > 9;
          }
        }
        else
        {
          v14 = v13 - 87;
          v19 = v18 > 9;
        }
      }
      else
      {
        v19 = v18 > 9;
      }

      if ( v19 )
      {
        if ( (unsigned __int8)(v17 - 97) > 5u )
        {
          v20 = (unsigned __int8)(v17 - 65) > 5u ? 0 : v17 - 55;
        }
        else
        {
          v20 = v17 - 87;
        }
      }
      else
      {
        v20 = v17 - 48;
      }

      v21 = v20 | (16 * v14);
      if ( len < v7 + 3 )
      {
        runtime_panicSliceAlen();
      }

      if ( v7 > v7 + 3 )
      {
        runtime_panicSliceB();
      }

      if ( v11[1] == 50 && v11[2] == 53 )
      {
        v22 = 0;
      }

      else if ( v21 == 32 )
      {
        v22 = 0;
      }
      else
      {
        oldCap = net_url_shouldEscape(v21, 3);
        v8 = n;
        v9 = hasPlus;
        len = s.len;
        v6 = mode;
        v11 = v60;
        v22 = oldCap;
        v7 = i;
      }

      if ( v22 )
      {
        goto LABEL_xED24;
      }
    }

    ++v8;
    v23 = v7 + 3;
    str = s.str;
    goto LABEL_xE9B0;
  }

  if ( (unsigned __int8)(v17 - 97) <= 5u || (unsigned __int8)(v17 - 65) <= 5u )
  {
    v9 = (unsigned __int8)v9;
    goto LABEL_xEA88;
  }

  str = s.str;

LABEL_xED5C:
  v25.len = len - v7;
  v25.str = &str[v7 & ((int)(v7 - len) >> 31)];
  if ( v25.len > 3 )
  {
    v25.len = 3;
  }

  result._r0.str = nullptr;
  result._r0.len = 0;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = runtime_convTstring(v25);
  return result;
}
