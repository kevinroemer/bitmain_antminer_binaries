// runtime.shrinkstack
void __gostk runtime_shrinkstack(runtime_g_0 *gp)
{
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  runtime_g_0 *curg; // r1
  runtime_g_0 *v4; // r2
  uintptr hi; // r1
  uintptr v6; // r2
  string pc; // [sp+4h] [bp-Ch]
  string pca; // [sp+4h] [bp-Ch]
  string pcb; // [sp+4h] [bp-Ch]
  string pcc; // [sp+4h] [bp-Ch]
  uintptr v11; // [sp+8h] [bp-8h]
  runtime__func *func; // [sp+8h] [bp-8h]

  stackguard0 = v1->stackguard0;
  if ( !gp->stack.lo )
  {
LABEL_x780:
    pcc.str = (uint8 *)"missing stack in shrinkstack";
    pcc.len = 28;
    runtime_throw(pcc);
  }

  internal_runtime_atomic_Load();
  if ( (v11 & 0x1000) != 0 )
  {
    v4 = gp;
  }
  else
  {
    curg = v1->m->curg;
    v4 = gp;
    if ( gp != curg || v1 == curg || v11 != 2 )
    {
      goto LABEL_x76C;
    }
  }

  if ( !runtime_isShrinkStackSafe(v4) )
  {
LABEL_x758:
    pca.str = (uint8 *)"shrinkstack at bad time";
    pca.len = 23;
    runtime_throw(pca);

LABEL_x76C:
    pcb.str = (uint8 *)"bad status in shrinkstack";
    pcb.len = 25;
    runtime_throw(pcb);
    goto LABEL_x780;
  }

  if ( gp == v1->m->curg && gp->m->libcallsp )
  {
    pc.str = (uint8 *)"shrinking stack in libcall";
    pc.len = 26;
    runtime_throw(pc);
    goto LABEL_x758;
  }

  if ( runtime_debug.gcshrinkstackoff <= 0 )
  {
    func = runtime_findfunc(gp->startpc)._func;
    if ( !func || func->funcID != 7 )
    {
      hi = gp->stack.hi;
      v6 = hi - gp->stack.lo;
      if ( v6 >> 1 >= 2048 && hi - gp->sched.sp + 800 < v6 >> 2 )
      {
        runtime_copystack(gp, v6 >> 1);
      }
    }
  }
}
