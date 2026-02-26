// runtime.queuefinalizer
void __gostk runtime_queuefinalizer(
        void *p,
        runtime_funcval *fn,
        uintptr nret,
        internal_abi_Type *fint,
        internal_abi_PtrType *ot)
{
  runtime_funcval **v5; // r8
  int v6; // r10
  int v7; // r1
  int i; // r0
  runtime_finblock *v9; // r2
  runtime_finblock *v10; // r2
  uint32 cnt; // r0
  runtime_funcval *v12; // r0
  int v13; // r1
  runtime_finalizer *v14; // r2
  internal_abi_Type *v15; // r3
  runtime_finalizer *v16; // r4
  internal_abi_PtrType *v17; // r5
  void *v18; // r6
  unsigned int v19; // r3
  string l; // [sp+4h] [bp-24h]
  unsigned __int64 *sysStat; // [sp+Ch] [bp-1Ch]
  runtime_finblock *v22; // [sp+10h] [bp-18h]
  int v23; // [sp+14h] [bp-14h]
  runtime_finblock *v24; // [sp+18h] [bp-10h]
  runtime_finalizer *f; // [sp+1Ch] [bp-Ch]
  runtime_finalizer *fin; // [sp+24h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( runtime_gcphase )
  {
    l.str = (uint8 *)"queuefinalizer during GC";
    l.len = 24;
    runtime_throw(l);
  }

  runtime_lock2(&runtime_finlock);
  if ( !runtime_finq || runtime_finq->cnt == 204 )
  {
    if ( !runtime_finc )
    {
      v22 = (runtime_finblock *)runtime_persistentalloc(4096u, 0, &runtime_memstats.gcMiscSys);
      runtime_finc = v22;
      v22->alllink = runtime_allfin;
      runtime_allfin = runtime_finc;
      if ( !runtime_finptrmask[0] )
      {
        for ( i = 0; i < 128; ++i )
        {
          v19 = i - 5 * ((int)((unsigned __int64)(3435973837LL * i) >> 32) >> 2);
          if ( v19 >= 5 )
          {
            runtime_panicIndex();
          }

          runtime_finptrmask[i] = runtime_finalizer1[v19];
        }
      }
    }

    v9 = runtime_finc;
    runtime_finc = runtime_finc->next;
    v9->next = runtime_finq;
    runtime_finq = v9;
  }

  v10 = runtime_finq;
  cnt = runtime_finq->cnt;
  if ( cnt >= 204 )
  {
    runtime_panicIndexU();
  }

  v24 = runtime_finq;
  fin = runtime_finq->fin;
  v23 = 5 * cnt;
  f = &runtime_finq->fin[cnt];
  while ( 1 )
  {
    sysStat = (unsigned __int64 *)(v10->cnt + 1);
    internal_runtime_atomic_Cas();
    if ( (_BYTE)v22 )
    {
      break;
    }

    v10 = v24;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier8();
    v12 = fn;
    *v5 = fn;
    v13 = v23;
    v14 = fin;
    v5[1] = fin[v23 / 5u].fn;
    v15 = fint;
    v5[2] = (runtime_funcval *)fint;
    v16 = f;
    v5[3] = (runtime_funcval *)f->fint;
    v17 = ot;
    v5[4] = (runtime_funcval *)ot;
    v5[5] = (runtime_funcval *)f->ot;
    v18 = p;
    v5[6] = (runtime_funcval *)p;
    v5[7] = (runtime_funcval *)f->arg;
  }
  else
  {
    v12 = fn;
    v13 = v23;
    v14 = fin;
    v15 = fint;
    v16 = f;
    v17 = ot;
    v18 = p;
  }

  (&v14->fn)[v13] = v12;
  v16->nret = nret;
  v16->fint = v15;
  v16->ot = v17;
  v16->arg = v18;
  runtime_unlock2(&runtime_finlock);
  internal_runtime_atomic_Cas();
}
