// vendor/golang.org/x/text/secure/bidirule.ValidString
bool __gostk vendor_golang_org_x_text_secure_bidirule_ValidString(string s)
{
  int v1; // r10
  int v2; // r1
  retval_24D2DC v4; // [sp+10h] [bp-Ch]
  vendor_golang_org_x_text_secure_bidirule_Transformer v5; // [sp+18h] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5.state = 0;
  v5.hasRTL = 0;
  v5.seen = 0;
  v4 = vendor_golang_org_x_text_secure_bidirule__ptr_Transformer_advanceString(&v5, s);
  if ( !v4.ok || s.len > v4.n )
  {
    return 0;
  }

  return v5.state == 2 || v5.state == 4 || v5.state == 0;
}
