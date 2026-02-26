// syscall.Recvfrom
retval_CBD1C __gostk syscall_Recvfrom(int fd, _slice_uint8 p, int flags)
{
  int v3; // r10
  int v4; // r1
  syscall_RawSockaddrAny *p_rsa; // r1
  internal_abi_ITab *tab; // r0
  int n; // r2
  void *data; // r3
  internal_abi_ITab *v9; // r1
  void *v10; // r4
  retval_CAC60 pa; // [sp+8h] [bp-9Ch]
  retval_CDAF8 v12; // [sp+20h] [bp-84h]
  syscall_RawSockaddrAny rsa; // [sp+2Ch] [bp-78h] BYREF
  unsigned int fromlen; // [sp+9Ch] [bp-8h] BYREF
  int v15; // [sp+A0h] [bp-4h]
  retval_CBD1C result; // [sp+BCh] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  p_rsa = &rsa;
  do
  {
    p_rsa->Addr.Family = 0;
    p_rsa = (syscall_RawSockaddrAny *)((char *)p_rsa + 2);
  }
  while ( (int)p_rsa <= (int)&rsa.Pad[94] );

  fromlen = 112;
  v12 = syscall_recvfrom(fd, p, flags, &rsa, &fromlen);
  tab = v12.err.tab;
  n = v12.n;
  data = v12.err.data;
  if ( v12.err.tab )
  {
    result.n = v12.n;
    result.from.tab = nullptr;
    result.from.data = nullptr;
    result.err = v12.err;
  }
  else
  {
    if ( rsa.Addr.Family )
    {
      v15 = v12.n;
      pa = syscall_anyToSockaddr(&rsa);
      data = pa._r1.data;
      v10 = pa._r0.data;
      n = v15;
      v9 = pa._r0.tab;
      tab = pa._r1.tab;
    }
    else
    {
      v9 = nullptr;
      v10 = nullptr;
    }

    result.n = n;
    result.from.tab = v9;
    result.from.data = v10;
    result.err.tab = tab;
    result.err.data = data;
  }

  return result;
}
