// type:.eq.os/exec.Error
bool __gostk type__eq_os_exec_Error(os_exec_Error_0 *p, os_exec_Error_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Name.len != q->Name.len )
  {
    return 0;
  }

  str = p->Name.str;
  x = q->Name.str;
  y = (void *)p->Name.len;
  runtime_memequal();
  return v8 && p->Err.tab == q->Err.tab && runtime_ifaceeq(p->Err.tab, p->Err.data, q->Err.data);
}
