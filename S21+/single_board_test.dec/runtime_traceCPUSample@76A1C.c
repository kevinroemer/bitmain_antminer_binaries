// runtime.traceCPUSample
void __gostk runtime_traceCPUSample(runtime_g_0 *gp, runtime_m_0 *mp, runtime_p_0 *pp, _slice_uintptr stk)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r2
  unsigned int v8; // r3
  signed __int64 v9; // kr00_8
  unsigned __int64 v10; // kr08_8
  __int64 v11; // kr10_8
  unsigned __int32 v12; // r3
  int goid_high; // r3
  int procid_high; // r3
  int tagPtr; // [sp+8h] [bp-50h]
  runtime_profBuf *tagPtra; // [sp+8h] [bp-50h]
  int64 v17; // [sp+Ch] [bp-4Ch]
  char v18; // [sp+10h] [bp-48h]
  _slice_uint64 hdr; // [sp+14h] [bp-44h]
  char v20; // [sp+30h] [bp-28h]
  _DWORD v21[6]; // [sp+34h] [bp-24h] BYREF
  int v22; // [sp+4Ch] [bp-Ch]
  int v23; // [sp+50h] [bp-8h]
  runtime_mTraceState_1 *p_trace; // [sp+54h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( runtime_trace.enabled )
  {
    if ( mp )
    {
      p_trace = &mp->trace;
      internal_runtime_atomic_Loaduintptr();
      v20 = tagPtr;
      if ( (tagPtr & 1) == 0 )
      {
        tagPtr = 1;
        internal_runtime_atomic_Xadduintptr();
      }

      internal_runtime_atomic_Loaduintptr();
      if ( tagPtr )
      {
        runtime_nanotime1();
        v6 = ((int (__fastcall *)(_DWORD, _DWORD *, int, internal_runtime_atomic_Uintptr_1 *))loc_8ECB8)(
               0,
               v21,
               tagPtr,
               &runtime_trace.gen);
        v9 = __PAIR64__(v7, v8);
        v10 = __PAIR64__(v7, v8) + ((unsigned int)(v7 >> 31) >> 26);
        if ( pp )
        {
          v11 = 2LL * pp->id;
          v12 = ((unsigned __int32)pp->id >> 31) | (2 * HIDWORD(v11));
          v21[0] = v11 | 1;
          v21[1] = v12;
        }
        else
        {
          v21[0] = 2;
        }

        if ( gp )
        {
          goid_high = HIDWORD(gp->goid);
          v21[2] = gp->goid;
          v21[3] = goid_high;
        }

        v23 = v9 / 64;
        v22 = HIDWORD(v10);
        procid_high = HIDWORD(mp->procid);
        v21[4] = mp->procid;
        v21[5] = procid_high;
        while ( 1 )
        {
          tagPtra = (runtime_profBuf *)v6;
          internal_runtime_atomic_Cas();
          if ( v18 )
          {
            break;
          }

          runtime_osyield();
          v6 = 0;
        }

        internal_runtime_atomic_Loadp();
        if ( tagPtra )
        {
          LODWORD(v17) = v23;
          HIDWORD(v17) = v22 >> 6;
          hdr.array = (uint64 *)v21;
          *(_QWORD *)&hdr.len = 12884901891LL;
          runtime__ptr_profBuf_write(tagPtra, nullptr, v17, hdr, stk);
        }

        internal_runtime_atomic_Store();
        if ( (v20 & 1) == 0 )
        {
          internal_runtime_atomic_Xadduintptr();
        }
      }

      else if ( (v20 & 1) == 0 )
      {
        internal_runtime_atomic_Xadduintptr();
      }
    }
  }
}
