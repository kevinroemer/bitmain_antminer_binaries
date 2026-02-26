// type:.eq.internal/godebug.Setting
bool __gostk type__eq_internal_godebug_Setting(internal_godebug_Setting_0 *p, internal_godebug_Setting_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->name.len != q->name.len
    || q->once.done.v != p->once.done.v
    || q->once.m.state != p->once.m.state
    || q->once.m.sema != p->once.m.sema
    || q->setting != p->setting )
  {
    return 0;
  }

  str = p->name.str;
  v6 = q->name.str;
  len = p->name.len;
  runtime_memequal();
  return v8;
}
