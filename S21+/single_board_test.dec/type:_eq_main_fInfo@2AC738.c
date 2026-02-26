// type:.eq.main.fInfo
bool __gostk type__eq_main_fInfo(main_fInfo *p, main_fInfo *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->name.len != p->name.len )
  {
    return 0;
  }

  if ( HIDWORD(p->size) != HIDWORD(q->size) || LODWORD(q->size) != LODWORD(p->size) )
  {
    return 0;
  }

  str = p->name.str;
  v6 = q->name.str;
  len = p->name.len;
  runtime_memequal();
  if ( !v8 )
  {
    return 0;
  }

  runtime_memequal();
  return v8;
}
