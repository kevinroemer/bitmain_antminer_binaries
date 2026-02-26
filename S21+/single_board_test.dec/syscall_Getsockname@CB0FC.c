// syscall.Getsockname
retval_CB0FC __gostk syscall_Getsockname(int fd)
{
  int v1; // r10
  int v2; // r1
  syscall_RawSockaddrAny *v3; // r1
  retval_CAC60 rsa; // [sp+8h] [bp-84h]
  syscall_RawSockaddrAny v5; // [sp+18h] [bp-74h] BYREF
  unsigned int addrlen; // [sp+88h] [bp-4h] BYREF
  retval_CB0FC sa; // [sp+94h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = &v5;
  do
  {
    v3->Addr.Family = 0;
    v3 = (syscall_RawSockaddrAny *)((char *)v3 + 2);
  }
  while ( (int)v3 <= (int)&v5.Pad[94] );

  addrlen = 112;
  rsa._r1 = syscall_getsockname(fd, &v5, &addrlen);
  if ( rsa._r1.tab )
  {
    sa.sa.tab = nullptr;
    sa.sa.data = nullptr;
  }
  else
  {
    rsa = syscall_anyToSockaddr(&v5);
    sa.sa = rsa._r0;
  }

  sa.err = rsa._r1;
  return sa;
}
