// syscall.Accept4
retval_CAFBC __gostk syscall_Accept4(int fd, int flags)
{
  int v2; // r10
  int v3; // r1
  syscall_RawSockaddrAny *v4; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v6; // r1
  void *data; // r2
  void *v8; // r3
  int v9; // r4
  interface__0 s; // [sp+4h] [bp-A4h]
  retval_CAC60 rsa; // [sp+8h] [bp-A0h]
  retval_CD400 v12; // [sp+14h] [bp-94h]
  syscall_RawSockaddrAny v13; // [sp+20h] [bp-88h] BYREF
  unsigned int addrlen; // [sp+90h] [bp-18h] BYREF
  internal_abi_ITab *v15; // [sp+94h] [bp-14h]
  internal_abi_ITab *v16; // [sp+98h] [bp-10h]
  int v17; // [sp+9Ch] [bp-Ch]
  void *v18; // [sp+A0h] [bp-8h]
  void *v19; // [sp+A4h] [bp-4h]
  retval_CAFBC result; // [sp+B4h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = &v13;
  do
  {
    v4->Addr.Family = 0;
    v4 = (syscall_RawSockaddrAny *)((char *)v4 + 2);
  }
  while ( (int)v4 <= (int)&v13.Pad[94] );

  addrlen = 112;
  v12 = syscall_accept4(fd, &v13, &addrlen, flags);
  if ( v12.err.tab )
  {
    result.nfd = v12.fd;
    result.sa.tab = nullptr;
    result.sa.data = nullptr;
    result.err = v12.err;
  }
  else
  {
    if ( addrlen > 112 )
    {
      s._type = (internal_abi_Type *)&RTYPE_string;
      s.data = &sRawsockaddrany;
      runtime_gopanic(s);
    }

    v17 = v12.fd;
    rsa = syscall_anyToSockaddr(&v13);
    tab = rsa._r1.tab;
    v6 = rsa._r0.tab;
    data = rsa._r0.data;
    v8 = rsa._r1.data;
    if ( rsa._r1.tab )
    {
      v19 = rsa._r0.data;
      v16 = rsa._r0.tab;
      v15 = rsa._r1.tab;
      v18 = rsa._r1.data;
      syscall_Close(v17);
      tab = v15;
      v6 = v16;
      data = v19;
      v8 = v18;
      v9 = 0;
    }
    else
    {
      v9 = v17;
    }

    result.nfd = v9;
    result.sa.tab = v6;
    result.sa.data = data;
    result.err.tab = tab;
    result.err.data = v8;
  }

  return result;
}
