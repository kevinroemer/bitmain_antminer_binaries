// runtime.entersyscallblock.func3
void __gostk __noreturn runtime_entersyscallblock_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int *v3; // r0
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  uintptr bp; // [sp+Ch] [bp-14h]
  unsigned int v; // [sp+10h] [bp-10h]
  unsigned int v_4; // [sp+14h] [bp-Ch]
  unsigned int v9; // [sp+18h] [bp-8h]
  unsigned int v10; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int **)(v0 + 8);
  bp = *(_DWORD *)(v0 + 4);
  v9 = v3[13];
  v_4 = v3[16];
  v = *v3;
  v10 = v3[1];
  runtime_printlock();
  s.str = (uint8 *)"entersyscallblock inconsistent bp ";
  s.len = 34;
  runtime_printstring(s);
  runtime_printhex(bp);
  runtime_printsp();
  runtime_printhex(v9);
  runtime_printsp();
  runtime_printhex(v_4);
  runtime_printstring((string)(*(unsigned int *)"!\x89" | 0x200000000LL));
  runtime_printhex(v);
  runtime_printstring((string)(*(unsigned int *)asc_575F8 | 0x100000000LL));
  runtime_printhex(v10);
  runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
  runtime_printunlock();
  sa.str = (uint8 *)"entersyscallblock";
  sa.len = 17;
  runtime_throw(sa);
}
