int __fastcall dtls1_start_timer(int a1)
{
  int v2; // r0
  int rbio; // r0

  v2 = *(_DWORD *)(a1 + 92);
  if ( !*(_DWORD *)(v2 + 708) && !*(_DWORD *)(v2 + 712) )
  {
    *(_WORD *)(v2 + 716) = 1;
  }

  gettimeofday((struct timeval *)(v2 + 708), nullptr);
  *(_DWORD *)(*(_DWORD *)(a1 + 92) + 708) += *(unsigned __int16 *)(*(_DWORD *)(a1 + 92) + 716);
  rbio = SSL_get_rbio(a1);
  return BIO_ctrl(rbio, 45, 0, *(_DWORD *)(a1 + 92) + 708);
}
