// vendor/golang.org/x/text/unicode/bidi.LookupRune
retval_24C974 __gostk vendor_golang_org_x_text_unicode_bidi_LookupRune(int32 r)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 p; // [sp+4h] [bp-18h]
  _slice_uint8 pa; // [sp+4h] [bp-18h]
  unsigned int v5; // [sp+14h] [bp-8h]
  _BYTE v6[4]; // [sp+18h] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v6[0] = 0;
  v6[1] = 0;
  v6[2] = 0;
  v6[3] = 0;
  p.array = v6;
  *(_QWORD *)&p.len = 17179869188LL;
  v5 = unicode_utf8_EncodeRune(p, r);
  if ( v5 > 4 )
  {
    runtime_panicSliceAlen();
  }

  pa.array = v6;
  *(_QWORD *)&pa.len = v5 | 0x400000000LL;
  return vendor_golang_org_x_text_unicode_bidi_Lookup(pa);
}
