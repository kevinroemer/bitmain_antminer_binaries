// vendor/golang.org/x/net/idna.labelError.Error
string __gostk vendor_golang_org_x_net_idna_labelError_Error(vendor_golang_org_x_net_idna_labelError e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5[0] = &RTYPE_string;
  v5[1] = runtime_convTstring(e.label);
  val.str = (uint8 *)"idna: invalid label %q";
  val.len = 22;
  a.array = (interface__0 *)v5;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(val, a);
}
