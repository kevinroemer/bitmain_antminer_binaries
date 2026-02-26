// net.(*timeoutError).Error
string __gostk net__ptr_timeoutError_Error(net_timeoutError *e)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"i/o timeout";
  result.len = 11;
  return result;
}
