// net/http.writeStatusLine
void __gostk net_http_writeStatusLine(bufio_Writer_0 *bw, bool is11, int code, _slice_uint8 scratch)
{
  int v4; // r10
  int v5; // r1
  _slice_uint8 b; // [sp+4h] [bp-40h]
  io_Writer_0 ba; // [sp+4h] [bp-40h]
  string s; // [sp+8h] [bp-3Ch]
  string sa; // [sp+8h] [bp-3Ch]
  void *sc; // [sp+8h] [bp-3Ch]
  void *sd; // [sp+8h] [bp-3Ch]
  string s_4; // [sp+Ch] [bp-38h]
  _slice_interface__0 i_4; // [sp+14h] [bp-30h]
  __int32 len; // [sp+2Ch] [bp-18h]
  string v15; // [sp+30h] [bp-14h] BYREF
  void *v16; // [sp+38h] [bp-Ch]
  const internal_abi_Type *v17; // [sp+3Ch] [bp-8h]
  void *v18; // [sp+40h] [bp-4h]
  _slice_uint8 sb; // 0:^8.12

  v5 = *(_DWORD *)(v4 + 8);
  if ( is11 )
  {
    s.str = (uint8 *)"HTTP/1.1 ";
  }
  else
  {
    s.str = (uint8 *)"HTTP/1.0 ";
  }

  s.len = 9;
  bufio__ptr_Writer_WriteString(bw, s);
  sa = net_http_StatusText(code);
  if ( sa.len )
  {
    len = sa.len;
    v15.str = sa.str;
    *(_QWORD *)&b.array = (unsigned int)scratch.array;
    b.cap = scratch.cap;
    sb = strconv_AppendInt(b, code, 10);
    bufio__ptr_Writer_Write(bw, sb);
    bufio__ptr_Writer_WriteByte(bw, 32u);
    bufio__ptr_Writer_WriteString(bw, (string)__PAIR64__(len, (unsigned int)v15.str));
    bufio__ptr_Writer_WriteString(bw, (string)(*(unsigned int *)"\x03\x89" | 0x200000000LL));
  }
  else
  {
    ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECC0)(0, &v15.len);
    sc = runtime_convT32(code);
    v15.len = (__int32)&RTYPE_int;
    v16 = sc;
    sd = runtime_convT32(code);
    v17 = &RTYPE_int;
    v18 = sd;
    ba.tab = (internal_abi_ITab *)&go_itab__ptr_bufio_Writer_comma_io_Writer;
    ba.data = bw;
    s_4.str = (uint8 *)"%03d status code %d\r\n";
    s_4.len = 21;
    i_4.array = (interface__0 *)&v15.len;
    *(_QWORD *)&i_4.len = 8589934594LL;
    fmt_Fprintf(ba, s_4, i_4);
  }
}
