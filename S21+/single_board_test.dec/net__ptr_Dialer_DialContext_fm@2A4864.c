// net.(*Dialer).DialContext-fm
retval_2A4864 __gostk net__ptr_Dialer_DialContext_fm(context_Context_0 ctx, string network, string address)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  net_Dialer_1 ***v6; // r1
  net_Dialer_1 *d; // [sp+4h] [bp-2Ch] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(net_Dialer_1 ****)(v4 + 16);
  if ( v6 )
  {
    if ( &ctx == (context_Context_0 *)*v6 )
    {
      *v6 = &d;
    }
  }

  return net__ptr_Dialer_DialContext((net_Dialer_1 *)*(_DWORD *)(v3 + 4), ctx, network, address);
}
