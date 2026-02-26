// runtime.deductSweepCredit
void __gostk runtime_deductSweepCredit(uintptr spanBytes, uintptr callerSweepPages)
{
  int v2; // r10
  int v3; // r1
  runtime_traceLocker v4; // r0
  uintptr v5; // r0
  runtime_traceLocker v6; // r0
  __int128 tl; // [sp+4h] [bp-28h]
  __int64 sweptBasis_low4; // [sp+14h] [bp-18h]
  uintptr gen; // [sp+1Ch] [bp-10h]
  uintptr v10; // [sp+1Ch] [bp-10h]
  runtime_m_0 *mp; // [sp+28h] [bp-4h]
  runtime_m_0 *v12; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_mheap_.sweepPagesPerByte != 0.0 )
  {
    if ( runtime_trace.enabled )
    {
      *(runtime_traceLocker *)&tl = runtime_traceAcquireEnabled();
      v4 = (runtime_traceLocker)tl;
    }
    else
    {
      v4 = 0;
    }

    if ( v4.gen )
    {
      gen = v4.gen;
      mp = v4.mp;
      runtime_traceLocker_GCSweepStart(v4);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
    }

LABEL_x5B8:
    internal_runtime_atomic_Load64();
    sweptBasis_low4 = *(_QWORD *)((char *)&tl + 4);
    internal_runtime_atomic_Load64();
    if ( DWORD2(tl) == HIDWORD(runtime_mheap_.sweepHeapLiveBasis)
      && DWORD1(tl) > LODWORD(runtime_mheap_.sweepHeapLiveBasis)
      || DWORD2(tl) > HIDWORD(runtime_mheap_.sweepHeapLiveBasis) )
    {
      v5 = spanBytes + DWORD1(tl) - LODWORD(runtime_mheap_.sweepHeapLiveBasis);
    }
    else
    {
      v5 = spanBytes;
    }

    *((_QWORD *)&tl + 1) = runtime_float64toint64(runtime_mheap_.sweepPagesPerByte * (double)v5);
    while ( 1 )
    {
      internal_runtime_atomic_Load64();
      if ( (DWORD1(tl) - (int)sweptBasis_low4 >= DWORD2(tl) - callerSweepPages
         || (*((_QWORD *)&tl + 1) - (unsigned __int64)callerSweepPages) >> 32 != (unsigned __int64)(*(_QWORD *)((char *)&tl + 4)
                                                                                                  - sweptBasis_low4) >> 32)
        && (int)((*((_QWORD *)&tl + 1) - (unsigned __int64)callerSweepPages) >> 32) <= (int)((unsigned __int64)(*(_QWORD *)((char *)&tl + 4) - sweptBasis_low4) >> 32) )
      {
        break;
      }

      if ( runtime_sweepone() == -1 )
      {
        runtime_mheap_.sweepPagesPerByte = 1.0 - 1.0;
        break;
      }

      internal_runtime_atomic_Load64();
      if ( DWORD2(tl) != HIDWORD(sweptBasis_low4) || DWORD1(tl) != (_DWORD)sweptBasis_low4 )
      {
        goto LABEL_x5B8;
      }
    }

    if ( runtime_trace.enabled )
    {
      v6 = runtime_traceAcquireEnabled();
    }
    else
    {
      v6 = 0;
    }

    if ( v6.gen )
    {
      v10 = v6.gen;
      v12 = v6.mp;
      runtime_traceLocker_GCSweepDone(v6);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v10, (unsigned int)v12));
    }
  }
}
