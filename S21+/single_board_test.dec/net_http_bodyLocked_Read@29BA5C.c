// net/http.bodyLocked.Read
retval_29BA5C __gostk net_http_bodyLocked_Read(net_http_bodyLocked_0 bl, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  retval_29BA5C result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !bl.b->closed )
  {
    return net_http__ptr_body_readLocked(bl.b, p);
  }

  result.n = 0;
  result.err = net_http_ErrBodyReadAfterClose;
  return result;
}
