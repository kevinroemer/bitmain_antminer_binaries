// vendor/golang.org/x/net/idna.(*labelError).Error
string __gostk vendor_golang_org_x_net_idna__ptr_labelError_Error(vendor_golang_org_x_net_idna_labelError *e)
{
  int v1; // r10
  int v2; // r1
  string **v3; // r1
  string label; // r0
  string val; // [sp+4h] [bp-24h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  const internal_abi_Type *v7; // [sp+20h] [bp-8h] BYREF
  interface__0 *array; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(string ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (vendor_golang_org_x_net_idna_labelError **)*v3 )
    {
      *v3 = &val;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  label = e->label;
  v7 = nullptr;
  array = nullptr;
  a.array = (interface__0 *)runtime_convTstring(label);
  v7 = &RTYPE_string;
  array = a.array;
  val.str = (uint8 *)"idna: invalid label %q";
  val.len = 22;
  a.array = (interface__0 *)&v7;
  a.len = 1;
  a.cap = 1;
  return fmt_Sprintf(val, a);
}
