// syscall.acquireForkLock
void __gostk syscall_acquireForkLock()
{
  int v0; // r10
  int v1; // r1
  _DWORD v2[2]; // [sp+10h] [bp-Ch] BYREF
  void (**v3)(void); // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  sync__ptr_Mutex_Lock(&syscall_forkingLock);
  v2[0] = syscall_acquireForkLock_deferwrap1;
  v2[1] = &syscall_forkingLock;
  v3 = (void (**)(void))v2;
  if ( syscall_forking )
  {
    if ( syscall_hasWaitingReaders(&syscall_ForkLock) )
    {
      sync__ptr_Mutex_Unlock(&syscall_forkingLock);
      sync__ptr_RWMutex_RLock(&syscall_ForkLock);
      sync__ptr_RWMutex_RUnlock(&syscall_ForkLock);
      sync__ptr_Mutex_Lock(&syscall_forkingLock);
      if ( !syscall_forking )
      {
        sync__ptr_RWMutex_Lock(&syscall_ForkLock);
      }
    }

    ++syscall_forking;
    (*v3)();
  }
  else
  {
    sync__ptr_RWMutex_Lock(&syscall_ForkLock);
    ++syscall_forking;
    (*v3)();
  }
}
