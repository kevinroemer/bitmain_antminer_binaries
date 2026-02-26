// runtime.adjustframe
void __gostk runtime_adjustframe(runtime_stkframe *frame, runtime_adjustinfo *adjinfo)
{
  int v2; // r10
  int v3; // r1
  runtime_stackObjectRecord *array; // r4
  int len; // r5
  runtime_stkframe *v6; // r0
  int j; // r1
  int off; // r2
  runtime_stackObjectRecord *v9; // r3
  uintptr varp; // r6
  uintptr v11; // r2
  int ptrdata; // r6
  uintptr v13; // r7
  runtime_moduledata_1 *k; // r9
  bool v15; // nf
  uint8 *v16; // r3
  runtime_mspan_0 *n; // r6
  uintptr m; // r9
  unsigned int v19; // lr
  retval_69F04 StackMap; // [sp+Ch] [bp-48h]
  uintptr p; // [sp+2Ch] [bp-28h]
  int i; // [sp+34h] [bp-20h]
  runtime_moduledata_0 *datap; // [sp+38h] [bp-1Ch]
  runtime__func *func; // [sp+3Ch] [bp-18h]
  runtime_bitvector locals; // [sp+44h] [bp-10h] BYREF
  runtime_bitvector args; // [sp+4Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( frame->continpc )
  {
    func = frame->fn._func;
    datap = frame->fn.datap;
    StackMap = runtime__ptr_stkframe_getStackMap(frame, 1);
    array = StackMap.objs.array;
    len = StackMap.objs.len;
    locals = StackMap.locals;
    args = StackMap.args;
    if ( StackMap.locals.n > 0 )
    {
      runtime_adjustpointers(
        (void *)(frame->varp - 4 * StackMap.locals.n),
        &locals,
        adjinfo,
        (runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)func));
      array = StackMap.objs.array;
      len = StackMap.objs.len;
    }

    if ( args.n > 0 )
    {
      runtime_adjustpointers((void *)frame->argp, &args, adjinfo, 0);
      array = StackMap.objs.array;
      len = StackMap.objs.len;
    }

    v6 = frame;
    if ( frame->varp )
    {
      for ( j = 0; j < len; ++j )
      {
        off = array[j].off;
        v9 = &array[j];
        varp = v6->varp;
        if ( off >= 0 )
        {
          varp = v6->argp;
        }

        v11 = varp + off;
        if ( v6->sp <= v11 )
        {
          ptrdata = v9->_ptrdata;
          if ( ptrdata >= 0 )
          {
            v13 = v9->_ptrdata;
          }
          else
          {
            v13 = -ptrdata;
          }

          for ( k = &runtime_firstmoduledata; ; k = k->next )
          {
            if ( !k )
            {
              v15 = ptrdata < 0;
              k = nullptr;
              goto LABEL_x68068;
            }

            if ( (unsigned int)v9 >= k->gofunc && (unsigned int)v9 < k->end )
            {
              break;
            }
          }

          v15 = ptrdata < 0;

LABEL_x68068:
          i = j;
          v16 = (uint8 *)(v9->gcdataoff + k->rodata);
          if ( v15 )
          {
            p = v11;
            StackMap.locals.n = (int32)runtime_materializeGCProg(v13, v16);
            v16 = *(uint8 **)(StackMap.locals.n + 12);
            j = i;
            v11 = p;
            array = StackMap.objs.array;
            len = StackMap.objs.len;
            n = (runtime_mspan_0 *)StackMap.locals.n;
            v6 = frame;
          }
          else
          {
            n = nullptr;
          }

          for ( m = 0; m < v13; m += 4 )
          {
            if ( ((v16[m >> 5] >> ((m >> 2) & 7)) & 1) != 0 )
            {
              v19 = *(_DWORD *)(m + v11);
              if ( adjinfo->old.lo <= v19 && adjinfo->old.hi > v19 )
              {
                *(_DWORD *)(m + v11) = adjinfo->delta + v19;
              }

              v6 = frame;
            }
          }

          if ( n )
          {
            runtime__ptr_mheap_freeManual(&runtime_mheap_, n, 2u);
            v6 = frame;
            j = i;
            array = StackMap.objs.array;
            len = StackMap.objs.len;
          }
        }
      }
    }
  }
}
