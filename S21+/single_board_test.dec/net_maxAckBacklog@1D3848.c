// net.maxAckBacklog
int __gostk net_maxAckBacklog(int n)
{
  int v1; // r10
  int v2; // r1
  char v3; // r0
  unsigned int v4; // r0
  retval_E69C0 v5; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = internal_syscall_unix_KernelVersion();
  if ( v5.major > 4 || v5.major == 4 && v5.minor > 0 )
  {
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }

  v4 = (1 << v3) - 1;
  if ( n <= v4 )
  {
    return n;
  }

  return v4;
}
