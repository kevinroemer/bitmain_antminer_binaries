// type:.eq.os.unixDirent
bool __gostk type__eq_os_unixDirent(os_unixDirent_0 *p, os_unixDirent_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 len; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  uint8 *xa; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->parent.len != q->parent.len )
  {
    return 0;
  }

  if ( p->name.len != q->name.len )
  {
    return 0;
  }

  if ( q->typ != p->typ )
  {
    return 0;
  }

  str = p->parent.str;
  x = q->parent.str;
  y = (void *)p->parent.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  len = p->name.len;
  tab = p->name.str;
  xa = q->name.str;
  runtime_memequal();
  return p->info.tab == q->info.tab && runtime_ifaceeq(p->info.tab, p->info.data, q->info.data);
}
