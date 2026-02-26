// type:.eq.internal/reflectlite.ValueError
bool __gostk type__eq_internal_reflectlite_ValueError(
        internal_reflectlite_ValueError *p,
        internal_reflectlite_ValueError *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string Method; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Method.len != q->Method.len || q->Kind != p->Kind )
  {
    return 0;
  }

  Method = p->Method;
  len = p->Method.len;
  runtime_memequal();
  return v6;
}
