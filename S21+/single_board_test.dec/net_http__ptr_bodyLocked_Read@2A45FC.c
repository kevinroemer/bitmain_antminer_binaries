// net/http.(*bodyLocked).Read
// local variable allocation has failed, the output may be wrong!
retval_2A45FC __gostk net_http__ptr_bodyLocked_Read(net_http_bodyLocked_0 *bl, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_body_0 ***v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  int n; // r2
  net_http_body_0 *b; // [sp+4h] [bp-1Ch] BYREF
  retval_29AB94 Locked; // [sp+14h] [bp-Ch]
  retval_2A45FC result; // [sp+34h] [bp+14h] OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_body_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &bl == (net_http_bodyLocked_0 **)*v4 )
    {
      *v4 = &b;
    }
  }

  if ( !bl )
  {
    runtime_panicwrap();
  }

  if ( bl->b->closed )
  {
    tab = net_http_ErrBodyReadAfterClose.tab;
    data = net_http_ErrBodyReadAfterClose.data;
    n = 0;
  }
  else
  {
    Locked = net_http__ptr_body_readLocked(bl->b, p);
    n = Locked.n;
    tab = Locked.err.tab;
    data = Locked.err.data;
  }

  result.n = n;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
