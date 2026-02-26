// runtime.waitReason.String
string __gostk runtime_waitReason_String(unsigned __int8 w)
{
  string result; // [sp+8h] [bp+8h]

  if ( w < 38u )
  {
    return runtime_waitReasonStrings[w];
  }

  result.str = (uint8 *)"unknown wait reason";
  result.len = 19;
  return result;
}
