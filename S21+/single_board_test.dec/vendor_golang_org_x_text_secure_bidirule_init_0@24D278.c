// vendor/golang.org/x/text/secure/bidirule.init.0
void __gostk vendor_golang_org_x_text_secure_bidirule_init_0()
{
  int v0; // r10
  int v1; // r1
  int32 r; // r0
  int i; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  for ( r = 0; r < 128; r = i + 1 )
  {
    i = r;
    vendor_golang_org_x_text_secure_bidirule_asciiTable[r] = vendor_golang_org_x_text_unicode_bidi_LookupRune(r).p;
  }
}
