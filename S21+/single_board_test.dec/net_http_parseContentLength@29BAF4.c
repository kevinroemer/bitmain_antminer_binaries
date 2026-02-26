// net/http.parseContentLength
retval_29BAF4 __gostk net_http_parseContentLength(_slice_string clHeaders)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  __int32 i; // r0
  int v5; // r2
  int v6; // r3
  string s; // [sp+4h] [bp-38h]
  string sa; // [sp+4h] [bp-38h]
  string sb; // [sp+4h] [bp-38h]
  string sc; // [sp+4h] [bp-38h]
  string s_4; // [sp+8h] [bp-34h]
  void *base; // [sp+Ch] [bp-30h]
  void *basea; // [sp+Ch] [bp-30h]
  _slice_interface__0 baseb; // [sp+Ch] [bp-30h]
  void *basec; // [sp+Ch] [bp-30h]
  void *based; // [sp+Ch] [bp-30h]
  _slice_interface__0 basee; // [sp+Ch] [bp-30h]
  retval_AA784 v18; // [sp+14h] [bp-28h]
  __int32 cl; // [sp+24h] [bp-18h]
  uint8 *cl_4; // [sp+28h] [bp-14h]
  const internal_abi_Type *v21; // [sp+2Ch] [bp-10h] BYREF
  void *v22; // [sp+30h] [bp-Ch]
  const internal_abi_Type *v23; // [sp+34h] [bp-8h]
  void *v24; // [sp+38h] [bp-4h]
  retval_29BAF4 result; // [sp+4Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( clHeaders.len )
  {
    str = clHeaders.array->str;
    for ( i = clHeaders.array->len; i; --i )
    {
      v5 = *str;
      if ( v5 != 32 && v5 != 9 && v5 != 10 && v5 != 13 )
      {
        break;
      }

      str += ((1 - i) >> 31) & 1;
    }

    cl_4 = str;
    while ( 1 )
    {
      cl = i;
      if ( !i )
      {
        break;
      }

      v6 = str[i - 1];
      if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 )
      {
        v18 = strconv_ParseUint((string)__PAIR64__(i, (unsigned int)str), 10, 63);
        if ( v18._r1.tab )
        {
          ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v21);
          s.str = (uint8 *)"bad Content-Length";
          s.len = 18;
          base = runtime_convTstring(s);
          v21 = &RTYPE_string;
          v22 = base;
          basea = runtime_convTstring((string)__PAIR64__(cl, (unsigned int)cl_4));
          v23 = &RTYPE_string;
          v24 = basea;
          sa.str = (uint8 *)"%s %q";
          sa.len = 5;
          baseb.array = (interface__0 *)&v21;
          *(_QWORD *)&baseb.len = 8589934594LL;
          result._r0 = 0;
          result._r1 = fmt_Errorf(sa, baseb);
        }
        else
        {
          result._r0 = v18._r0;
          result._r1 = 0;
        }

        return result;
      }

      --i;
    }

    s_4 = internal_godebug__ptr_Setting_Value(net_http_httplaxcontentlength);
    if ( s_4.len == 1 && *s_4.str == 49 )
    {
      internal_godebug__ptr_Setting_IncNonDefault(net_http_httplaxcontentlength);
      result._r0 = -1;
      result._r1 = 0;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v21);
      sb.str = (uint8 *)"invalid empty Content-Length";
      sb.len = 28;
      basec = runtime_convTstring(sb);
      v21 = &RTYPE_string;
      v22 = basec;
      based = runtime_convTstring((string)(unsigned int)cl_4);
      v23 = &RTYPE_string;
      v24 = based;
      sc.str = (uint8 *)"%s %q";
      sc.len = 5;
      basee.array = (interface__0 *)&v21;
      *(_QWORD *)&basee.len = 8589934594LL;
      result._r0 = 0;
      result._r1 = fmt_Errorf(sc, basee);
    }
  }
  else
  {
    result._r0 = -1;
    result._r1 = 0;
  }

  return result;
}
