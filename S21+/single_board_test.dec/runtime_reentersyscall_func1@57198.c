// runtime.reentersyscall.func1
void __gostk __noreturn runtime_reentersyscall_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int *v3; // r0
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  unsigned int v; // [sp+Ch] [bp-Ch]
  unsigned int v_4; // [sp+10h] [bp-8h]
  unsigned int v8; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int **)(v0 + 4);
  v8 = v3[14];
  v_4 = *v3;
  v = v3[1];
  runtime_printlock();
  s.str = (uint8 *)"entersyscall inconsistent sp ";
  s.len = 29;
  runtime_printstring(s);
  runtime_printhex(v8);
  runtime_printstring((string)(*(unsigned int *)"!\x89" | 0x200000000LL));
  runtime_printhex(v_4);
  runtime_printstring((string)(*(unsigned int *)asc_57288 | 0x100000000LL));
  runtime_printhex(v);
  runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
  runtime_printunlock();
  sa.str = (uint8 *)"entersyscall";
  sa.len = 12;
  runtime_throw(sa);
}
