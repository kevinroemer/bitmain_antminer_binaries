// syscall.Errno.Error
string __gostk syscall_Errno_Error(unsigned int e)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  string a1; // r0
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e < 134 )
  {
    str = syscall_errors[e].str;
    if ( syscall_errors[e].len )
    {
      return syscall_errors[e];
    }
  }

  a1 = internal_itoa_Itoa(e);
  a0.str = (uint8 *)"errno ";
  a0.len = 6;
  return runtime_concatstring2(nullptr, a0, a1);
}
