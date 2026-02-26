// net.(*UDPAddr).Network
string __gostk net__ptr_UDPAddr_Network(net_UDPAddr *a)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"udp";
  result.len = 3;
  return result;
}
