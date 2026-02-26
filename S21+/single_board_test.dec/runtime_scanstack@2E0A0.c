// runtime.scanstack
int64 __gostk runtime_scanstack(runtime_g_0 *gp, runtime_gcWork *gcw)
{
  runtime_g_0 *v2; // r10
  uintptr stackguard1; // r1
  int lo_low; // r11
  unsigned int v5; // r0
  uintptr syscallsp; // r1
  uintptr v7; // r1
  unsigned int p; // r2
  char v9; // t1
  int v10; // r3
  int v11; // r4
  int v12; // r3
  int v13; // r4
  uintptr *v14; // r3
  uintptr v15; // r4
  runtime_g_0 *v16; // r3
  runtime_g_0 *v17; // r0
  runtime__defer_0 *defer; // r1
  int v19; // r2
  uintptr panic; // r0
  _BOOL4 v21; // r1
  uintptr v22; // r0
  runtime_stackObject *root; // r2
  runtime_stackObjectRecord *r; // r0
  runtime_stackObjectRecord *v25; // r3
  runtime_moduledata_1 *i; // r4
  runtime_workbuf *head; // r0
  uint8 *v28; // r0
  int ptrdata; // r4
  runtime_mspan_0 *v30; // r4
  uintptr v31; // r2
  signed __int32 v32; // r1
  signed __int32 v33; // r1
  string b0; // [sp+4h] [bp-A4h]
  string b0a; // [sp+4h] [bp-A4h]
  string b0b; // [sp+4h] [bp-A4h]
  string b0c; // [sp+4h] [bp-A4h]
  string b0d; // [sp+4h] [bp-A4h]
  string b0e; // [sp+4h] [bp-A4h]
  string b0f; // [sp+4h] [bp-A4h]
  string b0g; // [sp+4h] [bp-A4h]
  string b0h; // [sp+4h] [bp-A4h]
  string b0i; // [sp+4h] [bp-A4h]
  string b0j; // [sp+4h] [bp-A4h]
  string b0k; // [sp+4h] [bp-A4h]
  string b0l; // [sp+4h] [bp-A4h]
  string b0m; // [sp+4h] [bp-A4h]
  uintptr n0; // [sp+8h] [bp-A0h]
  retval_35F8C n0a; // [sp+8h] [bp-A0h]
  uint8 *ptrmask; // [sp+Ch] [bp-9Ch]
  bool conservative; // [sp+1Eh] [bp-8Ah]
  uintptr v52; // [sp+20h] [bp-88h]
  uintptr v53; // [sp+24h] [bp-84h]
  uintptr v54; // [sp+28h] [bp-80h]
  runtime_stackObject *obj; // [sp+2Ch] [bp-7Ch]
  runtime_unwinder u; // [sp+30h] [bp-78h] BYREF
  runtime_stackScanState state; // [sp+60h] [bp-48h] BYREF
  uintptr scannedSize; // [sp+88h] [bp-20h]
  runtime_mspan_0 *s; // [sp+8Ch] [bp-1Ch]
  unsigned int goid_high; // [sp+90h] [bp-18h]
  unsigned int v; // [sp+94h] [bp-14h]
  runtime__defer_0 *v_4; // [sp+98h] [bp-10h] BYREF
  runtime_stackObjectRecord *v63; // [sp+9Ch] [bp-Ch]
  runtime_g_0 *v64; // [sp+A0h] [bp-8h]
  internal_runtime_atomic_Uint32_0 *p_atomicstatus; // [sp+A4h] [bp-4h]

  stackguard1 = v2->stackguard1;
  lo_low = SLOBYTE(gp->stack.lo);
  p_atomicstatus = &gp->atomicstatus;
  internal_runtime_atomic_Load();
  if ( (n0 & 0x1000) == 0 )
  {
LABEL_xE7CC:
    internal_runtime_atomic_Load();
    v = gp->goid;
    goid_high = HIDWORD(gp->goid);
    v54 = n0;
    runtime_printlock();
    b0j.str = (uint8 *)"runtime:scanstack: gp=";
    b0j.len = 22;
    runtime_printstring(b0j);
    runtime_printpointer(gp);
    b0k.str = (uint8 *)", goid=";
    b0k.len = 7;
    runtime_printstring(b0k);
    runtime_printuint(__PAIR64__(goid_high, v));
    b0l.str = (uint8 *)", gp->atomicstatus=";
    b0l.len = 19;
    runtime_printstring(b0l);
    runtime_printhex(v54);
    runtime_printnl();
    runtime_printunlock();
    b0m.str = (uint8 *)"scanstack - bad status";
    b0m.len = 22;
    runtime_throw(b0m);
  }

  internal_runtime_atomic_Load();
  v5 = n0 & 0xFFFFEFFF;
  if ( (n0 & 0xFFFFEFFF) <= 2 )
  {
    if ( v5 != 1 )
    {
      goto LABEL_xE704;
    }

    goto LABEL_xE10C;
  }

  if ( v5 <= 4 )
  {
LABEL_xE10C:
    if ( v2 != gp )
    {
      v64 = v2;
      syscallsp = gp->syscallsp;
      if ( !syscallsp )
      {
        syscallsp = gp->sched.sp;
      }

      v7 = gp->stack.hi - syscallsp;
      scannedSize = v7;
      p = v64->m->p;
      v9 = *(_BYTE *)p;
      v10 = *(_DWORD *)(p + 4560);
      v11 = *(_DWORD *)(p + 4564);
      *(_DWORD *)(p + 4560) = v10 + v7;
      *(_DWORD *)(p + 4564) = __CFADD__(v10, v7) + v11;
      v12 = *(_DWORD *)(p + 4568);
      v13 = *(_DWORD *)(p + 4572);
      *(_DWORD *)(p + 4568) = v12 + 1;
      *(_DWORD *)(p + 4572) = __CFADD__(v12, 1) + v13;
      if ( runtime_isShrinkStackSafe(gp) )
      {
        runtime_shrinkstack(gp);
      }
      else
      {
        gp->preemptShrink = 1;
      }

      ((void (__fastcall *)(_DWORD, runtime_stackScanState *))loc_8ECA8)(0, &state);
      v15 = v14[1];
      state.stack.lo = *v14;
      state.stack.hi = v15;
      if ( v14[10] )
      {
        runtime_scanblock((uintptr)(v14 + 10), 4u, runtime_oneptrmask, gcw, &state);
      }

      ((void (*)(void))loc_8ECA0)();
      runtime__ptr_unwinder_initAt(&u, 4294967295u, 4294967295u, 4294967295u, v16, 0);
      goto LABEL_xE35C;
    }

    b0e.str = (uint8 *)"can't scan our own stack";
    b0e.len = 24;
    runtime_throw(b0e);

LABEL_xE704:
    if ( v5 == 2 )
    {
      internal_runtime_atomic_Load();
      v = gp->goid;
      goid_high = HIDWORD(gp->goid);
      v52 = n0;
      runtime_printlock();
      b0f.str = (uint8 *)"runtime: gp=";
      b0f.len = 12;
      runtime_printstring(b0f);
      runtime_printpointer(gp);
      b0g.str = (uint8 *)", goid=";
      b0g.len = 7;
      runtime_printstring(b0g);
      runtime_printuint(__PAIR64__(goid_high, v));
      b0h.str = (uint8 *)", gp->atomicstatus=";
      b0h.len = 19;
      runtime_printstring(b0h);
      runtime_printuint(v52);
      runtime_printnl();
      runtime_printunlock();
      b0i.str = (uint8 *)"scanstack: goroutine not stopped";
      b0i.len = 32;
      runtime_throw(b0i);
      goto LABEL_xE7CC;
    }

    goto LABEL_xE27C;
  }

  if ( v5 == 6 )
  {
    return 0;
  }

LABEL_xE27C:
  internal_runtime_atomic_Load();
  v = gp->goid;
  goid_high = HIDWORD(gp->goid);
  v53 = n0;
  runtime_printlock();
  b0.str = (uint8 *)"runtime: gp=";
  b0.len = 12;
  runtime_printstring(b0);
  runtime_printpointer(gp);
  b0a.str = (uint8 *)", goid=";
  b0a.len = 7;
  runtime_printstring(b0a);
  runtime_printuint(__PAIR64__(goid_high, v));
  b0b.str = (uint8 *)", gp->atomicstatus=";
  b0b.len = 19;
  runtime_printstring(b0b);
  runtime_printuint(v53);
  runtime_printnl();
  runtime_printunlock();
  b0c.str = (uint8 *)"mark - bad status";
  b0c.len = 17;
  runtime_throw(b0c);
  do
  {
    runtime_scanframeworker(&u.frame, &state, gcw);
    runtime__ptr_unwinder_next(&u);

LABEL_xE35C:
    ;
  }
  while ( u.frame.pc );

  v17 = gp;
  defer = gp->_defer;
  v19 = 1;
  while ( 1 )
  {
    v_4 = defer;
    if ( v19 )
    {
      v19 = 0;
    }
    else
    {
      v_4 = defer->link;
    }

    if ( !v_4 )
    {
      break;
    }

    if ( v_4->fn )
    {
      runtime_scanblock((uintptr)&v_4->fn, 4u, runtime_oneptrmask, gcw, &state);
      v17 = gp;
      v19 = 0;
    }

    if ( v_4->link )
    {
      runtime_scanblock((uintptr)&v_4->link, 4u, runtime_oneptrmask, gcw, &state);
      v17 = gp;
      v19 = 0;
    }

    if ( v_4->heap )
    {
      runtime_scanblock((uintptr)&v_4, 4u, runtime_oneptrmask, gcw, &state);
      v17 = gp;
      v19 = 0;
    }

    defer = v_4;
  }

  panic = (uintptr)v17->_panic;
  if ( panic )
  {
    runtime__ptr_stackScanState_putPtr(&state, panic, 0);
  }

  state.root = runtime_binarySearchTree(state.head, 0, state.nobjs).root;
  while ( 1 )
  {
    n0a = runtime__ptr_stackScanState_getPtr(&state);
    v21 = n0a.conservative;
    if ( n0a.p )
    {
      v22 = n0a.p - state.stack.lo;
      root = state.root;
      goto LABEL_xE590;
    }

    while ( 1 )
    {
      head = (runtime_workbuf *)state.head;
      if ( !state.head )
      {
        break;
      }

      state.head = state.head->stackObjectBufHdr.next;
      head->workbufhdr.nobj = 0;
      runtime_putempty(head);
    }

    if ( !state.buf && !state.cbuf && !state.freeBuf )
    {
      return scannedSize;
    }

    b0d.str = (uint8 *)"remaining pointer buffers";
    b0d.len = 25;
    runtime_throw(b0d);

LABEL_xE590:
    while ( root )
    {
      if ( root->off <= v22 )
      {
        if ( v22 < root->off + root->size )
        {
          goto LABEL_xE4F0;
        }

        root = root->right;
      }
      else
      {
        root = root->left;
      }
    }

    root = nullptr;

LABEL_xE4F0:
    if ( root )
    {
      r = root->r;
      if ( r )
      {
        root->r = nullptr;
        v25 = r;
        for ( i = &runtime_firstmoduledata; i; i = i->next )
        {
          if ( (unsigned int)r >= i->gofunc && (unsigned int)r < i->end )
          {
            goto LABEL_xE5F0;
          }
        }

        i = nullptr;

LABEL_xE5F0:
        v28 = (uint8 *)(r->gcdataoff + i->rodata);
        ptrdata = v25->_ptrdata;
        if ( ptrdata < 0 )
        {
          conservative = v21;
          obj = root;
          v63 = v25;
          ptrmask = (uint8 *)runtime_materializeGCProg(-ptrdata, v28);
          root = obj;
          v25 = v63;
          v30 = (runtime_mspan_0 *)ptrmask;
          v28 = *((uint8 **)ptrmask + 3);
          v21 = conservative;
        }
        else
        {
          v30 = nullptr;
        }

        s = v30;
        v31 = root->off + state.stack.lo;
        if ( v21 )
        {
          v32 = v25->_ptrdata;
          if ( v32 < 0 )
          {
            v32 = -v32;
          }

          runtime_scanConservative(v31, v32, v28, gcw, &state);
        }
        else
        {
          v33 = v25->_ptrdata;
          if ( v33 < 0 )
          {
            v33 = -v33;
          }

          runtime_scanblock(v31, v33, v28, gcw, &state);
        }

        if ( s )
        {
          runtime__ptr_mheap_freeManual(&runtime_mheap_, s, 2u);
        }
      }
    }
  }
}
