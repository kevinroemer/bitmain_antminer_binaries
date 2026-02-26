// vendor/golang.org/x/net/http2/hpack.(*Decoder).callEmit
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_callEmit(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        vendor_golang_org_x_net_http2_hpack_HeaderField hf)
{
  int v2; // r10
  int v3; // r1
  int maxStrLen; // r3
  void (*v5)(void); // [sp+18h] [bp-4h]
  error_0 result; // [sp+38h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  maxStrLen = d->maxStrLen;
  if ( maxStrLen && (hf.Name.len > maxStrLen || hf.Value.len > maxStrLen) )
  {
    return vendor_golang_org_x_net_http2_hpack_ErrStringLength;
  }

  if ( d->emitEnabled )
  {
    v5 = (void (*)(void))*d->emit;
    ((void (*)(void))loc_8F0AC)();
    v5();
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
