// internal/poll.newPoolPipe
interface__0 __gostk internal_poll_newPoolPipe()
{
  int v0; // r10
  int v1; // r1
  internal_poll_splicePipe *v2; // r0
  internal_poll_splicePipe *obj; // [sp+4h] [bp-14h]
  interface__0 obja; // [sp+4h] [bp-14h]
  interface__0 finalizer; // [sp+Ch] [bp-Ch]
  internal_poll_splicePipe *p; // [sp+14h] [bp-4h]
  interface__0 result; // [sp+1Ch] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  obj = internal_poll_newPipe();
  v2 = obj;
  if ( obj )
  {
    p = obj;
    obja._type = (internal_abi_Type *)&RTYPE__ptr_internal_poll_splicePipe;
    obja.data = v2;
    finalizer._type = &RTYPE_PTR_func_ptr_internal_poll_splicePipe;
    finalizer.data = &off_323728;
    runtime_SetFinalizer(obja, finalizer);
    result._type = (internal_abi_Type *)&RTYPE__ptr_internal_poll_splicePipe;
    result.data = p;
  }
  else
  {
    result._type = nullptr;
    result.data = nullptr;
  }

  return result;
}
