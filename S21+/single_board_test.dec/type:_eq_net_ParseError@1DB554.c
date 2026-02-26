// type:.eq.net.ParseError
bool __gostk type__eq_net_ParseError(net_ParseError *p, net_ParseError *q)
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
  if ( p->Type.len != q->Type.len )
  {
    return 0;
  }

  if ( p->Text.len != q->Text.len )
  {
    return 0;
  }

  str = p->Type.str;
  v7 = q->Type.str;
  len = p->Type.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->Text.str;
  v8 = q->Text.str;
  v10 = p->Text.len;
  runtime_memequal();
  return v11;
}
