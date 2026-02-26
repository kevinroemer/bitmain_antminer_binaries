// net/url.(*URL).UnmarshalBinary
error_0 __gostk net_url__ptr_URL_UnmarshalBinary(net_url_URL *u, _slice_uint8 text)
{
  int v2; // r10
  int v3; // r1
  char str; // t1
  char v5; // t1
  retval_1DF908 n; // [sp+Ch] [bp-10h]
  string rawURL; // [sp+10h] [bp-Ch]
  error_0 result; // [sp+30h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  rawURL = runtime_slicebytetostring(nullptr, text.array, text.len);
  n = net_url_Parse(rawURL);
  if ( n._r1.tab )
  {
    return n._r1;
  }

  str = (char)u->Scheme.str;
  v5 = (char)n._r0->Scheme.str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_url_URL, u, n._r0);
  }

  ((void (*)(void))loc_8F044)();
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
