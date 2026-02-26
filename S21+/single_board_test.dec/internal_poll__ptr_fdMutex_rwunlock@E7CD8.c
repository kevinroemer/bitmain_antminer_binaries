// internal/poll.(*fdMutex).rwunlock
bool __gostk internal_poll__ptr_fdMutex_rwunlock(internal_poll_fdMutex *mu, bool read)
{
  int v2; // r10
  int v3; // r1
  internal_poll_fdMutex *v4; // r0
  int state_low; // r11
  uint32 *p_rsema; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r4
  int v10; // r5
  int v11; // r11
  int v12; // r3
  unsigned __int64 v13; // kr08_8
  interface__0 addr; // [sp+4h] [bp-38h]
  bool v15[4]; // [sp+8h] [bp-34h]
  unsigned int v16; // [sp+Ch] [bp-30h]
  char v17; // [sp+18h] [bp-24h]
  int v18; // [sp+2Ch] [bp-10h]
  int v19; // [sp+34h] [bp-8h]
  uint32 *mutexSema; // [sp+38h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = mu;
  state_low = SLOBYTE(mu->state);
  if ( read )
  {
    p_rsema = &mu->rsema;
    v7 = 2;
    v8 = -8388608;
    v9 = 2047;
    v10 = 8388608;
  }
  else
  {
    p_rsema = &mu->wsema;
    v7 = 4;
    v8 = 0;
    v9 = 2147481600;
    v10 = 0;
  }

  v19 = v7;
  v18 = v8;
  mutexSema = p_rsema;
  while ( 1 )
  {
    v11 = SLOBYTE(v4->state);
    sync_atomic_LoadUint64();
    if ( (*(_DWORD *)v15 & v19) == 0 || (*(_DWORD *)v15 & 0x7FFFF8) == 0 )
    {
      addr._type = (internal_abi_Type *)&RTYPE_string;
      addr.data = "$";
      runtime_gopanic(addr);
    }

    v12 = *(_DWORD *)v15 & ~v19;
    v13 = __PAIR64__(v16, v12) - 8;
    if ( (v9 & v16) != 0 || (*(_DWORD *)v15 & v18) != 0 )
    {
      LODWORD(v13) = v12 - v10 - 8;
    }

    sync_atomic_CompareAndSwapUint64();
    if ( v17 )
    {
      break;
    }

    v4 = mu;
  }

  if ( (v9 & v16) != 0 || (*(_DWORD *)v15 & v18) != 0 )
  {
    internal_poll_runtime_Semrelease(mutexSema);
  }

  return (v13 & 0x7FFFF9) == 1;
}
