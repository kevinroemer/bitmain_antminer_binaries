// vendor/golang.org/x/text/unicode/norm.(*input).charinfoNFKC
retval_24F0E8 __gostk vendor_golang_org_x_text_unicode_norm__ptr_input_charinfoNFKC(
        vendor_golang_org_x_text_unicode_norm_input *in,
        int p)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r3
  unsigned __int32 len; // r1
  unsigned __int32 v6; // r1
  __int32 v7; // r1
  _slice_uint8 s; // [sp+8h] [bp-14h]
  string sa; // [sp+8h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  array = in->bytes.array;
  if ( array )
  {
    len = in->bytes.len;
    if ( p > len )
    {
      runtime_panicSliceB();
    }

    s.array = &array[p & ((p - in->bytes.cap) >> 31)];
    s.len = len - p;
    s.cap = in->bytes.cap - p;
    return vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookup(vendor_golang_org_x_text_unicode_norm_nfkcData, s);
  }
  else
  {
    v6 = in->str.len;
    if ( p > v6 )
    {
      runtime_panicSliceB();
    }

    v7 = v6 - p;
    sa.str = &in->str.str[p & (-v7 >> 31)];
    sa.len = v7;
    return vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookupString(
             vendor_golang_org_x_text_unicode_norm_nfkcData,
             sa);
  }
}
