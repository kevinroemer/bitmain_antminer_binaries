// net/http.http2summarizeFrame
string __gostk net_http_http2summarizeFrame(net_http_http2Frame_0 f)
{
  int v1; // r10
  int v2; // r1
  int (*v3)(void); // r2
  int v4; // r0
  int v5; // r0
  uint32 Hash; // r2
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r2
  bytes_Buffer *v11; // r3
  signed __int32 v12; // r4
  signed __int32 off; // r7
  unsigned int v14; // r1
  int v15; // r11
  int v16; // r4
  int v17; // r2
  _DWORD *data; // r0
  unsigned __int32 len; // r1
  unsigned __int32 v20; // r0
  string v21; // r0
  _BYTE typ[28]; // [sp+4h] [bp-68h] BYREF
  retval_FEBF8 v23; // [sp+20h] [bp-4Ch]
  int v24; // [sp+2Ch] [bp-40h] BYREF
  _BYTE v25[12]; // [sp+30h] [bp-3Ch] BYREF
  _DWORD v26[6]; // [sp+3Ch] [bp-30h] BYREF
  RTYPE *v27; // [sp+54h] [bp-18h] BYREF
  int v28; // [sp+58h] [bp-14h]
  error_0 (*fn[3])(net_http_http2Setting); // [sp+5Ch] [bp-10h] BYREF
  bytes_Buffer *b; // [sp+68h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
  b = *(bytes_Buffer **)&typ[4];
  v3 = (int (*)(void))f.tab->Fun[0];
  *(_DWORD *)typ = f.data;
  v4 = v3();
  v5 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0BC)(v4, &typ[4], v25);
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0BC)(v5, v25, typ);
  net_http_http2FrameHeader_writeDebug(*(net_http_http2FrameHeader *)typ, b);
  if ( !f.tab )
  {
    v11 = b;
    goto LABEL_x680;
  }

  Hash = f.tab->Hash;
  if ( Hash > 1901986677 )
  {
    if ( Hash == -1799104643 )
    {
      if ( (internal_abi_Type **)f.tab == go_itab__ptr_net_http_http2GoAwayFrame_comma_net_http_http2Frame )
      {
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v26);
        *(_DWORD *)&typ[4] = runtime_convT32(*((_DWORD *)f.data + 3));
        v26[0] = &RTYPE_uint32;
        v26[1] = *(_DWORD *)&typ[4];
        *(_DWORD *)&typ[4] = runtime_convT32(*((_DWORD *)f.data + 4));
        v26[2] = &RTYPE_net_http_http2ErrCode;
        v26[3] = *(_DWORD *)&typ[4];
        v16 = *((_DWORD *)f.data + 6);
        v17 = *((_DWORD *)f.data + 7);
        *(_DWORD *)typ = *((_DWORD *)f.data + 5);
        *(_DWORD *)&typ[4] = v16;
        *(_DWORD *)&typ[8] = v17;
        *(_DWORD *)&typ[12] = runtime_convTslice(*(_slice_uint8 *)typ);
        v26[4] = &RTYPE__slice_uint8;
        v26[5] = *(_DWORD *)&typ[12];
        *(_DWORD *)typ = "xW-";
        *(_DWORD *)&typ[4] = b;
        *(_DWORD *)&typ[8] = " LastStreamID=%v ErrCode=%v Debug=%q";
        *(_DWORD *)&typ[12] = 36;
        *(_DWORD *)&typ[16] = v26;
        *(_DWORD *)&typ[20] = 3;
        *(_DWORD *)&typ[24] = 3;
        v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
        v11 = b;
        goto LABEL_x680;
      }

      goto LABEL_x674;
    }

    if ( Hash == -674706472 )
    {
      if ( (internal_abi_Type **)f.tab == go_itab__ptr_net_http_http2RSTStreamFrame_comma_net_http_http2Frame )
      {
        v27 = nullptr;
        v28 = 0;
        *(_DWORD *)&typ[4] = runtime_convT32(*((_DWORD *)f.data + 3));
        v27 = &RTYPE_net_http_http2ErrCode;
        v28 = *(_DWORD *)&typ[4];
        *(_DWORD *)typ = "xW-";
        *(_DWORD *)&typ[4] = b;
        *(_DWORD *)&typ[8] = " ErrCode=%v";
        *(_DWORD *)&typ[12] = 11;
        *(_DWORD *)&typ[16] = &v27;
        *(_DWORD *)&typ[20] = 1;
        *(_DWORD *)&typ[24] = 1;
        v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
        v11 = b;
        goto LABEL_x680;
      }

      goto LABEL_x674;
    }

    if ( Hash == -560768308
      && (internal_abi_Type **)f.tab == go_itab__ptr_net_http_http2WindowUpdateFrame_comma_net_http_http2Frame )
    {
      data = f.data;
      if ( !*((_DWORD *)f.data + 2) )
      {
        *(_DWORD *)&typ[4] = " (conn)";
        *(_DWORD *)&typ[8] = 7;
        *(retval_9ED2C *)&typ[12] = bytes__ptr_Buffer_WriteString(b, *(string *)&typ[4]);
        data = f.data;
      }

      v27 = nullptr;
      v28 = 0;
      *(_DWORD *)&typ[4] = runtime_convT32(data[3]);
      v27 = (RTYPE *)&RTYPE_uint32;
      v28 = *(_DWORD *)&typ[4];
      *(_DWORD *)typ = "xW-";
      *(_DWORD *)&typ[4] = b;
      *(_DWORD *)&typ[8] = " incr=%v";
      *(_DWORD *)&typ[12] = 8;
      *(_DWORD *)&typ[16] = &v27;
      *(_DWORD *)&typ[20] = 1;
      *(_DWORD *)&typ[24] = 1;
      v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
      v11 = b;
      goto LABEL_x680;
    }

LABEL_x674:
    v11 = b;
    goto LABEL_x680;
  }

  if ( Hash == 492446592 )
  {
    if ( (internal_abi_Type **)f.tab == go_itab__ptr_net_http_http2DataFrame_comma_net_http_http2Frame )
    {
      *(_BYTE *)f.data;
      if ( !*(_BYTE *)f.data )
      {
        goto LABEL_x718;
      }

      v7 = *((_DWORD *)f.data + 4);
      if ( v7 > 256 )
      {
        v7 = 256;
      }

      v8 = *((_DWORD *)f.data + 5);
      v9 = *((_DWORD *)f.data + 3);
      v27 = nullptr;
      v28 = 0;
      *(_DWORD *)typ = v9;
      *(_DWORD *)&typ[4] = v7;
      *(_DWORD *)&typ[8] = v8;
      *(_DWORD *)&typ[12] = runtime_convTslice(*(_slice_uint8 *)typ);
      v27 = (RTYPE *)&RTYPE__slice_uint8;
      v28 = *(_DWORD *)&typ[12];
      *(_DWORD *)typ = "xW-";
      *(_DWORD *)&typ[4] = b;
      *(_DWORD *)&typ[8] = " data=%q";
      *(_DWORD *)&typ[12] = 8;
      *(_DWORD *)&typ[16] = &v27;
      *(_DWORD *)&typ[20] = 1;
      *(_DWORD *)&typ[24] = 1;
      v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
      *(_BYTE *)f.data;
      if ( *(_BYTE *)f.data )
      {
        v10 = *((_DWORD *)f.data + 4);
        if ( v10 > 256 )
        {
          v27 = nullptr;
          v28 = 0;
          *(_DWORD *)&typ[4] = runtime_convT32(v10 - 256);
          v27 = (RTYPE *)&RTYPE_int;
          v28 = *(_DWORD *)&typ[4];
          *(_DWORD *)typ = "xW-";
          *(_DWORD *)&typ[4] = b;
          *(_DWORD *)&typ[8] = " (%d bytes omitted)";
          *(_DWORD *)&typ[12] = 19;
          *(_DWORD *)&typ[16] = &v27;
          *(_DWORD *)&typ[20] = 1;
          *(_DWORD *)&typ[24] = 1;
          v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
        }

        v11 = b;
        goto LABEL_x680;
      }

LABEL_x704:
      *(_DWORD *)typ = &RTYPE_string;
      *(_DWORD *)&typ[4] = &sFrameAccessorC;
      runtime_gopanic(*(interface__0 *)typ);

LABEL_x718:
      *(_DWORD *)typ = &RTYPE_string;
      *(_DWORD *)&typ[4] = &sFrameAccessorC;
      runtime_gopanic(*(interface__0 *)typ);
    }

    goto LABEL_x674;
  }

  if ( Hash != 527763871 )
  {
    if ( Hash == 1901986677
      && (internal_abi_Type **)f.tab == go_itab__ptr_net_http_http2PingFrame_comma_net_http_http2Frame )
    {
      v15 = *(char *)f.data;
      v27 = nullptr;
      v28 = 0;
      *(_DWORD *)typ = (char *)f.data + 12;
      *(_DWORD *)&typ[4] = 8;
      *(_DWORD *)&typ[8] = 8;
      *(_DWORD *)&typ[12] = runtime_convTslice(*(_slice_uint8 *)typ);
      v27 = (RTYPE *)&RTYPE__slice_uint8;
      v28 = *(_DWORD *)&typ[12];
      *(_DWORD *)typ = "xW-";
      *(_DWORD *)&typ[4] = b;
      *(_DWORD *)&typ[8] = " ping=%q";
      *(_DWORD *)&typ[12] = 8;
      *(_DWORD *)&typ[16] = &v27;
      *(_DWORD *)&typ[20] = 1;
      *(_DWORD *)&typ[24] = 1;
      v23 = fmt_Fprintf(*(io_Writer_0 *)typ, *(string *)&typ[8], *(_slice_interface__0 *)&typ[16]);
      v11 = b;
      goto LABEL_x680;
    }

    goto LABEL_x674;
  }

  if ( (internal_abi_Type **)f.tab != go_itab__ptr_net_http_http2SettingsFrame_comma_net_http_http2Frame )
  {
    goto LABEL_x674;
  }

  v24 = 0;
  fn[0] = net_http_http2summarizeFrame_func1;
  fn[1] = (error_0 (*)(net_http_http2Setting))&v24;
  fn[2] = (error_0 (*)(net_http_http2Setting))b;
  *(error_0 *)&typ[8] = net_http__ptr_http2SettingsFrame_ForeachSetting((net_http_http2SettingsFrame *)f.data, fn);
  if ( v24 <= 0 )
  {
    v11 = b;
    goto LABEL_x680;
  }

  v11 = b;
  v12 = b->buf.len - b->off;
  if ( v12 == 1 )
  {
    b->buf.len = 0;
    v11->off = 0;
    v11->lastRead = 0;
    goto LABEL_x680;
  }

  b->lastRead = 0;
  if ( v12 - 1 < 0 || (off = v11->off, v12 - 1 > v11->buf.len - off) )
  {
    *(_DWORD *)typ = &RTYPE_string;
    *(_DWORD *)&typ[4] = &stru_375928.host;
    runtime_gopanic(*(interface__0 *)typ);
    goto LABEL_x704;
  }

  v14 = v12 + off - 1;
  if ( v11->buf.cap < v14 )
  {
    runtime_panicSliceAcap();
  }

  v11->buf.len = v14;

LABEL_x680:
  if ( v11 )
  {
    len = v11->buf.len;
    v20 = v11->off;
    if ( v20 > len )
    {
      runtime_panicSliceB();
    }

    *(string *)&typ[12] = runtime_slicebytetostring(
                            nullptr,
                            &v11->buf.array[v20 & ((int)(v20 - v11->buf.cap) >> 31)],
                            len - v20);
    return *(string *)&typ[12];
  }
  else
  {
    v21.len = 5;
    v21.str = (uint8 *)"<nil>";
  }

  return v21;
}
