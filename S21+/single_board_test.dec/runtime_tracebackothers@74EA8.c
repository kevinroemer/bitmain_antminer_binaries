// runtime.tracebackothers
void __gostk runtime_tracebackothers(runtime_g_0 *me)
{
  int v1; // r10
  int v2; // r1
  runtime_g_0 *v3; // r0
  void (*v4)(runtime_g_0 *); // r1
  void (*v5)(runtime_g_0 *); // r2
  runtime_g_0 *gp; // [sp+4h] [bp-2Ch]
  int32 level; // [sp+18h] [bp-18h]
  runtime_g_0 *curgp; // [sp+1Ch] [bp-14h]
  void (*fn[4])(runtime_g_0 *); // [sp+20h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  gp = (runtime_g_0 *)runtime_gotraceback().level;
  v3 = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  v4 = (void (*)(runtime_g_0 *))gp;
  if ( v3 )
  {
    v5 = (void (*)(runtime_g_0 *))me;
    if ( me != v3 )
    {
      level = (int32)gp;
      curgp = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
      runtime_printlock();
      runtime_printnl();
      runtime_printunlock();
      runtime_goroutineheader(curgp);
      runtime_traceback1(4294967295u, 4294967295u, 0, curgp, 0);
      v3 = curgp;
      v4 = (void (*)(runtime_g_0 *))level;
      v5 = (void (*)(runtime_g_0 *))me;
    }
  }
  else
  {
    v5 = (void (*)(runtime_g_0 *))me;
  }

  fn[0] = runtime_tracebackothers_func1;
  fn[1] = v5;
  fn[2] = (void (*)(runtime_g_0 *))v3;
  fn[3] = v4;
  runtime_forEachGRace(fn);
}
