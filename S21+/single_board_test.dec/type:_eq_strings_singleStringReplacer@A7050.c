// type:.eq.strings.singleStringReplacer
bool __gostk type__eq_strings_singleStringReplacer(strings_singleStringReplacer *p, strings_singleStringReplacer *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->finder != p->finder || p->value.len != q->value.len )
  {
    return 0;
  }

  str = p->value.str;
  v6 = q->value.str;
  len = p->value.len;
  runtime_memequal();
  return v8;
}
