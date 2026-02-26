// net/http.http2encKV
void __gostk net_http_http2encKV(vendor_golang_org_x_net_http2_hpack_Encoder_0 *enc, string k, string v)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField val_4; // [sp+8h] [bp-58h] BYREF
  _DWORD v7[4]; // [sp+24h] [bp-3Ch] BYREF
  _slice_uint8 (*appendOutput[6])(_slice_uint8); // [sp+34h] [bp-2Ch] BYREF
  string v9[2]; // [sp+4Ch] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( net_http_http2VerboseLogs )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v7);
    val_4.Name.len = (__int32)runtime_convTstring(k);
    v7[0] = &RTYPE_string;
    v7[1] = val_4.Name.len;
    val_4.Name.len = (__int32)runtime_convTstring(v);
    v7[2] = &RTYPE_string;
    v7[3] = val_4.Name.len;
    ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, appendOutput);
    appendOutput[0] = net_http_http2encKV_Printf_func1;
    appendOutput[2] = (_slice_uint8 (*)(_slice_uint8))37;
    appendOutput[1] = (_slice_uint8 (*)(_slice_uint8))"http2: server encoding header %q = %q";
    appendOutput[4] = (_slice_uint8 (*)(_slice_uint8))2;
    appendOutput[5] = (_slice_uint8 (*)(_slice_uint8))2;
    appendOutput[3] = (_slice_uint8 (*)(_slice_uint8))v7;
    *(error_0 *)&val_4.Value.len = log__ptr_Logger_output(log_std, 0, 2, appendOutput);
  }

  v5 = ((int (__fastcall *)(_DWORD, string *))loc_8ECBC)(0, v9);
  v9[0] = k;
  v9[1] = v;
  ((void (__fastcall *)(int, string *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(v5, v9, &val_4);
  vendor_golang_org_x_net_http2_hpack__ptr_Encoder_WriteField(enc, val_4);
}
