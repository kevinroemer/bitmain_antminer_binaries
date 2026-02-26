// runtime.sigprof
void __gostk runtime_sigprof(uintptr pc, uintptr sp, uintptr lr, runtime_g_0 *gp, runtime_m_0 *mp)
{
  int v5; // r10
  int v6; // r1
  int v7; // r0
  uintptr v8; // r2
  runtime_g_0 *curg; // r0
  bool v10; // zf
  runtime_m_0 *v11; // r0
  uintptr *cgoCallers; // r3
  int i; // r1
  uintptr vdsoSP; // r0
  unsigned int v15; // r0
  int v16; // r0
  runtime_vdsoSymbolKey *array; // r0
  int j; // r3
  runtime_m_0 *m; // r3
  runtime_g_0 *v20; // r3
  void **p_labels; // r3
  runtime_m_0 *v22; // r1
  runtime_g_0 *v23; // r2
  runtime_p_0 *p; // r0
  int v25; // r3
  uintptr v26; // r0
  uintptr v27; // r2
  _BOOL4 v28; // r0
  void *v29; // r0
  bool v30; // cc
  int32 nameOff; // [sp+8h] [bp-164h]
  runtime_funcInfo_1 nameOffa; // [sp+8h] [bp-164h]
  int32 nameOffb; // [sp+8h] [bp-164h]
  _slice_uintptr md; // [sp+Ch] [bp-160h]
  _slice_uintptr mda; // [sp+Ch] [bp-160h]
  signed __int32 lr0; // [sp+10h] [bp-15Ch]
  _slice_uintptr lr0a; // [sp+10h] [bp-15Ch]
  int flags; // [sp+18h] [bp-154h]
  runtime_unwinder u; // [sp+1Ch] [bp-150h] BYREF
  void *v40; // [sp+4Ch] [bp-120h] BYREF
  void *v41; // [sp+50h] [bp-11Ch]
  int n; // [sp+14Ch] [bp-20h]
  int cgoOff; // [sp+150h] [bp-1Ch]
  _DWORD *v44; // [sp+164h] [bp-8h]
  runtime_vdsoSymbolKey *v45; // [sp+168h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  internal_runtime_atomic_Loadint32();
  if ( !nameOff || mp && !mp->profilehz )
  {
    return;
  }

  nameOffa = runtime_findfunc(pc);
  if ( nameOffa._func )
  {
    lr0 = runtime__ptr_moduledata_funcName(nameOffa.datap, nameOffa._func->nameOff).len;
    if ( lr0 >= 23 )
    {
      nameOffa._func = (runtime__func *)"internal/runtime/atomic";
      runtime_memequal();
      if ( (_BYTE)lr0 )
      {
        ++runtime_cpuprof.lostAtomic;
        return;
      }
    }
  }

  if ( runtime_goarm[0] < 7u && (pc & 0xFFFF0000) == 4294901760 )
  {
    ++runtime_cpuprof.lostAtomic;
    return;
  }

  ++*(_DWORD *)(*(_DWORD *)(v5 + 24) + 136);
  v7 = ((int (__fastcall *)(_DWORD, runtime_unwinder *))loc_8ECA0)(0, &u);
  ((void (__fastcall *)(int, void **))loc_8EBD0)(v7, &v40);
  if ( mp->ncgo <= 0 )
  {
    v10 = mp == nullptr;
  }
  else
  {
    curg = mp->curg;
    if ( curg )
    {
      if ( curg->syscallpc )
      {
        if ( curg->syscallsp )
        {
          internal_runtime_atomic_Load();
          if ( nameOffa._func )
          {
            v11 = mp;
            i = 0;
          }
          else
          {
            v11 = mp;
            cgoCallers = (uintptr *)mp->cgoCallers;
            if ( cgoCallers )
            {
              if ( *cgoCallers )
              {
                for ( i = 0; ; ++i )
                {
                  v30 = (unsigned int)i > 32;
                  if ( i >= 32 )
                  {
                    break;
                  }

                  if ( !cgoCallers[i] )
                  {
                    v30 = (unsigned int)i > 32;
                    break;
                  }
                }

                if ( v30 )
                {
                  runtime_panicSliceAlen();
                }

                if ( cgoCallers != (uintptr *)&v40 )
                {
                  cgoOff = i;
                  runtime_memmove();
                  v11 = mp;
                  i = cgoOff;
                }

                (*v11->cgoCallers)[0] = 0;
              }
              else
              {
                i = 0;
              }
            }
            else
            {
              i = 0;
            }
          }

          n = i;
          runtime__ptr_unwinder_initAt(&u, v11->curg->syscallpc, v11->curg->syscallsp, 0, v11->curg, 2u);
          v15 = n;
          goto LABEL_x458;
        }

        v10 = mp == nullptr;
      }
      else
      {
        v10 = mp == nullptr;
      }
    }
    else
    {
      v10 = mp == nullptr;
    }
  }

  if ( v10 || (vdsoSP = mp->vdsoSP) == 0 )
  {
    runtime__ptr_unwinder_initAt(&u, v8, sp, lr, gp, 14u);
  }
  else
  {
    runtime__ptr_unwinder_initAt(&u, mp->vdsoPC, vdsoSP, 0, gp, 10u);
  }

  v15 = 0;

LABEL_x458:
  if ( v15 > 64 )
  {
    runtime_panicSliceB();
  }

  n = v15;
  md.array = (uintptr *)((char *)&v40 + (((int)(v15 - 64) >> 31) & (4 * v15)));
  md.len = 64 - v15;
  md.cap = 64 - v15;
  flags = runtime_tracebackPCs(&u, 0, md);
  v16 = flags + n;
  if ( flags + n <= 0 )
  {
    array = runtime_vdsoSymbolKeys.array;
    for ( j = runtime_vdsoSymbolKeys.len; ; j = v25 - 1 )
    {
      if ( j <= 0 )
      {
        v27 = pc;
        v28 = 0;
        goto LABEL_x644;
      }

      v45 = array;
      ((void (*)(void))loc_8F0AC)();
      if ( *v44 )
      {
        break;
      }

      array = v45 + 1;
    }

    v26 = -runtime_physPageSize & *v44;
    v27 = pc;
    v28 = pc >= v26 && pc < v26 + runtime_physPageSize;

LABEL_x644:
    if ( v28 )
    {
      v29 = &loc_591C0;
    }

    else if ( v27 <= runtime_firstmoduledata.etext )
    {
      v29 = (void *)v27;
    }
    else
    {
      v29 = &loc_5910C;
    }

    v40 = v29;
    if ( mp->preemptoff.len )
    {
      v41 = &loc_59154;
    }
    else
    {
      v41 = &loc_590E8;
    }

    v16 = 2;
  }

  n = v16;
  internal_runtime_atomic_Loadint32();
  if ( nameOffb )
  {
    if ( gp && (m = gp->m) != nullptr && (v20 = m->curg) != nullptr )
    {
      p_labels = &v20->labels;
    }
    else
    {
      p_labels = nullptr;
    }

    if ( (unsigned int)n > 64 )
    {
      runtime_panicSliceAlen();
    }

    mda.array = (uintptr *)&v40;
    *(_QWORD *)&mda.len = (unsigned int)n | 0x4000000000LL;
    runtime__ptr_cpuProfile_add(&runtime_cpuprof, p_labels, mda);
    if ( gp )
    {
      v22 = gp->m;
      if ( v22 )
      {
        v23 = v22->curg;
        if ( !v23 )
        {
          v23 = gp;
        }

        p = (runtime_p_0 *)v22->p;
      }
      else
      {
        v23 = gp;
        v22 = nullptr;
        p = nullptr;
      }
    }
    else
    {
      v23 = nullptr;
      v22 = nullptr;
      p = nullptr;
    }

    lr0a.array = (uintptr *)&v40;
    *(_QWORD *)&lr0a.len = (unsigned int)n | 0x4000000000LL;
    runtime_traceCPUSample(v23, v22, p, lr0a);
  }

  --*(_DWORD *)(*(_DWORD *)(v5 + 24) + 136);
}
