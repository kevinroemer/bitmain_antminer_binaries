// type:.eq.syscall.SockaddrUnix
bool __gostk type__eq_syscall_SockaddrUnix(syscall_SockaddrUnix *p, syscall_SockaddrUnix *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Name.len != p->Name.len )
  {
    return 0;
  }

  str = q->Name.str;
  v6 = p->Name.str;
  len = p->Name.len;
  runtime_memequal();
  if ( !v8 )
  {
    return 0;
  }

  runtime_memequal();
  return v8;
}
