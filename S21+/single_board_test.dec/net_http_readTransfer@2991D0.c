// net/http.readTransfer
error_0 __gostk net_http_readTransfer(interface__0 msg, bufio_Reader_0 *r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  uint32 Hash; // r0
  uint8 *v6; // r4
  int v7; // r1
  uint8 *v8; // r2
  internal_abi_Type *type; // r0
  unsigned int v10; // r2
  int v11; // r4
  internal_abi_Type *v12; // r1
  void *data; // r2
  net_http_body *p_net_http_body; // r0
  void *v15; // r1
  bufio_Reader *v16; // r3
  net_http_body *v17; // r0
  bufio_Reader_0 *v18; // r1
  io_LimitedReader *p_io_LimitedReader; // r0
  bufio_Reader_0 *v20; // r1
  net_http_body *v21; // r0
  io_LimitedReader *v22; // r1
  uint32 v23; // r0
  void *v24; // r1
  int ContentLength_high; // r1
  _1_string *p__1_string; // r0
  net_http_Header_0 Trailer; // r1
  void *v28; // r1
  int v29; // r1
  _1_string *v30; // r0
  net_http_Header_0 v31; // r1
  _BYTE major[12]; // [sp+4h] [bp-70h]
  io_Reader_0 majorb; // [sp+4h] [bp-70h]
  interface__0 majorc; // [sp+4h] [bp-70h]
  string headerb; // [sp+Ch] [bp-68h]
  retval_29A5F8 header; // [sp+Ch] [bp-68h]
  io_Reader_0 headera; // [sp+Ch] [bp-68h]
  retval_29BAF4 removeCloseHeader; // [sp+10h] [bp-64h]
  string requestMethod; // [sp+14h] [bp-60h]
  int64 v40; // [sp+1Ch] [bp-58h]
  error_0 fixed; // [sp+24h] [bp-50h]
  unsigned int realLength_low4; // [sp+2Ch] [bp-48h]
  uint32 v43; // [sp+38h] [bp-3Ch]
  io_LimitedReader *v44; // [sp+3Ch] [bp-38h]
  net_http_transferReader minor; // [sp+44h] [bp-30h] BYREF
  error_0 err; // [sp+84h] [bp+10h]
  _slice_string majora; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, net_http_transferReader *))loc_8ECA0)(0, &minor);
  minor.RequestMethod.len = 3;
  minor.RequestMethod.str = (uint8 *)"GET";
  if ( !msg._type )
  {
    goto LABEL_x9A50;
  }

  Hash = msg._type->Hash;
  v43 = Hash;
  if ( Hash == -1567971856 )
  {
    if ( msg._type == &RTYPE__ptr_net_http_Request )
    {
      minor.Header = *((net_http_Header_0 *)msg.data + 7);
      v6 = *(uint8 **)msg.data;
      minor.RequestMethod.len = *((_DWORD *)msg.data + 1);
      minor.RequestMethod.str = v6;
      minor.ProtoMajor = *((_DWORD *)msg.data + 5);
      minor.ProtoMinor = *((_DWORD *)msg.data + 6);
      minor.StatusCode = 200;
      minor.Close = *((_BYTE *)msg.data + 64);
      goto LABEL_x92F4;
    }

LABEL_x9A50:
    majorc._type = (internal_abi_Type *)&RTYPE_string;
    majorc.data = &sUnexpectedType_1;
    runtime_gopanic(majorc);
  }

  if ( Hash != -336309982 || msg._type != &RTYPE__ptr_net_http_Response )
  {
    goto LABEL_x9A50;
  }

  minor.Header = *((net_http_Header_0 *)msg.data + 7);
  minor.StatusCode = *((_DWORD *)msg.data + 2);
  minor.ProtoMajor = *((_DWORD *)msg.data + 5);
  minor.ProtoMinor = *((_DWORD *)msg.data + 6);
  minor.Close = net_http_shouldClose(minor.ProtoMajor, minor.ProtoMinor, minor.Header, 1);
  v7 = *((_DWORD *)msg.data + 17);
  if ( v7 )
  {
    v8 = *(uint8 **)v7;
    minor.RequestMethod.len = *(_DWORD *)(v7 + 4);
    minor.RequestMethod.str = v8;
  }

LABEL_x92F4:
  if ( !minor.ProtoMajor && !minor.ProtoMinor )
  {
    minor.ProtoMajor = 1;
    minor.ProtoMinor = 1;
  }

  *(error_0 *)&major[4] = net_http__ptr_transferReader_parseTransferEncoding(&minor);
  if ( *(_DWORD *)&major[4] )
  {
    return *(error_0 *)&major[4];
  }

  major[0] = v43 != -1567971856;
  *(_DWORD *)&major[4] = minor.StatusCode;
  requestMethod.str = (uint8 *)minor.Header;
  LOBYTE(requestMethod.len) = minor.Chunked;
  fixed = net_http_fixLength(
            *(int64 *)major,
            (bool)minor.RequestMethod.str,
            minor.RequestMethod.len,
            requestMethod,
            (net_http_Header_0)v40,
            SBYTE4(v40));
  if ( fixed.tab )
  {
    return fixed;
  }

  realLength_low4 = v40;
  if ( v43 != -1567971856
    && minor.RequestMethod.len == 4
    && *minor.RequestMethod.str == 72
    && minor.RequestMethod.str[1] == 69
    && minor.RequestMethod.str[2] == 65
    && minor.RequestMethod.str[3] == 68 )
  {
    headerb.str = (uint8 *)"Content-Length";
    headerb.len = 14;
    majora = *(_slice_string *)runtime_mapaccess1_faststr(
                                 (internal_abi_MapType *)&RTYPE_net_http_Header,
                                 (runtime_hmap *)minor.Header,
                                 headerb);
    removeCloseHeader = net_http_parseContentLength(majora);
    if ( removeCloseHeader._r1.tab )
    {
      return removeCloseHeader._r1;
    }

    minor.ContentLength = removeCloseHeader._r0;
  }
  else
  {
    minor.ContentLength = v40;
  }

  header = net_http_fixTrailer(minor.Header, minor.Chunked);
  minor.Trailer = header._r0;
  if ( header._r1.tab )
  {
    return header._r1;
  }

  type = msg._type;
  if ( msg._type->Hash == -336309982 && msg._type == &RTYPE__ptr_net_http_Response )
  {
    v10 = realLength_low4;
    v11 = HIDWORD(v40);
    if ( realLength_low4 == -1
      && HIDWORD(v40) == -1
      && !minor.Chunked
      && (unsigned int)(minor.StatusCode - 100) > 99
      && minor.StatusCode != 204
      && minor.StatusCode != 304 )
    {
      minor.Close = 1;
    }
  }
  else
  {
    v10 = realLength_low4;
    v11 = HIDWORD(v40);
  }

  if ( minor.Chunked )
  {
    if ( v43 != -1567971856
      && (minor.RequestMethod.len == 4
       && *minor.RequestMethod.str == 72
       && minor.RequestMethod.str[1] == 69
       && minor.RequestMethod.str[2] == 65
       && minor.RequestMethod.str[3] == 68
       || (unsigned int)(minor.StatusCode - 100) <= 99
       || minor.StatusCode == 204
       || minor.StatusCode == 304) )
    {
      minor.Body.tab = (internal_abi_ITab *)go_itab_net_http_noBody_comma_io_ReadCloser;
      minor.Body.data = &internal_godebug_stderr;
      v12 = msg._type;
      data = msg.data;
    }
    else
    {
      majorb.tab = (internal_abi_ITab *)&go_itab__ptr_bufio_Reader_comma_io_Reader;
      majorb.data = r;
      headera = net_http_internal_NewChunkedReader(majorb);
      p_net_http_body = (net_http_body *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_body);
      p_net_http_body->src.tab = headera.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v15 = headera.data;
        *v2 = headera.data;
        data = msg.data;
        v2[1] = msg.data;
        v16 = (bufio_Reader *)r;
        v2[2] = r;
      }
      else
      {
        v15 = headera.data;
        data = msg.data;
        v16 = (bufio_Reader *)r;
      }

      p_net_http_body->src.data = v15;
      v12 = msg._type;
      p_net_http_body->hdr.type = msg._type;
      p_net_http_body->hdr.data = data;
      p_net_http_body->r = v16;
      p_net_http_body->closing = minor.Close;
      minor.Body.tab = (internal_abi_ITab *)go_itab__ptr_net_http_body_comma_io_ReadCloser;
      minor.Body.data = p_net_http_body;
    }
  }

  else if ( v10 == 0 && v11 == 0 )
  {
    minor.Body.tab = (internal_abi_ITab *)go_itab_net_http_noBody_comma_io_ReadCloser;
    minor.Body.data = &internal_godebug_stderr;
    v12 = msg._type;
    data = msg.data;
  }

  else if ( v11 > 0 || v11 == 0 && v10 != 0 )
  {
    p_io_LimitedReader = (io_LimitedReader *)runtime_newobject((internal_abi_Type *)&RTYPE_io_LimitedReader);
    p_io_LimitedReader->R.tab = (void *)&go_itab__ptr_bufio_Reader_comma_io_Reader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v20 = r;
      *v2 = r;
    }
    else
    {
      v20 = r;
    }

    v44 = p_io_LimitedReader;
    p_io_LimitedReader->R.data = v20;
    LODWORD(p_io_LimitedReader->N) = realLength_low4;
    HIDWORD(p_io_LimitedReader->N) = HIDWORD(v40);
    v21 = (net_http_body *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_body);
    v21->src.tab = go_itab__ptr_io_LimitedReader_comma_io_Reader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v22 = v44;
      *v2 = v44;
    }
    else
    {
      v22 = v44;
    }

    v21->src.data = v22;
    v21->closing = minor.Close;
    minor.Body.tab = (internal_abi_ITab *)go_itab__ptr_net_http_body_comma_io_ReadCloser;
    minor.Body.data = v21;
    v12 = msg._type;
    data = msg.data;
  }
  else
  {
    if ( minor.Close )
    {
      v17 = (net_http_body *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_body);
      v17->src.tab = (void *)&go_itab__ptr_bufio_Reader_comma_io_Reader;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v18 = r;
        *v2 = r;
      }
      else
      {
        v18 = r;
      }

      v17->src.data = v18;
      v17->closing = minor.Close;
      minor.Body.tab = (internal_abi_ITab *)go_itab__ptr_net_http_body_comma_io_ReadCloser;
      minor.Body.data = v17;
      type = msg._type;
    }
    else
    {
      minor.Body.tab = (internal_abi_ITab *)go_itab_net_http_noBody_comma_io_ReadCloser;
      minor.Body.data = &internal_godebug_stderr;
    }

    v12 = type;
    data = msg.data;
  }

  v23 = v12->Hash;
  if ( v23 == -1567971856 )
  {
    if ( v12 == &RTYPE__ptr_net_http_Request )
    {
      v24 = minor.Body.data;
      *((_DWORD *)data + 8) = minor.Body.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v24;
        v2[1] = *((_DWORD *)data + 9);
      }

      *((_DWORD *)data + 9) = v24;
      ContentLength_high = HIDWORD(minor.ContentLength);
      *((_DWORD *)data + 11) = minor.ContentLength;
      *((_DWORD *)data + 12) = ContentLength_high;
      if ( minor.Chunked )
      {
        p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
        (*p__1_string)[0].len = 7;
        (*p__1_string)[0].str = (uint8 *)"chunked";
        data = msg.data;
        *((_DWORD *)msg.data + 14) = 1;
        *((_DWORD *)msg.data + 15) = 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = p__1_string;
          v2[1] = *((_DWORD *)data + 13);
        }

        *((_DWORD *)data + 13) = p__1_string;
      }

      *((_BYTE *)data + 64) = minor.Close;
      Trailer = minor.Trailer;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = Trailer;
        v2[1] = *((_DWORD *)data + 22);
      }

      *((_DWORD *)data + 22) = Trailer;
    }
  }

  else if ( v23 == -336309982 && v12 == &RTYPE__ptr_net_http_Response )
  {
    v28 = minor.Body.data;
    *((_DWORD *)data + 8) = minor.Body.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v28;
      v2[1] = *((_DWORD *)data + 9);
    }

    *((_DWORD *)data + 9) = v28;
    v29 = HIDWORD(minor.ContentLength);
    *((_DWORD *)data + 10) = minor.ContentLength;
    *((_DWORD *)data + 11) = v29;
    if ( minor.Chunked )
    {
      v30 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      (*v30)[0].len = 7;
      (*v30)[0].str = (uint8 *)"chunked";
      data = msg.data;
      *((_DWORD *)msg.data + 13) = 1;
      *((_DWORD *)msg.data + 14) = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v30;
        v2[1] = *((_DWORD *)data + 12);
      }

      *((_DWORD *)data + 12) = v30;
    }

    *((_BYTE *)data + 60) = minor.Close;
    v31 = minor.Trailer;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v31;
      v2[1] = *((_DWORD *)data + 16);
    }

    *((_DWORD *)data + 16) = v31;
  }

  err.tab = nullptr;
  err.data = nullptr;
  return err;
}
