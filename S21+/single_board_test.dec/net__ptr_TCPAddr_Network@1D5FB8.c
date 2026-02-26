// net.(*TCPAddr).Network
string __gostk net__ptr_TCPAddr_Network(net_TCPAddr *a)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"tcp";
  result.len = 3;
  return result;
}
