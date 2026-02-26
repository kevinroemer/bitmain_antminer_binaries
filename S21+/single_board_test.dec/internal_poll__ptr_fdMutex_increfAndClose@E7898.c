// internal/poll.(*fdMutex).increfAndClose
bool __gostk internal_poll__ptr_fdMutex_increfAndClose(internal_poll_fdMutex *mu)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  __int64 i; // kr08_8
  char v5; // cf
  interface__0 addr; // [sp+4h] [bp-28h]
  __int64 v7; // [sp+8h] [bp-24h]
  char v8; // [sp+18h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    state_low = SLOBYTE(mu->state);
    sync_atomic_LoadUint64();
    if ( (v7 & 1) != 0 )
    {
      return 0;
    }

    if ( ((((unsigned int)v7 | 1) + 8) & 0x7FFFF8) == 0 )
    {
      addr._type = (internal_abi_Type *)&RTYPE_string;
      addr.data = &sTooManyConcurr_0;
      runtime_gopanic(addr);
    }

    sync_atomic_CompareAndSwapUint64();
  }
  while ( !v8 );

  for ( i = v7; (i & 0x7FF00000000LL) != 0 || (i & 0xFF800000) != 0; i -= 8388608 )
  {
    internal_poll_runtime_Semrelease(&mu->rsema);
  }

  while ( (i & 0x7FFFF80000000000LL) != 0 )
  {
    internal_poll_runtime_Semrelease(&mu->wsema);
    HIDWORD(i) = v5 + HIDWORD(i) - 2048;
  }

  return 1;
}
