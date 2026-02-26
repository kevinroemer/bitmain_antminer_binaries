// net/http.globalOptionsHandler.ServeHTTP
void __gostk net_http_globalOptionsHandler_ServeHTTP(internal_abi_ITab *w_tab, void *w_data, net_http_Request_0 *r)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  void **v6; // r0
  void *data; // r1
  net_http_maxBytesReader *p_net_http_maxBytesReader; // r0
  void *v9; // r1
  void *v10; // r2
  string s; // [sp+4h] [bp-50h]
  string v12; // [sp+Ch] [bp-48h]
  string v13; // [sp+Ch] [bp-48h]
  _slice_uint8 buf; // [sp+14h] [bp-40h] BYREF
  internal_abi_ITab *tab; // [sp+30h] [bp-24h]
  io_Writer_0 dst; // [sp+34h] [bp-20h]
  void *v17; // [sp+3Ch] [bp-18h]
  void *v18; // [sp+40h] [bp-14h]
  io_ReadCloser_0 mb; // [sp+44h] [bp-10h]
  string v20; // [sp+4Ch] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v20.len = ((int (__gostk *)(void *))w_tab->Fun[0])(w_data);
  s.str = (uint8 *)"Content-Length";
  s.len = 14;
  v12 = net_textproto_CanonicalMIMEHeaderKey(s);
  mb.data = runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  *((_DWORD *)mb.data + 1) = 1;
  *(_DWORD *)mb.data = "0";
  v6 = (void **)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                  (runtime_hmap *)v20.len,
                  v12);
  v6[1] = (void *)1;
  v6[2] = (void *)1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    data = mb.data;
    *v3 = mb.data;
    v3[1] = *v6;
  }
  else
  {
    data = mb.data;
  }

  *v6 = data;
  if ( HIDWORD(r->ContentLength) != 0 || LODWORD(r->ContentLength) != 0 )
  {
    v17 = r->Body.data;
    tab = r->Body.tab;
    p_net_http_maxBytesReader = (net_http_maxBytesReader *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_maxBytesReader);
    p_net_http_maxBytesReader->w.tab = w_tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = w_data;
      *v3 = w_data;
      v10 = v17;
      v3[1] = v17;
    }
    else
    {
      v9 = w_data;
      v10 = v17;
    }

    mb.tab = (internal_abi_ITab *)p_net_http_maxBytesReader;
    p_net_http_maxBytesReader->w.data = v9;
    p_net_http_maxBytesReader->r.tab = tab;
    p_net_http_maxBytesReader->r.data = v10;
    LODWORD(p_net_http_maxBytesReader->i) = 4096;
    HIDWORD(p_net_http_maxBytesReader->i) = 0;
    LODWORD(p_net_http_maxBytesReader->n) = 4096;
    HIDWORD(p_net_http_maxBytesReader->n) = 0;
    dst.tab = io_Discard.tab;
    v18 = io_Discard.data;
    v13 = (string)__PAIR64__(
                    (unsigned int)mb.tab,
                    (unsigned int)runtime_typeAssert(&net_http__typeAssert_75, &RTYPE__ptr_net_http_maxBytesReader));
    memset(&buf, 0, sizeof(buf));
    io_copyBuffer((io_Writer_0)__PAIR64__((unsigned int)v18, (unsigned int)dst.tab), (io_Reader_0)v13, buf);
  }
}
