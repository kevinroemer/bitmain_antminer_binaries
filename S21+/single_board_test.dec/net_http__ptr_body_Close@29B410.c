// net/http.(*body).Close
error_0 __gostk net_http__ptr_body_Close(net_http_body_0 *b)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  net_http_body_0 *v4; // r2
  internal_abi_ITab *v5; // r0
  void *v6; // r3
  _DWORD *data; // r1
  __int64 v8; // kr00_8
  io_Writer_0 dst; // [sp+Ch] [bp-48h]
  io_Reader_0 dsta; // [sp+Ch] [bp-48h]
  __int128 src; // [sp+14h] [bp-40h] BYREF
  _BYTE tab[12]; // [sp+24h] [bp-30h]
  _DWORD v13[2]; // [sp+48h] [bp-Ch] BYREF
  void (**v14)(void); // [sp+50h] [bp-4h]
  error_0 result; // [sp+5Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v14 = nullptr;
  tab_low = SLOBYTE(b->src.tab);
  sync__ptr_Mutex_Lock(&b->mu);
  v13[0] = net_http__ptr_body_Close_deferwrap1;
  v13[1] = &b->mu;
  v14 = (void (**)(void))v13;
  if ( b->closed )
  {
    result.tab = nullptr;
    result.data = nullptr;
    (*v14)();
  }
  else
  {
    if ( b->sawEOF )
    {
      v4 = b;
      v5 = nullptr;
      v6 = nullptr;
    }

    else if ( b->hdr._type || !b->closing )
    {
      if ( b->doEarlyClose )
      {
        if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
        {
          data = b->src.data;
        }
        else
        {
          data = nullptr;
        }

        if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader
          && (data[3] > 0 || data[3] == 0 && data[2] > 262144u) )
        {
          b->earlyClose = 1;
          v4 = b;
          v5 = nullptr;
          v6 = nullptr;
        }
        else
        {
          dst.tab = (internal_abi_ITab *)go_itab_net_http_bodyLocked_comma_io_Reader;
          dst.data = b;
          *(error_0 *)tab = io_CopyN(*(_QWORD *)&io_Discard, dst, (io_Reader_0)262144LL, *((int64 *)&src + 1));
          v6 = *(void **)&tab[4];
          v5 = *(internal_abi_ITab **)tab;
          v8 = *((_QWORD *)&src + 1);
          if ( io_EOF.tab == *(internal_abi_ITab **)tab )
          {
            if ( runtime_ifaceeq(*(internal_abi_ITab **)tab, *(void **)&tab[4], io_EOF.data) )
            {
              v8 = *((_QWORD *)&src + 1);
              v5 = nullptr;
              v6 = nullptr;
            }
            else
            {
              v5 = *(internal_abi_ITab **)tab;
              v6 = *(void **)&tab[4];
              v8 = *((_QWORD *)&src + 1);
            }
          }

          v4 = b;
          if ( HIDWORD(v8) == 0 && (_DWORD)v8 == 262144 )
          {
            b->earlyClose = 1;
          }
        }
      }
      else
      {
        dsta.tab = (internal_abi_ITab *)go_itab_net_http_bodyLocked_comma_io_Reader;
        dsta.data = b;
        memset(&src, 0, 12);
        *(_QWORD *)&tab[4] = (unsigned __int64)io_copyBuffer(io_Discard, dsta, (_slice_uint8)src).err;
        v5 = *(internal_abi_ITab **)&tab[4];
        v6 = *(void **)&tab[8];
        v4 = b;
      }
    }
    else
    {
      v4 = b;
      v5 = nullptr;
      v6 = nullptr;
    }

    v4->closed = 1;
    result.tab = v5;
    result.data = v6;
    (*v14)();
  }

  return result;
}
