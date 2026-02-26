// runtime.(*pageAlloc).init
void __gostk runtime__ptr_pageAlloc_init(
        runtime_pageAlloc *p,
        runtime_mutex_1 *mheapLock,
        unsigned __int64 *sysStat,
        bool test)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  runtime_pageAlloc *v7; // r0
  char array; // t1
  unsigned __int64 *v9; // r1
  runtime_pageAlloc *v10; // r1
  runtime_mutex_1 *v11; // r0
  int v12; // r0
  string a; // [sp+4h] [bp-14h]
  string aa; // [sp+4h] [bp-14h]
  string ab; // [sp+4h] [bp-14h]
  uint v16; // [sp+14h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( runtime_levelLogPages[0] > 18 )
  {
    v16 = runtime_levelLogPages[0];
    runtime_printlock();
    a.str = (uint8 *)"runtime: root level max pages = ";
    a.len = 32;
    runtime_printstring(a);
    v12 = 1 << v16;
    if ( v16 >= 256 )
    {
      v12 = 0;
    }

    runtime_printint(v12);
    runtime_printnl();
    runtime_printunlock();
    runtime_printlock();
    aa.str = (uint8 *)"runtime: summary max pages = ";
    aa.len = 29;
    runtime_printstring(aa);
    runtime_printint(262144);
    runtime_printnl();
    runtime_printunlock();
    ab.str = (uint8 *)"root level max pages doesn't fit in summary";
    ab.len = 43;
    runtime_throw(ab);
  }

  v7 = p;
  array = (char)p->summary[0].array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = sysStat;
    *v4 = sysStat;
    v4[1] = v7->sysStat;
  }
  else
  {
    v9 = sysStat;
  }

  v7->sysStat = v9;
  runtime__ptr_addrRanges_init(&v7->inUse, v9);
  runtime__ptr_pageAlloc_sysInit(p, test);
  v10 = p;
  p->searchAddr = runtime_maxOffAddr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = mheapLock;
    *v4 = mheapLock;
    v4[1] = v10->mheapLock;
  }
  else
  {
    v11 = mheapLock;
  }

  v10->mheapLock = v11;
  p->summaryMappedReady += runtime__ptr_scavengeIndex_init(&v10->scav.index, test, sysStat);
  p->test = test;
}
