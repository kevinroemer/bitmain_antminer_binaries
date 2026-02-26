// net/http.parsePattern
// local variable allocation has failed, the output may be wrong!
retval_285250 __gostk net_http_parsePattern(string s)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  bool v4; // nf
  string v5; // r0
  __int32 len; // r2
  uint8 *str; // r4
  _BOOL4 v8; // r5
  net_http_pattern *p_net_http_pattern; // r0
  bool v10; // nf
  uint8 *v11; // r2
  uint8 *v12; // r3
  __int32 v13; // r2
  net_http_pattern *v14; // r0
  uint8 *v15; // r5
  string sa; // [sp+4h] [bp-F0h]
  string sb; // [sp+4h] [bp-F0h]
  _DWORD *s_4; // [sp+8h] [bp-ECh]
  _DWORD *s_4a; // [sp+8h] [bp-ECh]
  _DWORD *s_4b; // [sp+8h] [bp-ECh]
  void *chars; // [sp+Ch] [bp-E8h]
  _slice_interface__0 charsa; // [sp+Ch] [bp-E8h]
  int chars_4; // [sp+10h] [bp-E4h]
  int et; // [sp+14h] [bp-E0h]
  unsigned __int32 v25; // [sp+34h] [bp-C0h]
  __int32 v26; // [sp+38h] [bp-BCh] BYREF
  __int32 method_len_1; // [sp+40h] [bp-B4h]
  __int32 method_len_0; // [sp+48h] [bp-ACh]
  uint8 *seg_str; // [sp+58h] [bp-9Ch]
  net_http_pattern *p; // [sp+5Ch] [bp-98h]
  uint8 *method_str_0; // [sp+64h] [bp-90h]
  _DWORD v32[3]; // [sp+68h] [bp-8Ch] BYREF
  const internal_abi_Type *v33; // [sp+74h] [bp-80h] BYREF
  void *v34; // [sp+78h] [bp-7Ch]
  void (**v35)(void); // [sp+F0h] [bp-4h]
  retval_285250 result; // [sp+100h] [bp+Ch] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v35 = nullptr;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  if ( s.len )
  {
    v26 = 0;
    v32[0] = net_http_parsePattern_func1;
    v32[1] = &result.err;
    v32[2] = &v26;
    v35 = (void (**)(void))v32;
    et = strings_IndexAny(s, (string)(*(unsigned int *)"\x05\x89" | 0x200000000LL));
    method_len_0 = et;
    v4 = et < 0;
    if ( et < 0 )
    {
      len = s.len;
      v5.len = 0;
      v5.str = nullptr;
    }
    else
    {
      if ( s.len < (unsigned int)et )
      {
        runtime_panicSliceAlen();
      }

      if ( s.len < (unsigned int)(et + 1) )
      {
        runtime_panicSliceB();
      }

      sa.str = &s.str[(et + 1) & ((1 - (s.len - et)) >> 31)];
      sa.len = s.len - et - 1;
      v5 = strings_TrimLeft(sa, (string)(*(unsigned int *)"\x05\x89" | 0x200000000LL));
      len = method_len_0;
      v4 = method_len_0 < 0;
    }

    if ( v4 )
    {
      str = nullptr;
      v5.str = s.str;
      v5.len = len;
      len = 0;
    }
    else
    {
      str = s.str;
    }

    seg_str = v5.str;
    method_len_1 = len;
    method_str_0 = str;
    v25 = v5.len;
    if ( len )
    {
      chars_4 = strings_IndexFunc((string)__PAIR64__(len, (unsigned int)str), (funcint32_bool)&off_32329C);
      len = method_len_1;
      str = method_str_0;
      v8 = chars_4 != -1;
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      v33 = nullptr;
      v34 = nullptr;
      chars = runtime_convTstring((string)__PAIR64__(len, (unsigned int)str));
      v33 = &RTYPE_string;
      v34 = chars;
      sb.str = (uint8 *)"invalid method %q";
      sb.len = 17;
      charsa.array = (interface__0 *)&v33;
      *(_QWORD *)&charsa.len = 4294967297LL;
      result._r0 = nullptr;
      result.err = fmt_Errorf(sb, charsa);
      (*v35)();
    }
    else
    {
      p_net_http_pattern = (net_http_pattern *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_pattern);
      p_net_http_pattern->str.len = s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v11 = s.str;
        *v1 = s.str;
        v12 = method_str_0;
        v1[1] = method_str_0;
        v10 = method_len_0 < 0;
      }
      else
      {
        v10 = method_len_0 < 0;
        v11 = s.str;
        v12 = method_str_0;
      }

      p = p_net_http_pattern;
      p_net_http_pattern->str.str = v11;
      v13 = method_len_1;
      p_net_http_pattern->method.len = method_len_1;
      p_net_http_pattern->method.str = v12;
      if ( !v10 )
      {
        v26 = v13 + 1;
      }

      internal_bytealg_IndexByteString();
      if ( chars_4 < 0 )
      {
        s_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        s_4a[1] = 19;
        *s_4a = "host/path missing /";
        result._r0 = nullptr;
        result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.err.data = s_4a;
        (*v35)();
      }
      else
      {
        if ( v25 < chars_4 )
        {
          runtime_panicSliceAlen();
        }

        v14 = p;
        p->host.len = chars_4;
        v15 = seg_str;
        seg_str += chars_4 & ((int)(chars_4 - v25) >> 31);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v15;
          v1[1] = v14->host.str;
        }

        v14->host.str = v15;
        internal_bytealg_IndexByteString();
        v26 += chars_4;
        s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        s_4[1] = 40;
        *s_4 = "host contains '{' (missing initial '/'?)";
        result._r0 = nullptr;
        result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.err.data = s_4;
        (*v35)();
      }
    }
  }
  else
  {
    s_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    s_4b[1] = 13;
    *s_4b = "empty pattern";
    result._r0 = nullptr;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = s_4b;
  }

  return result;
}
