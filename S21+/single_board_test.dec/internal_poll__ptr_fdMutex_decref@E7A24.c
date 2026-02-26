// internal/poll.(*fdMutex).decref
bool __gostk internal_poll__ptr_fdMutex_decref(internal_poll_fdMutex *mu)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  interface__0 e; // [sp+4h] [bp-1Ch]
  int e_4; // [sp+8h] [bp-18h]
  char v6; // [sp+18h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    state_low = SLOBYTE(mu->state);
    sync_atomic_LoadUint64();
    if ( (e_4 & 0x7FFFF8) == 0 )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = "$";
      runtime_gopanic(e);
    }

    sync_atomic_CompareAndSwapUint64();
  }
  while ( !v6 );

  return ((e_4 - 8) & 0x7FFFF9) == 1;
}
