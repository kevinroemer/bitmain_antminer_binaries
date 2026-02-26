// net/http.(*body).readLocked
retval_29AB94 __gostk net_http__ptr_body_readLocked(net_http_body_0 *b, _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // r0
  int v6; // r2
  void *v7; // r3
  _DWORD *v8; // r2
  internal_abi_ITab *v9; // r2
  void *v10; // r4
  internal_abi_ITab *v11; // r0
  void *data; // r3
  net_http_body_0 *v13; // r2
  void *v14; // r4
  net_http_body_0 *v15; // r1
  _DWORD *v16; // r4
  void (**onHitEOF)(void); // r7
  internal_abi_ITab *tab; // [sp+4h] [bp-28h]
  error_0 x; // [sp+8h] [bp-24h]
  int v20; // [sp+14h] [bp-18h]
  internal_abi_ITab *v21; // [sp+18h] [bp-14h]
  void *v22; // [sp+1Ch] [bp-10h]
  internal_abi_ITab *v23; // [sp+20h] [bp-Ch]
  void *v24; // [sp+28h] [bp-4h]
  retval_29AB94 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( b->sawEOF )
  {
    result.n = 0;
    result.err = io_EOF;
  }
  else
  {
    tab = (internal_abi_ITab *)b->src.data;
    ((void (__fastcall *)(net_http_body_0 *))b->src.tab->Fun[0])(b);
    v5 = v21;
    v6 = v20;
    v7 = v22;
    if ( io_EOF.tab == v21 )
    {
      if ( runtime_ifaceeq(v21, v22, io_EOF.data) )
      {
        b->sawEOF = 1;
        if ( b->hdr._type )
        {
          x = net_http__ptr_body_readTrailer(b);
          v11 = x.tab;
          if ( x.tab )
          {
            data = x.data;
            v13 = b;
            b->sawEOF = 0;
            b->closed = 1;
          }
          else
          {
            v13 = b;
            v11 = v21;
            data = v22;
          }

          v13->hdr._type = nullptr;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v14 = v13->hdr.data;
            runtime_gcWriteBarrier1();
            *v2 = v14;
          }

          v13->hdr.data = nullptr;
          v9 = v11;
          v10 = data;
        }
        else
        {
          if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
          {
            v8 = b->src.data;
          }
          else
          {
            v8 = nullptr;
          }

          if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
          {
            if ( v8[3] > 0 || v8[3] == 0 && v8[2] != 0 )
            {
              v9 = io_ErrUnexpectedEOF.tab;
              v10 = io_ErrUnexpectedEOF.data;
            }
            else
            {
              v9 = v21;
              v10 = v22;
            }
          }
          else
          {
            v9 = v21;
            v10 = v22;
          }
        }

        v5 = v9;
        v7 = v10;
        v6 = v20;
      }
      else
      {
        v6 = v20;
        v5 = v21;
        v7 = v22;
      }
    }

    if ( v5 )
    {
      v15 = b;
    }

    else if ( v6 <= 0 )
    {
      v15 = b;
    }
    else
    {
      v15 = b;
      if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
      {
        v16 = b->src.data;
      }
      else
      {
        v16 = nullptr;
      }

      if ( (RTYPE **)b->src.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader && v16[3] == 0 && v16[2] == 0 )
      {
        v5 = io_EOF.tab;
        v7 = io_EOF.data;
        b->sawEOF = 1;
      }
    }

    if ( v15->sawEOF )
    {
      onHitEOF = v15->onHitEOF;
      if ( onHitEOF )
      {
        v24 = v7;
        v23 = v5;
        (*onHitEOF)();
        v5 = v23;
        v6 = v20;
        v7 = v24;
      }
    }

    result.n = v6;
    result.err.tab = v5;
    result.err.data = v7;
  }

  return result;
}
