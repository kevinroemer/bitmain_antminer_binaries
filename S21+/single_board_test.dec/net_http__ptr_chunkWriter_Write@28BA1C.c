// net/http.(*chunkWriter).Write
retval_28BA1C __gostk net_http__ptr_chunkWriter_Write(net_http_chunkWriter_1 *cw, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_chunkWriter_1 *v4; // r0
  net_http_Request_0 *req; // r1
  uint8 *str; // r1
  net_http_chunkWriter_1 *v7; // r0
  internal_abi_ITab *len; // r2
  int array; // r3
  void *cap; // r4
  io_Writer_0 val; // [sp+4h] [bp-3Ch]
  _slice_interface__0 aa; // [sp+14h] [bp-2Ch]
  _slice_interface__0 a; // [sp+14h] [bp-2Ch]
  error_0 v14; // [sp+24h] [bp-1Ch]
  internal_abi_ITab *v15; // [sp+2Ch] [bp-14h]
  _DWORD v16[2]; // [sp+38h] [bp-8h] BYREF
  retval_28BA1C result; // [sp+54h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = cw;
  if ( !cw->wroteHeader )
  {
    net_http__ptr_chunkWriter_writeHeader(cw, p);
    v4 = cw;
  }

  req = v4->res->req;
  if ( req->Method.len == 4 )
  {
    str = req->Method.str;
    if ( *str == 72 && str[1] == 69 && str[2] == 65 && str[3] == 68 )
    {
      result.n = p.len;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      return result;
    }
  }

  if ( v4->chunking )
  {
    v16[0] = &RTYPE_int;
    v16[1] = runtime_convT32(p.len);
    val.tab = (internal_abi_ITab *)&go_itab__ptr_bufio_Writer_comma_io_Writer;
    val.data = cw->res->conn->bufw;
    aa.array = (interface__0 *)v16;
    *(_QWORD *)&aa.len = 4294967297LL;
    v14 = fmt_Fprintf(val, (string)(*(unsigned int *)"'\x8B0" | 0x400000000LL), aa).err;
    if ( v14.tab )
    {
      ((void (__gostk *)(void *))cw->res->conn->rwc.tab->Fun[0])(cw->res->conn->rwc.data);
      result.n = 0;
      result.err = v14;
      return result;
    }

    v4 = cw;
  }

  a = (_slice_interface__0)bufio__ptr_Writer_Write(v4->res->conn->bufw, p);
  v7 = cw;
  len = (internal_abi_ITab *)a.len;
  array = (int)a.array;
  cap = (void *)a.cap;
  if ( cw->chunking && !a.len )
  {
    *(_QWORD *)&a.len = (unsigned __int64)bufio__ptr_Writer_Write(cw->res->conn->bufw, net_http_crlf).err;
    len = (internal_abi_ITab *)a.len;
    cap = (void *)a.cap;
    v7 = cw;
    array = (int)a.array;
  }

  if ( len )
  {
    v15 = len;
    ((void (__gostk *)(void *))v7->res->conn->rwc.tab->Fun[0])(v7->res->conn->rwc.data);
    len = v15;
    array = (int)a.array;
  }

  result.n = array;
  result.err.tab = len;
  result.err.data = cap;
  return result;
}
