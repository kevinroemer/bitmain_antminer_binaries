// net.(*UnixAddr).String
string __gostk net__ptr_UnixAddr_String(net_UnixAddr *a)
{
  string result; // [sp+8h] [bp+8h]

  if ( a )
  {
    return a->Name;
  }

  result.str = (uint8 *)"<nil>";
  result.len = 5;
  return result;
}
