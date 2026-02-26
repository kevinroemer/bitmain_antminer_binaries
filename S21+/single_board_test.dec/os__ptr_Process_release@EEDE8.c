// os.(*Process).release
error_0 __gostk os__ptr_Process_release(os_Process_0 *p)
{
  int v1; // r10
  int v2; // r1
  os_Process_0 *v3; // r1
  interface__0 obj; // [sp+4h] [bp-18h]
  error_0 result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = p;
  p->Pid = -1;
  if ( p->mode )
  {
    if ( p->mode == 1 )
    {
      os__ptr_Process_handlePersistentRelease(p, -9223372036854775808LL);
      v3 = p;
    }
  }
  else
  {
    sync_atomic_CompareAndSwapUint64();
    v3 = p;
  }

  obj._type = &RTYPE__ptr_os_Process;
  obj.data = v3;
  runtime_SetFinalizer(obj, 0);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
