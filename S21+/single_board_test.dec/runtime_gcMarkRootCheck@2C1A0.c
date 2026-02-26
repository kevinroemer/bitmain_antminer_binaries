// runtime.gcMarkRootCheck
void __gostk runtime_gcMarkRootCheck()
{
  int v0; // r10
  int v1; // r1
  string fn; // [sp+4h] [bp-1Ch]
  string fna; // [sp+4h] [bp-1Ch]
  int v4; // [sp+Ch] [bp-14h] BYREF
  uint32 v; // [sp+10h] [bp-10h]
  uint32 v_4; // [sp+14h] [bp-Ch]
  void (*v7[2])(runtime_g_0 *); // [sp+18h] [bp-8h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_work.markrootJobs > runtime_work.markrootNext )
  {
    v_4 = runtime_work.markrootNext;
    v = runtime_work.markrootJobs;
    runtime_printlock();
    runtime_printuint(v_4);
    runtime_printstring((string)(*(unsigned int *)"\v\x8C0" | 0x400000000LL));
    runtime_printuint(v);
    fn.str = (uint8 *)" markroot jobs done\n";
    fn.len = 20;
    runtime_printstring(fn);
    runtime_printunlock();
    fna.str = (uint8 *)"left over markroot jobs";
    fna.len = 23;
    runtime_throw(fna);
  }

  v4 = 0;
  v7[0] = runtime_gcMarkRootCheck_func1;
  v7[1] = (void (*)(runtime_g_0 *))&v4;
  runtime_forEachGRace(v7);
}
