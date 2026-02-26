// net/netip.Addr.As16
retval_1AE41C __gostk net_netip_Addr_As16(net_netip_Addr ip)
{
  retval_1AE41C *p_result; // r1
  retval_1AE41C result; // [sp+18h] [bp+18h] BYREF

  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1AE41C *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[15] );

  result.arr[0] = HIBYTE(ip.addr.hi);
  result.arr[1] = BYTE6(ip.addr.hi);
  result.arr[2] = BYTE5(ip.addr.hi);
  result.arr[3] = BYTE4(ip.addr.hi);
  result.arr[4] = BYTE3(ip.addr.hi);
  result.arr[5] = BYTE2(ip.addr.hi);
  result.arr[6] = BYTE1(ip.addr.hi);
  result.arr[7] = ip.addr.hi;
  result.arr[8] = HIBYTE(ip.addr.lo);
  result.arr[9] = BYTE6(ip.addr.lo);
  result.arr[10] = BYTE5(ip.addr.lo);
  result.arr[11] = BYTE4(ip.addr.lo);
  result.arr[12] = BYTE3(ip.addr.lo);
  result.arr[13] = BYTE2(ip.addr.lo);
  result.arr[14] = BYTE1(ip.addr.lo);
  result.arr[15] = ip.addr.lo;
  return result;
}
