// type:.eq.strings.Reader
bool __gostk type__eq_strings_Reader(strings_Reader *p, strings_Reader *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string s; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->s.len != q->s.len
    || HIDWORD(p->i) != HIDWORD(q->i)
    || LODWORD(p->i) != LODWORD(q->i)
    || q->prevRune != p->prevRune )
  {
    return 0;
  }

  s = p->s;
  len = p->s.len;
  runtime_memequal();
  return v6;
}
