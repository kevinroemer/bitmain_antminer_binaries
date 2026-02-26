// vendor/golang.org/x/net/idna.runeError.Error
string __gostk vendor_golang_org_x_net_idna_runeError_Error(int e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5[0] = &RTYPE_vendor_golang_org_x_net_idna_runeError;
  v5[1] = runtime_convT32(e);
  val.str = (uint8 *)"idna: disallowed rune %U";
  val.len = 24;
  a.array = (interface__0 *)v5;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(val, a);
}
