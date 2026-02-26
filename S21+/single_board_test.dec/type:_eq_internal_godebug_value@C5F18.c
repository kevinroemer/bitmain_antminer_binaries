// type:.eq.internal/godebug.value
bool __gostk type__eq_internal_godebug_value(internal_godebug_value_0 *p, internal_godebug_value_0 *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string text; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->text.len != q->text.len || q->bisect != p->bisect )
  {
    return 0;
  }

  text = p->text;
  len = p->text.len;
  runtime_memequal();
  return v6;
}
