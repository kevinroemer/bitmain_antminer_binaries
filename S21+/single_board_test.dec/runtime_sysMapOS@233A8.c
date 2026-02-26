// runtime.sysMapOS
void __gostk runtime_sysMapOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-28h] BYREF
  int v5; // [sp+Ch] [bp-20h]
  int v6; // [sp+10h] [bp-1Ch]
  int v7; // [sp+14h] [bp-18h]
  int v8; // [sp+18h] [bp-14h]
  void *v9; // [sp+1Ch] [bp-10h]
  int v10; // [sp+20h] [bp-Ch]
  int err; // [sp+24h] [bp-8h]
  void *p; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  s.str = (uint8 *)v;
  s.len = n;
  v5 = 3;
  v6 = 50;
  v7 = -1;
  v8 = 0;
  runtime_mmap();
  if ( v10 == 12 )
  {
LABEL_x4EC:
    s.str = (uint8 *)"runtime: out of memory";
    s.len = 22;
    runtime_throw(s);
  }

  err = v10;
  p = v9;
  if ( v != v9 || v10 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: mmap(";
    s.len = 14;
    runtime_printstring(s);
    runtime_printpointer(v);
    runtime_printstring((string)(*(unsigned int *)asc_2351C | 0x200000000LL));
    runtime_printuint(n);
    s.str = (uint8 *)") returned ";
    s.len = 11;
    runtime_printstring(s);
    runtime_printpointer(p);
    strcpy((char *)&s, "\xEB\x88\x30");
    s.len = 2;
    runtime_printstring(s);
    runtime_printint(err);
    runtime_printnl();
    runtime_printunlock();
    s.str = (uint8 *)"runtime: cannot map pages in arena address space";
    s.len = 48;
    runtime_throw(s);
    goto LABEL_x4EC;
  }

  if ( runtime_debug.disablethp )
  {
    runtime_sysNoHugePageOS(v, n);
  }
}
