// runtime.sysAllocOS
void *__gostk runtime_sysAllocOS(uintptr n)
{
  string s; // [sp+4h] [bp-24h]
  string sa; // [sp+4h] [bp-24h]
  void *v3; // [sp+1Ch] [bp-Ch]
  int v4; // [sp+20h] [bp-8h]

  runtime_mmap();
  switch ( v4 )
  {
    case 0:
      return v3;

    case 13:
      runtime_printlock();
      s.str = (uint8 *)"runtime: mmap: access denied\n";
      s.len = 29;
      runtime_printstring(s);
      runtime_printunlock();
      runtime_exit();

    case 11:
      runtime_printlock();
      sa.str = (uint8 *)"runtime: mmap: too much locked memory (check 'ulimit -l').\n";
      sa.len = 59;
      runtime_printstring(sa);
      runtime_printunlock();
      runtime_exit();
  }

  return nullptr;
}
