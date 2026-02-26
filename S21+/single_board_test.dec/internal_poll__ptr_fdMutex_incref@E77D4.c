// internal/poll.(*fdMutex).incref
bool __gostk internal_poll__ptr_fdMutex_incref(internal_poll_fdMutex *mu)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  interface__0 e; // [sp+4h] [bp-18h]
  int e_4; // [sp+8h] [bp-14h]
  char v6; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    state_low = SLOBYTE(mu->state);
    sync_atomic_LoadUint64();
    if ( (e_4 & 1) != 0 )
    {
      break;
    }

    if ( ((e_4 + 8) & 0x7FFFF8) == 0 )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = &sTooManyConcurr_0;
      runtime_gopanic(e);
    }

    sync_atomic_CompareAndSwapUint64();
    if ( v6 )
    {
      return 1;
    }
  }

  return 0;
}
