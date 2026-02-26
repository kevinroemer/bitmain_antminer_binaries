// net.canceledError.Error
retval_1CFCBC __gostk net_canceledError_Error()
{
  retval_1CFCBC result; // [sp+4h] [bp+4h]

  result._r0.str = (uint8 *)"operation was canceled";
  result._r0.len = 22;
  return result;
}
