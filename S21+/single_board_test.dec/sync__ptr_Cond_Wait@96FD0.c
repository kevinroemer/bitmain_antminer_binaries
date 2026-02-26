// sync.(*Cond).Wait
void __gostk sync__ptr_Cond_Wait(sync_Cond_1 *c)
{
  int v1; // r10
  int v2; // r1
  sync_Cond_1 *v3; // r0
  unsigned int *p_checker; // r3
  int v5; // r1
  interface__0 l; // [sp+4h] [bp-20h]
  unsigned __int8 v7; // [sp+10h] [bp-14h]
  uint32 t; // [sp+14h] [bp-10h]
  runtime_notifyList *p_notify; // [sp+20h] [bp-4h]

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

  p_notify = (runtime_notifyList *)&v3->notify;
  t = sync_runtime_notifyListAdd((runtime_notifyList *)&v3->notify);
  ((void (__gostk *)(void *))c->L.tab[1].Inter)(c->L.data);
  sync_runtime_notifyListWait(p_notify, t);
  ((void (__gostk *)(void *))c->L.tab->Fun[0])(c->L.data);
}
