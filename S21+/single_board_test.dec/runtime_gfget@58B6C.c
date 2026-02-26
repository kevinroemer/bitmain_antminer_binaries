// runtime.gfget
runtime_g_0 *__gostk runtime_gfget(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_p_0 *i; // r0
  runtime_g_0 *head; // r1
  runtime_guintptr v5; // r1
  runtime_g_0 *gp; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = pp; ; i = pp )
  {
    head = (runtime_g_0 *)i->gFree.gList.head;
    if ( head || !runtime_sched.gFree.stack.head && !runtime_sched.gFree.noStack.head )
    {
      break;
    }

    runtime_lock2(&runtime_sched.gFree.lock);
    while ( pp->gFree.n < 32 )
    {
      v5 = runtime_sched.gFree.stack.head;
      if ( runtime_sched.gFree.stack.head )
      {
        runtime_sched.gFree.stack.head = *(_DWORD *)(runtime_sched.gFree.stack.head + 92);
      }
      else
      {
        v5 = runtime_sched.gFree.noStack.head;
        if ( !runtime_sched.gFree.noStack.head )
        {
          break;
        }

        runtime_sched.gFree.noStack.head = *(_DWORD *)(runtime_sched.gFree.noStack.head + 92);
      }

      --runtime_sched.gFree.n;
      *(_DWORD *)(v5 + 92) = pp->gFree.gList.head;
      pp->gFree.gList.head = v5;
      ++pp->gFree.n;
    }

    runtime_unlock2(&runtime_sched.gFree.lock);
  }

  if ( !head )
  {
    return nullptr;
  }

  i->gFree.gList.head = head->schedlink;
  gp = head;
  --i->gFree.n;
  if ( head->stack.lo )
  {
    if ( runtime_startingStackSize != head->stack.hi - head->stack.lo )
    {
      runtime_systemstack();
      head = gp;
    }
  }

  if ( !head->stack.lo )
  {
    runtime_systemstack();
    gp->stackguard0 = gp->stack.lo + 928;
    return gp;
  }

  return head;
}
