// net.(*AddrError).Error
string __gostk net__ptr_AddrError_Error(net_AddrError *e)
{
  int v1; // r10
  int v2; // r1
  string a3; // r2
  string result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e )
  {
    a3 = e->Err;
    if ( e->Addr.len )
    {
      return runtime_concatstring4(
               nullptr,
               (string)(*(unsigned int *)"\xF1\x96\x30\x01\x890" | 0x800000000LL),
               e->Addr,
               (string)(*(unsigned int *)"\x01\x890" | 0x200000000LL),
               a3);
    }

    return a3;
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
