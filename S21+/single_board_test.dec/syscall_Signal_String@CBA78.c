// syscall.Signal.String
string __gostk syscall_Signal_String(int s)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  string a1; // r0
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)s < 32 )
  {
    str = syscall_signals[s].str;
    if ( syscall_signals[s].len )
    {
      return syscall_signals[s];
    }
  }

  a1 = internal_itoa_Itoa(s);
  a0.str = (uint8 *)"signal ";
  a0.len = 7;
  return runtime_concatstring2(nullptr, a0, a1);
}
