// runtime.(*spanSetBlockAlloc).free
void __gostk runtime__ptr_spanSetBlockAlloc_free(runtime_spanSetBlockAlloc *p, runtime_spanSetBlock *block)
{
  int v2; // r10
  int v3; // r1
  int next_low; // r11
  int stack_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  next_low = SLOBYTE(block->lfnode.next);
  internal_runtime_atomic_Store();
  stack_low = SLOBYTE(p->stack);
  runtime__ptr_lfstack_push(&p->stack, &block->lfnode);
}
