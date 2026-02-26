// runtime.init.4
void __gostk runtime_init_4()
{
  int v0; // r10
  int v1; // r1
  string pc; // [sp+4h] [bp-10h]
  string pca; // [sp+4h] [bp-10h]
  runtime_funcInfo_1 f; // [sp+8h] [bp-Ch]
  runtime_funcInfo_1 fa; // [sp+8h] [bp-Ch]
  int32 total; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  f = runtime_findfunc((uintptr)runtime_asyncPreempt);
  total = runtime_funcMaxSPDelta(f);
  fa = runtime_findfunc((uintptr)runtime_asyncPreempt2);
  runtime_asyncPreemptStack = total + runtime_funcMaxSPDelta(fa) + 32;
  if ( runtime_asyncPreemptStack > 800 )
  {
    runtime_printlock();
    pc.str = (uint8 *)"runtime: asyncPreemptStack=";
    pc.len = 27;
    runtime_printstring(pc);
    runtime_printuint(runtime_asyncPreemptStack);
    runtime_printnl();
    runtime_printunlock();
    pca.str = (uint8 *)"async stack too large";
    pca.len = 21;
    runtime_throw(pca);
  }
}
