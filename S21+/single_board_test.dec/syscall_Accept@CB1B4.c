// syscall.Accept
retval_CB1B4 __gostk syscall_Accept(int fd)
{
  int v1; // r10
  int v2; // r1
  syscall_RawSockaddrAny *v3; // r1
  internal_abi_ITab *tab; // r0
  int v5; // r2
  void *data; // r3
  internal_abi_ITab *v7; // r0
  internal_abi_ITab *v8; // r1
  void *v9; // r2
  void *v10; // r3
  int v11; // r4
  retval_CAC60 rsa; // [sp+8h] [bp-A0h]
  retval_CE6DC flags; // [sp+10h] [bp-98h]
  retval_CD400 v14; // [sp+14h] [bp-94h]
  syscall_RawSockaddrAny v15; // [sp+20h] [bp-88h] BYREF
  unsigned int addrlen; // [sp+90h] [bp-18h] BYREF
  internal_abi_ITab *v17; // [sp+94h] [bp-14h]
  internal_abi_ITab *v18; // [sp+98h] [bp-10h]
  int v19; // [sp+9Ch] [bp-Ch]
  void *v20; // [sp+A0h] [bp-8h]
  void *v21; // [sp+A4h] [bp-4h]
  retval_CB1B4 result; // [sp+B0h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = &v15;
  do
  {
    v3->Addr.Family = 0;
    v3 = (syscall_RawSockaddrAny *)((char *)v3 + 2);
  }
  while ( (int)v3 <= (int)&v15.Pad[94] );

  addrlen = 112;
  v14 = syscall_accept4(fd, &v15, &addrlen, 0);
  tab = v14.err.tab;
  v5 = v14.fd;
  data = v14.err.data;
  if ( v14.err.tab == &go_itab_syscall_Errno_comma_error )
  {
    v19 = v14.fd;
    v21 = v14.err.data;
    v18 = v14.err.tab;
    if ( runtime_ifaceeq(v14.err.tab, v14.err.data, "&") )
    {
      flags = syscall_accept(fd, &v15, &addrlen);
      v5 = flags.fd;
      tab = flags.err.tab;
      data = flags.err.data;
    }
    else
    {
      tab = v18;
      data = v21;
      v5 = v19;
    }
  }

  if ( tab )
  {
    result.nfd = v5;
    result.sa.tab = nullptr;
    result.sa.data = nullptr;
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    v19 = v5;
    rsa = syscall_anyToSockaddr(&v15);
    v7 = rsa._r1.tab;
    v8 = rsa._r0.tab;
    v9 = rsa._r0.data;
    v10 = rsa._r1.data;
    if ( rsa._r1.tab )
    {
      v18 = rsa._r0.tab;
      v21 = rsa._r0.data;
      v17 = rsa._r1.tab;
      v20 = rsa._r1.data;
      syscall_Close(v19);
      v7 = v17;
      v8 = v18;
      v9 = v21;
      v10 = v20;
      v11 = 0;
    }
    else
    {
      v11 = v19;
    }

    result.nfd = v11;
    result.sa.tab = v8;
    result.sa.data = v9;
    result.err.tab = v7;
    result.err.data = v10;
  }

  return result;
}
