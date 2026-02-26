// net/http.(*http2serverConn).readPreface.func1
void __gostk net_http__ptr_http2serverConn_readPreface_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  uint8 *v4; // r2
  void *data; // r0
  int v6; // r0
  _slice_uint8 et; // [sp+4h] [bp-4Ch]
  string eta; // [sp+4h] [bp-4Ch]
  _slice_uint8 cap; // [sp+Ch] [bp-44h]
  _slice_interface__0 capa; // [sp+Ch] [bp-44h]
  uint8 *v11; // [sp+10h] [bp-40h]
  unsigned __int8 v12; // [sp+10h] [bp-40h]
  error_0 err; // [sp+20h] [bp-30h]
  net_http_http2serverConn_0 *sc; // [sp+28h] [bp-28h]
  void *v15; // [sp+2Ch] [bp-24h]
  runtime_hchan_0 *errc; // [sp+30h] [bp-20h]
  _slice_uint8 buf; // [sp+34h] [bp-1Ch] BYREF
  _DWORD v18[2]; // [sp+40h] [bp-10h] BYREF
  error_0 elem; // [sp+48h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  sc = *(net_http_http2serverConn_0 **)(v0 + 4);
  errc = *(runtime_hchan_0 **)(v0 + 8);
  v11 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 24, 24);
  tab = sc->conn.tab;
  v4 = v11;
  buf.array = v11;
  data = sc->conn.data;
  if ( tab )
  {
    v15 = sc->conn.data;
    tab = runtime_typeAssert(&net_http__typeAssert_24, tab->Type);
    data = v15;
    v4 = v11;
  }

  cap.array = v4;
  *(_QWORD *)&cap.len = 103079215128LL;
  err = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab), cap, 24).err;
  elem = err;
  if ( err.tab )
  {
    elem = err;
    runtime_chansend1(errc, &elem);
  }
  else
  {
    if ( net_http_http2clientPreface.len == 24 )
    {
      runtime_memequal();
      v6 = v12;
    }
    else
    {
      v6 = 0;
    }

    if ( v6 )
    {
      runtime_chansend1(errc, &unk_3758E8);
    }
    else
    {
      et.array = buf.array;
      *(_QWORD *)&et.len = 103079215128LL;
      v18[0] = &RTYPE__slice_uint8;
      v18[1] = runtime_convTslice(et);
      eta.str = (uint8 *)"bogus greeting %q";
      eta.len = 17;
      capa.array = (interface__0 *)v18;
      *(_QWORD *)&capa.len = 4294967297LL;
      elem = fmt_Errorf(eta, capa);
      *(error_0 *)&buf.len = elem;
      runtime_chansend1(errc, &buf.len);
    }
  }
}
