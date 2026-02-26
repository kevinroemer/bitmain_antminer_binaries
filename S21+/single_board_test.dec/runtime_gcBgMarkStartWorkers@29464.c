// runtime.gcBgMarkStartWorkers
void __gostk runtime_gcBgMarkStartWorkers()
{
  chan_struct_ **v0; // r8
  int v1; // r10
  int v2; // r1
  int32 locks; // r1
  struct__F_uintptr_X0_chan_struct___0 *p_struct__F_uintptr_X0_chan_struct___0; // r0
  chan_struct_ *v5; // r2
  int v6; // r1
  chan_struct_ *p_chan_struct_; // [sp+Ch] [bp-10h]
  int v8; // [sp+10h] [bp-Ch]
  runtime_m_0 *mp; // [sp+14h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_gomaxprocs > runtime_gcBgMarkWorkerCount )
  {
    ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
    mp = *(runtime_m_0 **)(v1 + 24);
    p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 1);
    locks = mp->locks;
    mp->locks = locks - 1;
    if ( locks == 1 )
    {
      if ( *(_BYTE *)(v1 + 105) )
      {
        *(_DWORD *)(v1 + 8) = -1314;
      }
    }

    while ( runtime_gomaxprocs > runtime_gcBgMarkWorkerCount )
    {
      ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
      v8 = *(_DWORD *)(v1 + 24);
      p_struct__F_uintptr_X0_chan_struct___0 = (struct__F_uintptr_X0_chan_struct___0 *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_chan_struct___0);
      p_struct__F_uintptr_X0_chan_struct___0->F = (uintptr)runtime_gcBgMarkStartWorkers_gowrap1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v5 = p_chan_struct_;
        *v0 = p_chan_struct_;
      }
      else
      {
        v5 = p_chan_struct_;
      }

      p_struct__F_uintptr_X0_chan_struct___0->X0 = v5;
      runtime_newproc((runtime_funcval *)p_struct__F_uintptr_X0_chan_struct___0);
      v6 = *(_DWORD *)(v8 + 152);
      *(_DWORD *)(v8 + 152) = v6 - 1;
      if ( v6 == 1 )
      {
        if ( *(_BYTE *)(v1 + 105) )
        {
          *(_DWORD *)(v1 + 8) = -1314;
        }
      }

      runtime_chanrecv1((runtime_hchan_0 *)p_chan_struct_, nullptr);
      ++runtime_gcBgMarkWorkerCount;
    }
  }
}
