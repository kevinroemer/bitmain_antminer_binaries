// type:.eq.os/exec.wrappedError
bool __gostk type__eq_os_exec_wrappedError(os_exec_wrappedError_0 *p, os_exec_wrappedError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->prefix.len != q->prefix.len )
  {
    return 0;
  }

  str = p->prefix.str;
  x = q->prefix.str;
  y = (void *)p->prefix.len;
  runtime_memequal();
  return v8 && p->err.tab == q->err.tab && runtime_ifaceeq(p->err.tab, p->err.data, q->err.data);
}
