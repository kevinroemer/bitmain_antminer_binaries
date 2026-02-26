// vendor/golang.org/x/net/http2/hpack.(*headerFieldTable).search
retval_25C96C __gostk vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_search(
        vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *t,
        vendor_golang_org_x_net_http2_hpack_HeaderField f)
{
  int v2; // r10
  int v3; // r1
  uint64 *v4; // [sp+10h] [bp-18h]
  uint64 *v5; // [sp+14h] [bp-14h]
  _DWORD key[2]; // [sp+18h] [bp-10h] BYREF
  string Value; // [sp+20h] [bp-8h]
  retval_25C96C result; // [sp+44h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f.Sensitive )
  {
    goto LABEL_xA10;
  }

  key[0] = f.Name.str;
  key[1] = f.Name.len;
  Value = f.Value;
  v4 = (uint64 *)runtime_mapaccess1(
                   (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
                   (runtime_hmap *)t->byNameValue,
                   key);
  if ( *(_DWORD *)v4 != 0 || *((_DWORD *)v4 + 1) != 0 )
  {
    result.i = vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_idToIndex(t, *v4);
    result.nameValueMatch = 1;
  }
  else
  {
LABEL_xA10:
    v5 = (uint64 *)runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_map_string_uint64,
                     (runtime_hmap *)t->byName,
                     f.Name);
    if ( *(_DWORD *)v5 != 0 || *((_DWORD *)v5 + 1) != 0 )
    {
      result.i = vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_idToIndex(t, *v5);
    }
    else
    {
      result.i = 0;
    }

    result.nameValueMatch = 0;
  }

  return result;
}
