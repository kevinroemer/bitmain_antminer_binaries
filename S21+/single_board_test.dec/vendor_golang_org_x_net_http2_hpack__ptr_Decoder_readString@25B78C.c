// vendor/golang.org/x/net/http2/hpack.(*Decoder).readString
retval_25B78C __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_readString(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int maxStrLen; // r5
  uint64 i; // [sp+4h] [bp-30h]
  _slice_uint8 pa; // [sp+10h] [bp-24h]
  unsigned __int32 p_4; // [sp+14h] [bp-20h]
  unsigned int p_8; // [sp+18h] [bp-1Ch]
  retval_25B444 VarInt; // [sp+1Ch] [bp-18h]
  signed __int8 v10; // [sp+33h] [bp-1h]
  retval_25B78C u; // [sp+48h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p.len )
  {
    v10 = *p.array;
    LOBYTE(i) = 7;
    HIDWORD(i) = p.array;
    pa.array = (uint8 *)p.cap;
    VarInt = vendor_golang_org_x_net_http2_hpack_readVarInt(i, p.len, pa);
    if ( VarInt.err.tab )
    {
      u.u.isHuff = 0;
      u.u.b.array = nullptr;
      u.u.b.len = 0;
      u.u.b.cap = 0;
      u.remain = VarInt.remain;
      u.err = VarInt.err;
    }
    else
    {
      maxStrLen = d->maxStrLen;
      if ( maxStrLen && (maxStrLen < p_4 && p_8 == maxStrLen >> 31 || p_8 > maxStrLen >> 31) )
      {
        u.u.isHuff = 0;
        u.u.b.array = nullptr;
        u.u.b.len = 0;
        u.u.b.cap = 0;
        u.remain.array = nullptr;
        u.remain.len = 0;
        u.remain.cap = 0;
        u.err = vendor_golang_org_x_net_http2_hpack_ErrStringLength;
      }

      else if ( p_4 > VarInt.remain.len && p_8 == VarInt.remain.len >> 31 || p_8 > VarInt.remain.len >> 31 )
      {
        u.u.isHuff = 0;
        u.u.b.array = nullptr;
        u.u.b.len = 0;
        u.u.b.cap = 0;
        u.remain = VarInt.remain;
        u.err = vendor_golang_org_x_net_http2_hpack_errNeedMore;
      }
      else
      {
        if ( p_8 )
        {
          runtime_panicExtendSliceAcapU();
        }

        if ( p_4 > VarInt.remain.cap )
        {
          runtime_panicSliceAcapU();
        }

        if ( p_4 > VarInt.remain.len )
        {
          runtime_panicSliceBU();
        }

        u.u.isHuff = v10 < 0;
        u.u.b.array = VarInt.remain.array;
        u.u.b.len = p_4;
        u.u.b.cap = VarInt.remain.cap;
        u.remain.array = &VarInt.remain.array[p_4 & ((int)(p_4 - VarInt.remain.cap) >> 31)];
        u.remain.len = VarInt.remain.len - p_4;
        u.remain.cap = VarInt.remain.cap - p_4;
        u.err.tab = nullptr;
        u.err.data = nullptr;
      }
    }
  }
  else
  {
    u.u.isHuff = 0;
    u.u.b.array = nullptr;
    u.u.b.len = 0;
    u.u.b.cap = 0;
    u.remain.array = p.array;
    u.remain.len = 0;
    u.remain.cap = p.cap;
    u.err = vendor_golang_org_x_net_http2_hpack_errNeedMore;
  }

  return u;
}
