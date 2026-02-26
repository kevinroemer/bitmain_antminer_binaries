// runtime.traceback1
void __gostk runtime_traceback1(uintptr pc, uintptr sp, uintptr lr, runtime_g_0 *gp, unsigned __int8 flags)
{
  int v5; // r10
  int v6; // r1
  runtime_g_0 *v7; // r0
  runtime_m_0 *m; // r1
  uintptr *cgoCallers; // r2
  uintptr *v10; // r1
  runtime_g_0 *g0; // r11
  int lo_low; // r11
  uintptr syscallpc; // r3
  uintptr syscallsp; // r4
  char v15; // r5
  runtime_m_0 *v16; // r6
  uintptr vdsoSP; // r8
  uintptr vdsoPC; // r3
  int v19; // r0
  int v20; // r3
  int v21; // r2
  _slice_runtime_ancestorInfo *ancestors; // r0
  runtime_ancestorInfo *array; // r3
  int i; // r0
  int v25; // r0
  runtime_ancestorInfo callers; // [sp+4h] [bp-104h] BYREF
  _BYTE v27[48]; // [sp+1Ch] [bp-ECh] BYREF
  runtime_cgoCallers v28; // [sp+4Ch] [bp-BCh] BYREF
  int v29; // [sp+CCh] [bp-3Ch]
  runtime_ancestorInfo ancestor; // [sp+D0h] [bp-38h] BYREF
  runtime_ancestorInfo *v31; // [sp+E8h] [bp-20h]
  _DWORD v32[6]; // [sp+ECh] [bp-1Ch] BYREF
  char v33; // [sp+104h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( runtime_iscgo )
  {
    v7 = gp;
    m = gp->m;
    if ( m )
    {
      if ( m->ncgo > 0 )
      {
        if ( gp->syscallsp )
        {
          cgoCallers = (uintptr *)m->cgoCallers;
          if ( cgoCallers )
          {
            if ( *cgoCallers )
            {
              callers.pcs.array = &m->cgoCallersUse.value;
              callers.pcs.len = 1;
              internal_runtime_atomic_Store();
              v10 = (uintptr *)gp->m->cgoCallers;
              callers.pcs.cap = ((int (__gostk *)(uintptr *, int))loc_8EFD4)(callers.pcs.array, 1);
              (*gp->m->cgoCallers)[0] = 0;
              g0 = gp->m->g0;
              callers.pcs.len = 0;
              internal_runtime_atomic_Store();
              runtime_printCgoTraceback((runtime_cgoCallers *)v28);
              v7 = gp;
            }
          }
        }
      }
    }
  }
  else
  {
    v7 = gp;
  }

  lo_low = SLOBYTE(v7->stack.lo);
  callers.pcs.array = &v7->atomicstatus.value;
  internal_runtime_atomic_Load();
  if ( (callers.pcs.len & 0xFFFFEFFF) == 3 )
  {
    syscallpc = gp->syscallpc;
    syscallsp = gp->syscallsp;
    v15 = flags & 0xFB;
  }
  else
  {
    v15 = flags;
    syscallsp = sp;
  }

  v16 = gp->m;
  if ( v16 )
  {
    vdsoSP = v16->vdsoSP;
    if ( vdsoSP )
    {
      vdsoPC = v16->vdsoPC;
      v15 &= ~4u;
    }
    else
    {
      vdsoSP = syscallsp;
    }
  }
  else
  {
    vdsoSP = syscallsp;
  }

  v19 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v27);
  ((void (__fastcall *)(int, _DWORD *))loc_8ECB4)(v19, v32);
  v32[0] = runtime_traceback1_func1;
  v32[1] = v27;
  v32[2] = v20;
  v32[3] = vdsoSP;
  v32[4] = lr;
  v32[5] = v21;
  v33 = v15 | 1;
  callers.pcs.len = runtime_traceback1_func1(0);
  if ( !callers.pcs.len )
  {
    LOBYTE(callers.pcs.array) = 1;
    callers.pcs.len = ((int (__gostk *)(uintptr *))v32[0])(callers.pcs.array);
  }

  runtime_printcreatedby(gp);
  ancestors = gp->ancestors;
  if ( ancestors )
  {
    array = ancestors->array;
    for ( i = ancestors->len; i > 0; i = v29 - 1 )
    {
      v29 = i;
      v31 = array;
      v25 = ((int (*)(void))loc_8F0A4)();
      ((void (__fastcall *)(int, runtime_ancestorInfo *, runtime_ancestorInfo *))loc_8F0A4)(v25, &ancestor, &callers);
      runtime_printAncestorTraceback(callers);
      array = v31 + 1;
    }
  }
}
