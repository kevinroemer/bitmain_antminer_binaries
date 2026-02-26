// runtime.entersyscallblock.func1
void __gostk __noreturn runtime_entersyscallblock_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int *v3; // r2
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  uintptr sp3; // [sp+Ch] [bp-14h]
  uintptr sp2; // [sp+10h] [bp-10h]
  uintptr sp1; // [sp+14h] [bp-Ch]
  unsigned int v; // [sp+18h] [bp-8h]
  unsigned int v_4; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sp2 = v0[2];
  sp3 = v0[3];
  v3 = (unsigned int *)v0[4];
  sp1 = v0[1];
  v = *v3;
  v_4 = v3[1];
  runtime_printlock();
  s.str = (uint8 *)"entersyscallblock inconsistent sp ";
  s.len = 34;
  runtime_printstring(s);
  runtime_printhex(sp1);
  runtime_printsp();
  runtime_printhex(sp2);
  runtime_printsp();
  runtime_printhex(sp3);
  runtime_printstring((string)(*(unsigned int *)"!\x89" | 0x200000000LL));
  runtime_printhex(v);
  runtime_printstring((string)(*(unsigned int *)asc_57870 | 0x100000000LL));
  runtime_printhex(v_4);
  runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
  runtime_printunlock();
  sa.str = (uint8 *)"entersyscallblock";
  sa.len = 17;
  runtime_throw(sa);
}
