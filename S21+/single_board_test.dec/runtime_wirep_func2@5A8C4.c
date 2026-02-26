// runtime.wirep.func2
void __gostk __noreturn runtime_wirep_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r0
  unsigned int v4; // r1
  unsigned int v5; // r3
  unsigned int i; // r1
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  unsigned __int64 v10; // [sp+Ch] [bp-10h]
  unsigned int v; // [sp+14h] [bp-8h]
  unsigned int v_4; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 4);
  v4 = *(_DWORD *)(v3 + 44);
  v_4 = v4;
  if ( !v4 )
  {
    goto LABEL_x998;
  }

  v5 = *(_DWORD *)(v4 + 128);
  for ( i = *(_DWORD *)(v4 + 132); ; i = 0 )
  {
    v10 = __PAIR64__(i, v5);
    v = *(_DWORD *)(v3 + 4);
    runtime_printlock();
    s.str = (uint8 *)"wirep: p->m=";
    s.len = 12;
    runtime_printstring(s);
    runtime_printuint(v_4);
    runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
    runtime_printint(v10);
    sa.str = (uint8 *)") p->status=";
    sa.len = 12;
    runtime_printstring(sa);
    runtime_printuint(v);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"wirep: invalid p state";
    sb.len = 22;
    runtime_throw(sb);

LABEL_x998:
    v5 = 0;
  }
}
