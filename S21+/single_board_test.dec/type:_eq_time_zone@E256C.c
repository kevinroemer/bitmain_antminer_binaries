// type:.eq.time.zone
bool __gostk type__eq_time_zone(time_zone *p, time_zone *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string name; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->name.len != q->name.len || q->offset != p->offset || !(p->isDST ^ q->isDST ^ 1) )
  {
    return 0;
  }

  name = p->name;
  len = p->name.len;
  runtime_memequal();
  return v6;
}
