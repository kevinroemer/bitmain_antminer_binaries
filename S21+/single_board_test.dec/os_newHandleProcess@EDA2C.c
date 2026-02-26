// os.newHandleProcess
os_Process_0 *__gostk os_newHandleProcess(int pid, uintptr handle)
{
  int v2; // r10
  int v3; // r1
  interface__0 typ; // [sp+4h] [bp-14h]
  interface__0 finalizer; // [sp+Ch] [bp-Ch]
  os_Process_0 *p; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p = (os_Process_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_os_Process);
  p->Pid = pid;
  p->mode = 1;
  p->handle = handle;
  sync_atomic_StoreUint64();
  typ._type = &RTYPE__ptr_os_Process;
  typ.data = p;
  finalizer._type = &RTYPE_PTR_func_ptr_os_Process_error;
  finalizer.data = &off_3232B8;
  runtime_SetFinalizer(typ, finalizer);
  return p;
}
