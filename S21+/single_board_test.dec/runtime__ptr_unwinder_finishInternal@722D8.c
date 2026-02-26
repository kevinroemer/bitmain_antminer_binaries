// runtime.(*unwinder).finishInternal
void __gostk runtime__ptr_unwinder_finishInternal(runtime_unwinder *u)
{
  int v1; // r10
  int v2; // r1
  _DWORD *g; // r0
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  string sb; // [sp+4h] [bp-1Ch]
  string sc; // [sp+4h] [bp-1Ch]
  string sd; // [sp+4h] [bp-1Ch]
  unsigned int v9; // [sp+Ch] [bp-14h]
  unsigned int v; // [sp+10h] [bp-10h]
  unsigned int v_4; // [sp+14h] [bp-Ch]
  unsigned int v_4a; // [sp+14h] [bp-Ch]
  uintptr sp; // [sp+18h] [bp-8h]
  unsigned int v14; // [sp+18h] [bp-8h]
  unsigned int *v15; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  u->frame.pc = 0;
  if ( (u->flags & 3) == 0 )
  {
    g = (_DWORD *)u->g;
    if ( g[17] != u->frame.sp )
    {
      v15 = (unsigned int *)u->g;
      sp = u->frame.sp;
      v_4 = g[17];
      v = g[21];
      v9 = g[22];
      runtime_printlock();
      s.str = (uint8 *)"runtime: g";
      s.len = 10;
      runtime_printstring(s);
      runtime_printuint(__PAIR64__(v9, v));
      sa.str = (uint8 *)": frame.sp=";
      sa.len = 11;
      runtime_printstring(sa);
      runtime_printhex(sp);
      sb.str = (uint8 *)" top=";
      sb.len = 5;
      runtime_printstring(sb);
      runtime_printhex(v_4);
      runtime_printnl();
      runtime_printunlock();
      v14 = *v15;
      v_4a = v15[1];
      runtime_printlock();
      sc.str = (uint8 *)"\tstack=[";
      sc.len = 8;
      runtime_printstring(sc);
      runtime_printhex(v14);
      runtime_printstring((string)(*(unsigned int *)asc_72460 | 0x100000000LL));
      runtime_printhex(v_4a);
      runtime_printnl();
      runtime_printunlock();
      sd.str = (uint8 *)"traceback did not unwind completely";
      sd.len = 35;
      runtime_throw(sd);
    }
  }
}
