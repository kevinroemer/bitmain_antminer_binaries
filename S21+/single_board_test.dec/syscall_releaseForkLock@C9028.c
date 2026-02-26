// syscall.releaseForkLock
void __gostk syscall_releaseForkLock()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  interface__0 m; // [sp+4h] [bp-18h]
  _DWORD v4[2]; // [sp+10h] [bp-Ch] BYREF
  void (**v5)(void); // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  sync__ptr_Mutex_Lock(&syscall_forkingLock);
  v4[0] = syscall_releaseForkLock_deferwrap1;
  v4[1] = &syscall_forkingLock;
  v5 = (void (**)(void))v4;
  v2 = syscall_forking;
  if ( syscall_forking <= 0 )
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = "Ed1";
    runtime_gopanic(m);
    runtime_deferreturn();
  }
  else
  {
    --syscall_forking;
    if ( v2 == 1 )
    {
      sync__ptr_RWMutex_Unlock(&syscall_ForkLock);
    }

    (*v5)();
  }
}
