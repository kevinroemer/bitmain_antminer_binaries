// runtime.sysUnusedOS
void __gostk runtime_sysUnusedOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  string s; // [sp+4h] [bp-20h]
  string sa; // [sp+4h] [bp-20h]
  int s_4; // [sp+8h] [bp-1Ch]
  int v8; // [sp+10h] [bp-14h]
  void *v9; // [sp+1Ch] [bp-8h]
  int v10; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ((runtime_physPageSize - 1) & (unsigned int)v) != 0 || ((runtime_physPageSize - 1) & n) != 0 )
  {
LABEL_x3134:
    sa.str = (uint8 *)"unaligned sysUnused";
    sa.len = 19;
    runtime_throw(sa);
  }

  internal_runtime_atomic_Load();
  v4 = s_4;
  if ( runtime_debug.madvdontneed )
  {
    if ( s_4 )
    {
      v4 = 4;
    }
  }

  if ( !v4 )
  {
    goto LABEL_x3088;
  }

  if ( v4 != 4 )
  {
    if ( v4 != 8 )
    {
      goto LABEL_x30BC;
    }

    runtime_madvise();
    if ( !v8 )
    {
      goto LABEL_x30BC;
    }

    internal_runtime_atomic_Store();
  }

  runtime_madvise();
  if ( v8 )
  {
    internal_runtime_atomic_Store();

LABEL_x3088:
    runtime_mmap();
  }

LABEL_x30BC:
  if ( runtime_debug.harddecommit > 0 )
  {
    runtime_mmap();
    if ( v != v9 || v10 )
    {
      s.str = (uint8 *)"runtime: cannot disable permissions in address space";
      s.len = 52;
      runtime_throw(s);
      goto LABEL_x3134;
    }
  }
}
