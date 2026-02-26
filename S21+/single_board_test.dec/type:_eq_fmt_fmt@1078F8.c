// type:.eq.fmt.fmt
bool __gostk type__eq_fmt_fmt(fmt_fmt *p, fmt_fmt *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->buf != p->buf )
  {
    return 0;
  }

  if ( q->wid != p->wid )
  {
    return 0;
  }

  if ( q->prec != p->prec )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
