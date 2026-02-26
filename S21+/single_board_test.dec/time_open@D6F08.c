// time.open
retval_D6F08 __gostk time_open(string name)
{
  int v1; // r10
  int v2; // r1
  retval_CC24C v3; // [sp+18h] [bp-Ch]
  retval_D6F08 result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = syscall_openat(-100, name, 131072, 0);
  if ( v3.err.tab )
  {
    result._r0 = 0;
    result._r1 = v3.err;
  }
  else
  {
    result._r0 = v3.fd;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
