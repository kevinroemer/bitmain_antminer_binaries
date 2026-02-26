// vendor/golang.org/x/net/http2/hpack.appendNewName
_slice_uint8 __gostk vendor_golang_org_x_net_http2_hpack_appendNewName(
        _slice_uint8 dst,
        vendor_golang_org_x_net_http2_hpack_HeaderField f,
        bool indexing)
{
  int v3; // r10
  int v4; // r1
  char v5; // r0
  int len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  _slice_uint8 oldPtr; // [sp+4h] [bp-28h]
  _slice_uint8 dsta; // [sp+18h] [bp-14h]
  char v11; // [sp+2Bh] [bp-1h]
  _slice_uint8 oldPtra; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  if ( f.Sensitive )
  {
    v5 = 16;
  }

  else if ( indexing )
  {
    v5 = 64;
  }
  else
  {
    v5 = 0;
  }

  len = dst.len + 1;
  cap = dst.cap;
  if ( dst.cap < (unsigned int)(dst.len + 1) )
  {
    v11 = v5;
    dsta = (_slice_uint8)runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    len = dsta.len;
    cap = dsta.cap;
    array = dsta.array;
    v5 = v11;
  }
  else
  {
    array = dst.array;
  }

  array[len - 1] = v5;
  oldPtr.array = array;
  *(_QWORD *)&oldPtr.len = __PAIR64__(cap, len);
  oldPtra = vendor_golang_org_x_net_http2_hpack_appendHpackString(oldPtr, f.Name);
  return vendor_golang_org_x_net_http2_hpack_appendHpackString(oldPtra, f.Value);
}
