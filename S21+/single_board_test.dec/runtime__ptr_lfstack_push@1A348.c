// runtime.(*lfstack).push
void __gostk runtime__ptr_lfstack_push(unsigned __int64 *head, runtime_lfnode *node)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // [sp+8h] [bp-1Ch]
  char v5; // [sp+18h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ++node->pushcnt;
  do
  {
    internal_runtime_atomic_Load64();
    node->next = v4;
    internal_runtime_atomic_Cas64();
  }
  while ( !v5 );
}
