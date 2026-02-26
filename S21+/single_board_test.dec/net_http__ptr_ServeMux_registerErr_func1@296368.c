// net/http.(*ServeMux).registerErr.func1
error_0 __gostk net_http__ptr_ServeMux_registerErr_func1(net_http_pattern *pat2)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r0
  uint8 *str; // r4
  int v6; // r0
  int v7; // r2
  int v8; // r0
  net_http_pattern *p1; // [sp+4h] [bp-58h]
  string p1a; // [sp+4h] [bp-58h]
  int a; // [sp+Ch] [bp-50h]
  _slice_interface__0 aa; // [sp+Ch] [bp-50h]
  char a_4; // [sp+10h] [bp-4Ch]
  __int32 a_4a; // [sp+10h] [bp-4Ch]
  net_http_pattern *pat; // [sp+2Ch] [bp-30h]
  uint8 *d_str; // [sp+30h] [bp-2Ch]
  _DWORD v17[10]; // [sp+34h] [bp-28h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 4);
  if ( pat2->host.len != *(_DWORD *)(v4 + 20) )
  {
    return 0;
  }

  pat = *(net_http_pattern **)(v1 + 4);
  str = pat2->host.str;
  p1 = *(net_http_pattern **)(v4 + 16);
  a = *(_DWORD *)(v4 + 20);
  runtime_memequal();
  if ( !a_4 )
  {
    return 0;
  }

  a_4a = net_http__ptr_pattern_comparePathsAndMethods(pat, pat2).len;
  v6 = a_4a;
  if ( a_4a == 10 )
  {
    runtime_memequal();
    v7 = 10;
    v6 = 10;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 )
  {
    v8 = 1;
  }

  else if ( v6 == 8 )
  {
    runtime_memequal();
    v8 = (unsigned __int8)a_4a;
  }
  else
  {
    v8 = 0;
  }

  if ( !v8 )
  {
    return 0;
  }

  *(string *)&aa.array = net_http_describeConflict(pat, pat2);
  d_str = (uint8 *)aa.array;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECA8)(0, v17);
  v17[0] = &RTYPE__ptr_net_http_pattern;
  v17[1] = pat;
  aa.array = (interface__0 *)runtime_convTstring(pat->loc);
  v17[2] = &RTYPE_string;
  v17[3] = aa.array;
  v17[4] = &RTYPE__ptr_net_http_pattern;
  v17[5] = pat2;
  aa.array = (interface__0 *)runtime_convTstring(pat2->loc);
  v17[6] = &RTYPE_string;
  v17[7] = aa.array;
  aa.array = (interface__0 *)runtime_convTstring((string)__PAIR64__(aa.len, (unsigned int)d_str));
  v17[8] = &RTYPE_string;
  v17[9] = aa.array;
  p1a.str = (uint8 *)"pattern %q (registered at %s) conflicts with pattern %q (registered at %s):\n%s";
  p1a.len = 78;
  aa.array = (interface__0 *)v17;
  *(_QWORD *)&aa.len = 21474836485LL;
  return fmt_Errorf(p1a, aa);
}
