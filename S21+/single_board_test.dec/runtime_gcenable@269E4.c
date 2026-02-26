// runtime.gcenable
void __gostk runtime_gcenable()
{
  runtime_hchan_0 **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_funcval *v3; // r0
  runtime_hchan_0 *v4; // r1
  runtime_funcval *v5; // r0
  runtime_hchan_0 *v6; // r1
  runtime_hchan_0 *c; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  c = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_int, 2);
  v3 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&typ);
  v3->fn = (uintptr)runtime_gcenable_gowrap1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v4 = c;
    *v0 = c;
  }
  else
  {
    v4 = c;
  }

  v3[1].fn = (uintptr)v4;
  runtime_newproc(v3);
  v5 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&typ);
  v5->fn = (uintptr)runtime_gcenable_gowrap2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = c;
    *v0 = c;
  }
  else
  {
    v6 = c;
  }

  v5[1].fn = (uintptr)v6;
  runtime_newproc(v5);
  runtime_chanrecv1(c, nullptr);
  runtime_chanrecv1(c, nullptr);
  runtime_memstats.enablegc = 1;
}
