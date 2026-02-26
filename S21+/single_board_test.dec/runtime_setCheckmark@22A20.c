// runtime.setCheckmark
bool __gostk runtime_setCheckmark(uintptr obj, uintptr base, uintptr off, runtime_markBits mbits)
{
  int v4; // r10
  int v5; // r1
  char v6; // t1
  runtime_checkmarksMap *checkmarks; // r0
  int v8; // r11
  string addr; // [sp+4h] [bp-18h]
  string addra; // [sp+4h] [bp-18h]
  string addrb; // [sp+4h] [bp-18h]
  unsigned __int8 v; // [sp+8h] [bp-14h]
  uintptr v13; // [sp+14h] [bp-8h]
  uint8 *bytep; // [sp+18h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( (mbits.mask & *mbits.bytep) == 0 )
  {
    runtime_printlock();
    runtime_printlock();
    addr.str = (uint8 *)"runtime: checkmarks found unexpected unmarked object obj=";
    addr.len = 57;
    runtime_printstring(addr);
    runtime_printhex(obj);
    runtime_printnl();
    runtime_printunlock();
    runtime_printlock();
    addra.str = (uint8 *)"runtime: found obj at *(";
    addra.len = 24;
    runtime_printstring(addra);
    runtime_printhex(base);
    runtime_printstring((string)(*(unsigned int *)asc_22C04 | 0x100000000LL));
    runtime_printhex(off);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    runtime_gcDumpObject((string)(*(unsigned int *)"\a\x8C0" | 0x400000000LL), base, off);
    runtime_gcDumpObject((string)(*(unsigned int *)"8\x8A0" | 0x300000000LL), obj, 4294967295u);
    *(_BYTE *)(*(_DWORD *)(v4 + 24) + 178) = 2;
    addrb.str = (uint8 *)"checkmark found unmarked object";
    addrb.len = 31;
    runtime_throw(addrb);
  }

  v6 = *(_BYTE *)runtime_mheap_.arenas[0];
  v13 = (obj >> 22) & 7;
  checkmarks = (*runtime_mheap_.arenas[0])[obj >> 22]->checkmarks;
  v8 = (char)checkmarks->b[0];
  bytep = &checkmarks->b[(obj >> 25) & 0x1FFFF];
  internal_runtime_atomic_Load8();
  if ( (v & (unsigned __int8)(1 << v13)) != 0 )
  {
    return 1;
  }

  internal_runtime_atomic_Or8(bytep, 1 << v13);
  return 0;
}
