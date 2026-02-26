// net/url.parseHost
retval_1E0858 __gostk net_url_parseHost(string host)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  int v4; // r1
  unsigned __int32 v5; // r2
  __int32 v6; // r0
  uint8 *v7; // r4
  uint8 *v8; // r0
  int v9; // r5
  int pos; // r6
  int v11; // r0
  int v12; // r0
  __int32 v13; // r3
  __int32 v14; // r2
  uint8 *str; // r4
  uint8 *v16; // r5
  uint8 *v17; // r2
  int v18; // r6
  int v19; // r7
  int v20; // r2
  unsigned int v21; // r8
  retval_7D5F8 v22; // kr00_8
  unsigned int r; // r7
  retval_7D5F8 v24; // kr08_8
  string s; // [sp+4h] [bp-5Ch]
  string sa; // [sp+4h] [bp-5Ch]
  string sb; // [sp+4h] [bp-5Ch]
  string sc; // [sp+4h] [bp-5Ch]
  string sd; // [sp+4h] [bp-5Ch]
  _DWORD *s_4; // [sp+8h] [bp-58h]
  _slice_interface__0 substr; // [sp+Ch] [bp-54h]
  _slice_interface__0 substra; // [sp+Ch] [bp-54h]
  unsigned __int8 substr_4; // [sp+10h] [bp-50h]
  retval_1DE984 substr_4a; // [sp+10h] [bp-50h]
  retval_1DE984 substr_4b; // [sp+10h] [bp-50h]
  retval_1DE984 substr_4c; // [sp+10h] [bp-50h]
  unsigned int Index; // [sp+14h] [bp-4Ch]
  int v38; // [sp+14h] [bp-4Ch]
  int v39; // [sp+14h] [bp-4Ch]
  unsigned int zone; // [sp+28h] [bp-38h]
  unsigned int i; // [sp+2Ch] [bp-34h]
  __int32 v42; // [sp+30h] [bp-30h]
  __int32 v43; // [sp+34h] [bp-2Ch]
  int v44; // [sp+3Ch] [bp-24h]
  int v45; // [sp+40h] [bp-20h]
  __int32 v46; // [sp+40h] [bp-20h]
  uint8 *a1; // [sp+44h] [bp-1Ch]
  uint8 *a1_4; // [sp+48h] [bp-18h]
  uint8 *v49; // [sp+4Ch] [bp-14h]
  uint8 *colonPort; // [sp+50h] [bp-10h]
  uint8 *colonPort_4; // [sp+54h] [bp-Ch]
  uint8 *colonPort_4a; // [sp+54h] [bp-Ch]
  const internal_abi_Type *v53; // [sp+58h] [bp-8h] BYREF
  void *v54; // [sp+5Ch] [bp-4h]
  retval_1E0858 result; // [sp+6Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = host.len;
  if ( host.len > 0 )
  {
    runtime_memequal();
    v4 = substr_4;
    len = host.len;
  }
  else
  {
    v4 = 0;
  }

  if ( !v4 )
  {
    Index = strings_LastIndex(
              (string)__PAIR64__(len, (unsigned int)host.str),
              (string)(*(unsigned int *)"@" | 0x100000000LL));
    if ( Index != -1 )
    {
      if ( host.len < Index )
      {
        runtime_panicSliceB();
      }

      v5 = host.len - Index;
      v6 = Index & ((int)(Index - host.len) >> 31);
      v7 = &host.str[v6];
      if ( host.len == Index )
      {
        v11 = 1;
      }

      else if ( host.str[v6] == 58 )
      {
        v49 = &host.str[v6];
        v8 = &v7[((int)(1 - v5) >> 31) & 1];
        colonPort_4 = v8;
        v9 = v5 - 1;
        v45 = v5 - 1;
        pos = 0;
        while ( pos < v9 )
        {
          r = v8[pos];
          if ( r >= 128 )
          {
            v24 = runtime_decoderune((string)__PAIR64__(v9, (unsigned int)v8), pos);
            pos = v24.pos;
            r = v24.r;
            v8 = colonPort_4;
            v5 = host.len - Index;
            v7 = v49;
            v9 = v45;
          }
          else
          {
            ++pos;
          }

          if ( r - 48 > 9 )
          {
            v11 = 0;
            goto LABEL_xD68;
          }
        }

        v11 = 1;
      }
      else
      {
        v11 = 0;
      }

LABEL_xD68:
      if ( !v11 )
      {
        v53 = &RTYPE_string;
        v54 = runtime_convTstring((string)__PAIR64__(v5, (unsigned int)v7));
        sd.str = (uint8 *)"invalid port %q after host";
        sd.len = 26;
        substra.array = (interface__0 *)&v53;
        *(_QWORD *)&substra.len = 4294967297LL;
        result._r0 = 0;
        result._r1 = fmt_Errorf(sd, substra);
        return result;
      }
    }

    goto LABEL_xC78;
  }

  v38 = strings_LastIndex(
          (string)__PAIR64__(len, (unsigned int)host.str),
          (string)(*(unsigned int *)"8" | 0x100000000LL));
  v12 = v38;
  if ( v38 < 0 )
  {
    s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    s_4[1] = 19;
    *s_4 = "missing ']' in host";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = s_4;
    return result;
  }

  if ( host.len < (unsigned int)(v38 + 1) )
  {
    runtime_panicSliceB();
  }

  i = v38;
  v13 = host.len - v38;
  v46 = host.len - v38;
  v14 = (v38 + 1) & ((1 - (host.len - v38)) >> 31);
  str = host.str;
  v16 = &host.str[v14];
  if ( host.len - v38 == 1 )
  {
    v20 = 1;
  }

  else if ( host.str[v14] == 58 )
  {
    colonPort = &host.str[v14];
    v17 = &v16[((2 - v13) >> 31) & 1];
    colonPort_4a = v17;
    v18 = v13 - 2;
    v44 = v13 - 2;
    v19 = 0;
    while ( v19 < v18 )
    {
      v21 = v17[v19];
      if ( v21 >= 128 )
      {
        v22 = runtime_decoderune((string)__PAIR64__(v18, (unsigned int)v17), v19);
        v19 = v22.pos;
        v21 = v22.r;
        v12 = v38;
        v17 = colonPort_4a;
        v13 = host.len - v38;
        str = host.str;
        v16 = colonPort;
        v18 = v44;
      }
      else
      {
        ++v19;
      }

      if ( v21 - 48 > 9 )
      {
        v20 = 0;
        goto LABEL_xA38;
      }
    }

    v20 = 1;
  }
  else
  {
    v20 = 0;
  }

LABEL_xA38:
  if ( !v20 )
  {
    sb.str = v16;
    sb.len = v13 - 1;
    v53 = &RTYPE_string;
    v54 = runtime_convTstring(sb);
    sc.str = (uint8 *)"invalid port %q after host";
    sc.len = 26;
    substr.array = (interface__0 *)&v53;
    *(_QWORD *)&substr.len = 4294967297LL;
    result._r0 = 0;
    result._r1 = fmt_Errorf(sc, substr);
    return result;
  }

  v39 = internal_stringslite_Index(
          (string)__PAIR64__(v12, (unsigned int)str),
          (string)(*(unsigned int *)"\x14\x8A0" | 0x300000000LL));
  if ( v39 < 0 )
  {
LABEL_xC78:
    substr_4c = net_url_unescape(host, 3);
    if ( substr_4c._r1.tab )
    {
      result._r0 = 0;
      result._r1 = substr_4c._r1;
    }
    else
    {
      result._r0 = substr_4c._r0;
      result._r1 = 0;
    }

    return result;
  }

  if ( host.len < (unsigned int)v39 )
  {
    runtime_panicSliceAlen();
  }

  zone = v39;
  substr_4a = net_url_unescape((string)__PAIR64__(v39, (unsigned int)host.str), 3);
  if ( substr_4a._r1.tab )
  {
    goto LABEL_xBBC;
  }

  if ( zone > i )
  {
    runtime_panicSliceB();
  }

  v43 = substr_4a._r0.len;
  a1_4 = substr_4a._r0.str;
  s.str = &host.str[zone & ((int)(zone - i) >> 31)];
  s.len = i - zone;
  substr_4a = net_url_unescape(s, 4);
  if ( substr_4a._r1.tab )
  {
LABEL_xBBC:
    result._r0 = 0;
    result._r1 = substr_4a._r1;
  }
  else
  {
    v42 = substr_4a._r0.len;
    a1 = substr_4a._r0.str;
    sa.str = &host.str[i & (-v46 >> 31)];
    sa.len = v46;
    substr_4b = net_url_unescape(sa, 3);
    if ( substr_4b._r1.tab )
    {
      result._r0 = 0;
      result._r1 = substr_4b._r1;
    }
    else
    {
      result._r0 = runtime_concatstring3(
                     nullptr,
                     (string)__PAIR64__(v43, (unsigned int)a1_4),
                     (string)__PAIR64__(v42, (unsigned int)a1),
                     substr_4b._r0);
      result._r1 = 0;
    }
  }

  return result;
}
