// type:.eq.syscall.SockaddrLinklayer
bool __gostk type__eq_syscall_SockaddrLinklayer(syscall_SockaddrLinklayer *p, syscall_SockaddrLinklayer *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Protocol != p->Protocol )
  {
    return 0;
  }

  if ( q->Ifindex != p->Ifindex )
  {
    return 0;
  }

  if ( p->Hatype != q->Hatype )
  {
    return 0;
  }

  if ( q->Pkttype != p->Pkttype )
  {
    return 0;
  }

  if ( q->Halen != p->Halen )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
