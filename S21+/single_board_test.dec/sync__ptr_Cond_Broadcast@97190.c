// sync.(*Cond).Broadcast
void __gostk sync__ptr_Cond_Broadcast(sync_Cond_1 *c)
{
  int v1; // r10
  int v2; // r1
  sync_Cond_1 *v3; // r0
  unsigned int *p_checker; // r3
  int v5; // r1
  interface__0 l; // [sp+4h] [bp-18h]
  unsigned __int8 v7; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = c;
  p_checker = &c->checker;
  if ( &c->checker == (unsigned int *)c->checker )
  {
    v5 = 0;
  }
  else
  {
    sync_atomic_CompareAndSwapUintptr();
    p_checker = &c->checker;
    v5 = v7 ^ 1;
    v3 = c;
  }

  if ( v5 )
  {
    if ( p_checker != (unsigned int *)v3->checker )
    {
      l._type = (internal_abi_Type *)&RTYPE_string;
      l.data = &sSyncCondIsCopi;
      runtime_gopanic(l);
    }
  }

  sync_runtime_notifyListNotifyAll((runtime_notifyList *)&v3->notify);
}
