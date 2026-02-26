// net/http.serveContent.func1
void __gostk net_http_serveContent_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_httpRange *v3; // r0
  unsigned int v4; // r4
  unsigned int v5; // r5
  unsigned int v6; // r6
  mime_multipart_Writer_0 *v7; // r8
  int v8; // r9
  unsigned int v9; // r7
  internal_abi_ITab *v10; // r0
  int v11; // r11
  int v12; // r11
  int state_low; // r11
  int v14; // r11
  net_http_httpRange r_8; // [sp+Ch] [bp-60h]
  error_0 n; // [sp+1Ch] [bp-50h]
  hash<string_comma__slice_string> *headera; // [sp+24h] [bp-48h]
  error_0 header; // [sp+24h] [bp-48h]
  unsigned int size_low4; // [sp+2Ch] [bp-40h]
  unsigned int v20; // [sp+30h] [bp-3Ch]
  internal_abi_ITab *written; // [sp+34h] [bp-38h]
  unsigned int written_4; // [sp+38h] [bp-34h]
  internal_abi_ITab *content_tab; // [sp+3Ch] [bp-30h]
  unsigned int length_high; // [sp+40h] [bp-2Ch]
  unsigned int src; // [sp+44h] [bp-28h]
  int src_4; // [sp+48h] [bp-24h]
  int start; // [sp+4Ch] [bp-20h]
  io_PipeWriter_0 *pw; // [sp+54h] [bp-18h]
  unsigned int start_high; // [sp+58h] [bp-14h]
  mime_multipart_Writer_0 *mw; // [sp+5Ch] [bp-10h]
  unsigned int v31; // [sp+60h] [bp-Ch]
  unsigned int v32; // [sp+64h] [bp-8h]
  net_http_httpRange *v33; // [sp+68h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (net_http_httpRange *)v0[1];
  content_tab = (internal_abi_ITab *)v0[10];
  pw = (io_PipeWriter_0 *)v0[9];
  v32 = v0[11];
  v4 = v0[6];
  written_4 = v4;
  v5 = v0[7];
  size_low4 = v5;
  v6 = v0[8];
  v20 = v6;
  v7 = (mime_multipart_Writer_0 *)v0[4];
  mw = v7;
  v8 = v0[2];
  v9 = v0[5];
  v31 = v9;
  while ( v8 > 0 )
  {
    v33 = v3;
    start = v3->start;
    src_4 = HIDWORD(v3->start);
    src = v3->length;
    length_high = HIDWORD(v3->length);
    headera = net_http_httpRange_mimeHeader(*v3, (string)__PAIR64__(v4, v9), __SPAIR64__(v6, v5));
    r_8 = (net_http_httpRange)mime_multipart__ptr_Writer_CreatePart(mw, headera);
    if ( LODWORD(r_8.length) )
    {
      state_low = SLOBYTE(pw->r.pipe.wrMu.state);
      io__ptr_pipe_closeWrite(&pw->r.pipe, (error_0)r_8.length);
      return;
    }

    start_high = HIDWORD(r_8.start);
    written = (internal_abi_ITab *)r_8.start;
    ((void (__gostk *)(unsigned int, int, int, _DWORD))content_tab[1].Inter)(v32, start, src_4, 0);
    if ( n.tab )
    {
      v12 = SLOBYTE(pw->r.pipe.wrMu.state);
      io__ptr_pipe_closeWrite(&pw->r.pipe, n);
      return;
    }

    v10 = content_tab;
    if ( content_tab )
    {
      v10 = runtime_typeAssert(&net_http__typeAssert_15, content_tab->Type);
    }

    header = io_CopyN(
               __SPAIR64__(start_high, (unsigned int)written),
               (io_Writer_0)__PAIR64__(v32, (unsigned int)v10),
               (io_Reader_0)__PAIR64__(length_high, src),
               *(_QWORD *)&n);
    if ( header.tab )
    {
      v11 = SLOBYTE(pw->r.pipe.wrMu.state);
      io__ptr_pipe_closeWrite(&pw->r.pipe, header);
      return;
    }

    v3 = v33 + 1;
    --v8;
    v4 = written_4;
    v5 = size_low4;
    v6 = v20;
    v9 = v31;
    v7 = mw;
  }

  mime_multipart__ptr_Writer_Close(v7);
  v14 = SLOBYTE(pw->r.pipe.wrMu.state);
  io__ptr_pipe_closeWrite(&pw->r.pipe, 0);
}
