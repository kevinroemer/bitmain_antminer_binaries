// net/http.fixTrailer.func1
void __gostk net_http_fixTrailer_func1(string key)
{
  int v1; // r7
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r0
  uint8 *str; // r1
  void *data; // r3
  error_0 *v8; // r4
  int *v9; // r0
  int v10; // r1
  int v11; // r1
  string s; // [sp+4h] [bp-3Ch]
  string sa; // [sp+4h] [bp-3Ch]
  string a; // [sp+Ch] [bp-34h]
  void *aa; // [sp+Ch] [bp-34h]
  _slice_interface__0 ab; // [sp+Ch] [bp-34h]
  error_0 v17; // [sp+18h] [bp-28h]
  uint8 *key_str_0; // [sp+24h] [bp-1Ch]
  runtime_hmap *trailer; // [sp+28h] [bp-18h]
  _DWORD v20[4]; // [sp+2Ch] [bp-14h] BYREF
  error_0 *v21; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  trailer = *(runtime_hmap **)(v1 + 8);
  v21 = *(error_0 **)(v1 + 4);
  a = net_textproto_CanonicalMIMEHeaderKey(key);
  len = a.len;
  str = a.str;
  key_str_0 = a.str;
  if ( a.len != 7 && a.len != 14 && a.len != 17 )
  {
    goto LABEL_xA990;
  }

  runtime_memequal();
  if ( v21->tab )
  {
    len = a.len;
    str = a.str;

LABEL_xA990:
    v9 = (int *)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                  trailer,
                  (string)__PAIR64__(len, (unsigned int)str));
    v9[1] = 0;
    v9[2] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = *v9;
      runtime_gcWriteBarrier1();
      *v2 = v11;
    }

    *v9 = 0;
    return;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v20);
  s.str = (uint8 *)"bad trailer key";
  s.len = 15;
  a.str = (uint8 *)runtime_convTstring(s);
  v20[0] = &RTYPE_string;
  v20[1] = a.str;
  aa = runtime_convTstring((string)__PAIR64__(a.len, (unsigned int)key_str_0));
  v20[2] = &RTYPE_string;
  v20[3] = aa;
  sa.str = (uint8 *)"%s %q";
  sa.len = 5;
  ab.array = (interface__0 *)v20;
  *(_QWORD *)&ab.len = 8589934594LL;
  v17 = fmt_Errorf(sa, ab);
  data = v17.data;
  v8 = v21;
  v21->tab = v17.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v2[1] = v8->data;
  }

  v8->data = data;
}
