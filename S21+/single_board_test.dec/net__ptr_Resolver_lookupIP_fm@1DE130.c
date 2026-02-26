// net.(*Resolver).lookupIP-fm
// local variable allocation has failed, the output may be wrong!
retval_1DE130 __gostk net__ptr_Resolver_lookupIP_fm(context_Context_0 ctx, string network, string host)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  net_Resolver_0 ***v6; // r1
  net_Resolver_0 *r; // [sp+4h] [bp-30h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(net_Resolver_0 ****)(v4 + 16);
  if ( v6 )
  {
    if ( &ctx == (context_Context_0 *)*v6 )
    {
      *v6 = &r;
    }
  }

  return net__ptr_Resolver_lookupIP((net_Resolver_0 *)*(_DWORD *)(v3 + 4), ctx, network, host);
}
