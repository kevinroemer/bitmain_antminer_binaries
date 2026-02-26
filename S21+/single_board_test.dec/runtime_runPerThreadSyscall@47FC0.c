// runtime.runPerThreadSyscall
void __gostk runtime_runPerThreadSyscall()
{
  int v0; // r10
  char *v1; // r0
  char v2; // t1
  char v3; // t1
  _BYTE *s; // [sp+4h] [bp-74h]
  string sa; // [sp+4h] [bp-74h]
  string sb; // [sp+4h] [bp-74h]
  string sc; // [sp+4h] [bp-74h]
  string sd; // [sp+4h] [bp-74h]
  string se; // [sp+4h] [bp-74h]
  string sf; // [sp+4h] [bp-74h]
  string sg; // [sp+4h] [bp-74h]
  char s_4; // [sp+8h] [bp-70h]
  unsigned int v13; // [sp+20h] [bp-58h]
  unsigned int v14; // [sp+24h] [bp-54h]
  unsigned int v15; // [sp+28h] [bp-50h]
  unsigned int args; // [sp+38h] [bp-40h]
  unsigned int args_4; // [sp+3Ch] [bp-3Ch]
  unsigned int args_8; // [sp+40h] [bp-38h]
  unsigned int args_12; // [sp+44h] [bp-34h]
  unsigned int args_16; // [sp+48h] [bp-30h]
  unsigned int args_20; // [sp+4Ch] [bp-2Ch]
  unsigned int args_24; // [sp+50h] [bp-28h]
  unsigned int args_28; // [sp+54h] [bp-24h]
  unsigned int args_32; // [sp+58h] [bp-20h]
  int _78; // [sp+78h] [bp+0h]

  v1 = *(char **)(v0 + 24);
  v2 = *v1;
  s = v1 + 777;
  internal_runtime_atomic_Load8();
  if ( s_4 )
  {
    ((void (__gostk *)(_BYTE *))loc_8F08C)(s);
    internal_runtime_syscall_Syscall6();
    if ( v15 || args_28 != v13 || args_32 != v14 )
    {
      runtime_printlock();
      sa.str = (uint8 *)"trap:";
      sa.len = 5;
      runtime_printstring(sa);
      runtime_printuint(args);
      sb.str = (uint8 *)", a123456=[";
      sb.len = 11;
      runtime_printstring(sb);
      runtime_printuint(args_4);
      runtime_printstring((string)(*(unsigned int *)asc_4831C | 0x100000000LL));
      runtime_printuint(args_8);
      runtime_printstring((string)(*(unsigned int *)asc_4831C | 0x100000000LL));
      runtime_printuint(args_12);
      runtime_printstring((string)(*(unsigned int *)asc_4831C | 0x100000000LL));
      runtime_printuint(args_16);
      runtime_printstring((string)(*(unsigned int *)asc_4831C | 0x100000000LL));
      runtime_printuint(args_20);
      runtime_printstring((string)(*(unsigned int *)asc_4831C | 0x100000000LL));
      runtime_printuint(args_24);
      runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
      runtime_printunlock();
      runtime_printlock();
      sc.str = (uint8 *)"results: got {r1=";
      sc.len = 17;
      runtime_printstring(sc);
      runtime_printuint(v13);
      runtime_printstring((string)(*(unsigned int *)"\x1F\x8C0" | 0x400000000LL));
      runtime_printuint(v14);
      sd.str = (uint8 *)",errno=";
      sd.len = 7;
      runtime_printstring(sd);
      runtime_printuint(v15);
      se.str = (uint8 *)"}, want {r1=";
      se.len = 12;
      runtime_printstring(se);
      runtime_printuint(args_28);
      runtime_printstring((string)(*(unsigned int *)"\x1F\x8C0" | 0x400000000LL));
      runtime_printuint(args_32);
      sf.str = (uint8 *)",errno=0}\n";
      sf.len = 10;
      runtime_printstring(sf);
      runtime_printunlock();
      sg.str = (uint8 *)"AllThreadsSyscall6 results differ between threads; runtime corrupted";
      sg.len = 68;
      runtime_fatal(sg);
    }

    v3 = **(_BYTE **)(_78 + 24);
    internal_runtime_atomic_Store8();
  }
}
