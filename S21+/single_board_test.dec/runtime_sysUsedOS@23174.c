// runtime.sysUsedOS
void __gostk runtime_sysUsedOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-20h]
  string sa; // [sp+4h] [bp-20h]
  void *v6; // [sp+1Ch] [bp-8h]
  int v7; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_debug.harddecommit > 0 )
  {
    runtime_mmap();
    if ( v7 == 12 )
    {
      goto LABEL_x208;
    }

    if ( v != v6 || v7 )
    {
      s.str = (uint8 *)"runtime: cannot remap pages in address space";
      s.len = 44;
      runtime_throw(s);

LABEL_x208:
      sa.str = (uint8 *)"runtime: out of memory";
      sa.len = 22;
      runtime_throw(sa);
    }
  }
}
