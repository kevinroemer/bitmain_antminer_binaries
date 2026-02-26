// type:.eq.vendor/golang.org/x/net/idna.labelError
bool __gostk type__eq_vendor_golang_org_x_net_idna_labelError(
        vendor_golang_org_x_net_idna_labelError *p,
        vendor_golang_org_x_net_idna_labelError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->label.len != q->label.len )
  {
    return 0;
  }

  if ( p->code_.len != q->code_.len )
  {
    return 0;
  }

  str = p->label.str;
  v7 = q->label.str;
  len = p->label.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->code_.str;
  v8 = q->code_.str;
  v10 = p->code_.len;
  runtime_memequal();
  return v11;
}
