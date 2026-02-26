// internal/poll.putPipe
void __gostk internal_poll_putPipe(internal_poll_splicePipe *p)
{
  int v1; // r10
  int v2; // r1
  interface__0 obj; // [sp+4h] [bp-10h]
  interface__0 obj_4; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p->splicePipeFields.data )
  {
    obj._type = (internal_abi_Type *)&RTYPE__ptr_internal_poll_splicePipe;
    obj.data = p;
    runtime_SetFinalizer(obj, 0);
    internal_poll_destroyPipe(p);
  }
  else
  {
    obj_4._type = (internal_abi_Type *)&RTYPE__ptr_internal_poll_splicePipe;
    obj_4.data = p;
    sync__ptr_Pool_Put(&internal_poll_splicePipePool, obj_4);
  }
}
