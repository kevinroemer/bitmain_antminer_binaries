// net/http.http2summarizeFrame.func1
error_0 __gostk net_http_http2summarizeFrame_func1(net_http_http2Setting s)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int *v4; // r2
  int v5; // r3
  int v6; // r4
  bytes_Buffer *v7; // r5
  io_Writer_0 b; // [sp+4h] [bp-3Ch]
  string format; // [sp+8h] [bp-38h]
  void *formata; // [sp+8h] [bp-38h]
  void *formatb; // [sp+8h] [bp-38h]
  string format_4; // [sp+Ch] [bp-34h]
  _slice_interface__0 a; // [sp+14h] [bp-2Ch]
  _DWORD v14[4]; // [sp+2Ch] [bp-14h] BYREF
  bytes_Buffer *v15; // [sp+3Ch] [bp-4h]
  error_0 result; // [sp+4Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(int **)(v1 + 4);
  v5 = *v4;
  v6 = *v4 + 1;
  v7 = *(bytes_Buffer **)(v1 + 8);
  v15 = v7;
  *v4 = v6;
  if ( !v5 )
  {
    format.str = (uint8 *)", settings:";
    format.len = 11;
    bytes__ptr_Buffer_WriteString(v7, format);
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v14);
  formata = runtime_convT16(s.ID);
  v14[0] = &RTYPE_net_http_http2SettingID;
  v14[1] = formata;
  formatb = runtime_convT32(s.Val);
  v14[2] = &RTYPE_uint32;
  v14[3] = formatb;
  b.tab = (internal_abi_ITab *)"xW-";
  b.data = v15;
  format_4.str = (uint8 *)" %v=%v,";
  format_4.len = 7;
  a.array = (interface__0 *)v14;
  *(_QWORD *)&a.len = 8589934594LL;
  fmt_Fprintf(b, format_4, a);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
