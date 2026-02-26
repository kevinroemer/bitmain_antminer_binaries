// runtime.traceWriter.writeProcStatusForP
runtime_traceWriter __gostk runtime_traceWriter_writeProcStatusForP(runtime_traceWriter w, runtime_p_0 *pp, bool inSTW)
{
  int v3; // r10
  int v4; // r1
  int id_low; // r11
  runtime_p_0 *v6; // r0
  uint32 status; // r1
  runtime_m_0 *mp; // r1
  unsigned __int8 v9; // r2
  char v10; // r1
  runtime_traceWriter r; // [sp+4h] [bp-24h]
  string ra; // [sp+4h] [bp-24h]
  uintptr gen; // [sp+8h] [bp-20h]

  v4 = *(_DWORD *)(v3 + 8);
  id_low = SLOBYTE(pp->id);
  if ( runtime__ptr_traceSchedResourceState_acquireStatus(&pp->trace.traceSchedResourceState, w.traceLocker.gen) )
  {
    v6 = pp;
    status = pp->status;
    if ( status > 1 )
    {
      if ( status == 2 )
      {
        mp = w.traceLocker.mp;
        v9 = 3;

LABEL_xB18:
        r.traceLocker.mp = mp;
        *(_QWORD *)&r.traceLocker.gen = *(_QWORD *)&w.traceLocker.gen;
        return runtime_traceWriter_writeProcStatus(r, v6->id, v9, v6->trace.inSweep);
      }

      if ( status != 3 )
      {
        ra.str = (uint8 *)"attempt to trace invalid or unsupported P status";
        ra.len = 48;
        runtime_throw(ra);
      }
    }

    else if ( status )
    {
      mp = w.traceLocker.mp;
      if ( pp == (runtime_p_0 *)w.traceLocker.mp->p )
      {
        if ( w.traceLocker.mp->curg )
        {
          internal_runtime_atomic_Load();
          v6 = pp;
          mp = w.traceLocker.mp;
          if ( (gen & 0xFFFFEFFF) == 3 )
          {
            v9 = 3;
          }
          else
          {
            v9 = 1;
          }
        }
        else
        {
          v9 = 1;
        }
      }
      else
      {
        v9 = 1;
      }

      goto LABEL_xB18;
    }

    if ( status == 3 && inSTW )
    {
      v10 = 1;
    }
    else
    {
      v10 = 2;
    }

    v9 = v10;
    mp = w.traceLocker.mp;
    goto LABEL_xB18;
  }

  return w;
}
