// vendor/golang.org/x/net/idna.info.isBidi
bool __gostk vendor_golang_org_x_net_idna_info_isBidi(unsigned __int16 c, string s)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  vendor_golang_org_x_text_unicode_bidi_Properties p; // 0:^C.2

  v3 = *(_DWORD *)(v2 + 8);
  if ( (c & 3) == 0 )
  {
    return (c & 0x1800) == 2048;
  }

  p = vendor_golang_org_x_text_unicode_bidi_LookupString(s).p;
  v4 = p.entry & 0xF;
  if ( v4 == 14 )
  {
    v4 = vendor_golang_org_x_text_unicode_bidi_controlByteToClass[p.last & 0xF];
  }

  return v4 == 1 || v4 == 5 || v4 == 13;
}
