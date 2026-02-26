// runtime.newosproc
void __gostk runtime_newosproc(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1
  string fn; // [sp+4h] [bp-38h]
  string fna; // [sp+4h] [bp-38h]
  string fnb; // [sp+4h] [bp-38h]
  string fnc; // [sp+4h] [bp-38h]
  int ret; // [sp+14h] [bp-28h]
  _BYTE v8[8]; // [sp+18h] [bp-24h] BYREF
  int nmfreed; // [sp+20h] [bp-1Ch]
  int mnext; // [sp+24h] [bp-18h]
  int v11; // [sp+28h] [bp-14h]
  void *stk; // [sp+2Ch] [bp-10h]
  int32 (*v13[3])(); // [sp+30h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  stk = (void *)mp->g0->stack.hi;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECC8)(0, v8);
  runtime_rtsigprocmask();
  v13[0] = runtime_newosproc_func1;
  v13[1] = (int32 (*)())stk;
  v13[2] = (int32 (*)())mp;
  ret = runtime_retryOnEAGAIN(v13);
  runtime_rtsigprocmask();
  if ( ret )
  {
    v11 = ret >> 31;
    mnext = runtime_sched.mnext;
    nmfreed = runtime_sched.nmfreed;
    runtime_printlock();
    fn.str = (uint8 *)"runtime: failed to create new OS thread (have ";
    fn.len = 46;
    runtime_printstring(fn);
    runtime_printint(mnext - nmfreed);
    fna.str = (uint8 *)" already; errno=";
    fna.len = 16;
    runtime_printstring(fna);
    runtime_printint(__SPAIR64__(v11, ret));
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
    runtime_printunlock();
    if ( ret == 11 )
    {
      goto LABEL_x7000;
    }

    while ( 1 )
    {
      fnb.str = (uint8 *)"newosproc";
      fnb.len = 9;
      runtime_throw(fnb);

LABEL_x7000:
      runtime_printlock();
      fnc.str = (uint8 *)"runtime: may need to increase max user processes (ulimit -u)\n";
      fnc.len = 61;
      runtime_printstring(fnc);
      runtime_printunlock();
    }
  }
}
