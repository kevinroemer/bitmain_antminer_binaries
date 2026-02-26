// type:.eq.os.SyscallError
bool __gostk type__eq_os_SyscallError(os_SyscallError_0 *p, os_SyscallError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Syscall.len != q->Syscall.len )
  {
    return 0;
  }

  str = p->Syscall.str;
  x = q->Syscall.str;
  y = (void *)p->Syscall.len;
  runtime_memequal();
  return v8 && p->Err.tab == q->Err.tab && runtime_ifaceeq(p->Err.tab, p->Err.data, q->Err.data);
}
