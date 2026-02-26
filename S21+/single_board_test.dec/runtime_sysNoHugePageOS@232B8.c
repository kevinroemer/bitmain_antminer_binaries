// runtime.sysNoHugePageOS
void __gostk runtime_sysNoHugePageOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ((unsigned int)v & (runtime_physPageSize - 1)) != 0 )
  {
    s.str = (uint8 *)"unaligned sysNoHugePageOS";
    s.len = 25;
    runtime_throw(s);
  }

  runtime_madvise();
}
