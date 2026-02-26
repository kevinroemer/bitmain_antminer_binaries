// log.(*Logger).SetOutput
void __gostk log__ptr_Logger_SetOutput(log_Logger_0 *l, io_Writer_0 w)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  log_Logger_0 *v6; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r2
  bool v9; // r1
  sync_Mutex *m; // [sp+4h] [bp-20h]
  _BOOL4 x; // [sp+8h] [bp-1Ch]
  _DWORD v12[2]; // [sp+18h] [bp-Ch] BYREF
  void (__gostk **v13)(sync_Mutex *, void *); // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v13 = nullptr;
  state_low = SLOBYTE(l->outMu.state);
  sync__ptr_Mutex_Lock(&l->outMu);
  v12[0] = log__ptr_Logger_SetOutput_deferwrap1;
  v6 = l;
  v12[1] = l;
  v13 = (void (__gostk **)(sync_Mutex *, void *))v12;
  tab = w.tab;
  l->out.tab = w.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    data = w.data;
    *v2 = w.data;
    v2[1] = v6->out.data;
  }
  else
  {
    data = w.data;
  }

  v6->out.data = data;
  if ( tab == io_Discard.tab )
  {
    v9 = runtime_ifaceeq(tab, data, io_Discard.data);
    v6 = l;
  }
  else
  {
    v9 = 0;
  }

  m = (sync_Mutex *)&v6->isDiscard;
  x = v9;
  sync_atomic_StoreUint32();
  (*v13)(m, (void *)x);
}
