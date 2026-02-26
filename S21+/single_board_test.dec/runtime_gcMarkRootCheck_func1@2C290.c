// runtime.gcMarkRootCheck.func1
void __gostk runtime_gcMarkRootCheck_func1(runtime_g_0 *gp)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int *v4; // r0
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  string sc; // [sp+4h] [bp-18h]
  unsigned int s_4; // [sp+8h] [bp-14h]
  bool gcscandone; // [sp+Fh] [bp-Dh]
  unsigned int v11; // [sp+10h] [bp-Ch]
  unsigned int goid_high; // [sp+14h] [bp-8h]
  unsigned int v; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(int **)(v1 + 4);
  if ( runtime_work.nStackRoots > *v4 )
  {
    if ( !gp->gcscandone )
    {
      internal_runtime_atomic_Load();
      v = gp->goid;
      goid_high = HIDWORD(gp->goid);
      gcscandone = gp->gcscandone;
      v11 = s_4;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"A\x8A0" | 0x300000000LL));
      runtime_printpointer(gp);
      s.str = (uint8 *)" goid ";
      s.len = 6;
      runtime_printstring(s);
      runtime_printuint(__PAIR64__(goid_high, v));
      sa.str = (uint8 *)" status ";
      sa.len = 8;
      runtime_printstring(sa);
      runtime_printuint(v11);
      sb.str = (uint8 *)" gcscandone ";
      sb.len = 12;
      runtime_printstring(sb);
      runtime_printbool(gcscandone);
      runtime_printnl();
      runtime_printunlock();
      sc.str = (uint8 *)"scan missed a g";
      sc.len = 15;
      runtime_throw(sc);
    }

    ++*v4;
  }
}
