// net.(*canceledError).Is
bool __gostk net__ptr_canceledError_Is(net_canceledError *_p0, error_0 err)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab ***v4; // r1
  internal_abi_ITab *tab; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_ITab ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == (net_canceledError **)*v4 )
    {
      *v4 = &tab;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  if ( err.tab != context_Canceled.tab )
  {
    return 0;
  }

  return runtime_ifaceeq(err.tab, err.data, context_Canceled.data);
}
