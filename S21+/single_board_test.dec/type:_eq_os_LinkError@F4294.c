// type:.eq.os.LinkError
bool __gostk type__eq_os_LinkError(os_LinkError_0 *p, os_LinkError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 len; // r4
  __int32 v6; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *taba; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  uint8 *xa; // [sp+8h] [bp-Ch]
  uint8 *xb; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Op.len != q->Op.len )
  {
    return 0;
  }

  if ( p->Old.len != q->Old.len )
  {
    return 0;
  }

  if ( p->New.len != q->New.len )
  {
    return 0;
  }

  str = p->Op.str;
  x = q->Op.str;
  y = (void *)p->Op.len;
  runtime_memequal();
  if ( !v14 )
  {
    return 0;
  }

  len = p->Old.len;
  tab = p->Old.str;
  xa = q->Old.str;
  runtime_memequal();
  v6 = p->New.len;
  taba = p->New.str;
  xb = q->New.str;
  runtime_memequal();
  return p->Err.tab == q->Err.tab && runtime_ifaceeq(p->Err.tab, p->Err.data, q->Err.data);
}
