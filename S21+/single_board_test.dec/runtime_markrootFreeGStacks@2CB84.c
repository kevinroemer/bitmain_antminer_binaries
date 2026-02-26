// runtime.markrootFreeGStacks
void __gostk runtime_markrootFreeGStacks()
{
  int v0; // r10
  int v1; // r1
  runtime_stack *i; // r0
  runtime_guintptr v3; // [sp+18h] [bp-Ch]
  runtime_guintptr head; // [sp+1Ch] [bp-8h]
  runtime_g_0 *gp; // [sp+20h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_sched.gFree.lock);
  head = runtime_sched.gFree.stack.head;
  runtime_sched.gFree.stack.head = 0;
  runtime_unlock2(&runtime_sched.gFree.lock);
  if ( head )
  {
    v3 = head;
    for ( i = (runtime_stack *)head; i; i = (runtime_stack *)gp->schedlink )
    {
      gp = (runtime_g_0 *)i;
      runtime_stackfree(*i);
      gp->stack.lo = 0;
      gp->stack.hi = 0;
      v3 = (runtime_guintptr)gp;
    }

    runtime_lock2(&runtime_sched.gFree.lock);
    *(_DWORD *)(v3 + 92) = runtime_sched.gFree.noStack.head;
    runtime_sched.gFree.noStack.head = head;
    runtime_unlock2(&runtime_sched.gFree.lock);
  }
}
