// net.(*UnknownNetworkError).Temporary
bool __gostk net__ptr_UnknownNetworkError_Temporary(net_UnknownNetworkError *e)
{
  int v1; // r10
  int v2; // r1
  net_UnknownNetworkError ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_UnknownNetworkError ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (net_UnknownNetworkError **)&v4;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  return 0;
}
