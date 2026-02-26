// internal/poll.(*fdMutex).rwlock
bool __gostk internal_poll__ptr_fdMutex_rwlock(internal_poll_fdMutex *mu, bool read)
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
  int v11; // r6
  int v12; // r11
  interface__0 addr; // [sp+4h] [bp-34h]
  interface__0 addra; // [sp+4h] [bp-34h]
  __int64 v15; // [sp+8h] [bp-30h]
  char v16; // [sp+18h] [bp-20h]
  unsigned __int64 v17; // [sp+20h] [bp-18h]
  int v18; // [sp+30h] [bp-8h]
  uint32 *mutexSema; // [sp+34h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = mu;
  state_low = SLOBYTE(mu->state);
  if ( read )
  {
    p_rsema = &mu->rsema;
    v7 = 2;
    v8 = 0;
    v9 = 8388608;
    v10 = -8388608;
    v11 = 2047;
  }
  else
  {
    p_rsema = &mu->wsema;
    v7 = 4;
    v8 = 2048;
    v9 = 0;
    v10 = 0;
    v11 = 2147481600;
  }

  v18 = v7;
  mutexSema = p_rsema;
  v17 = __PAIR64__(v8, v9);
  while ( 1 )
  {
    v12 = SLOBYTE(v4->state);
    sync_atomic_LoadUint64();
    if ( (v15 & 1) != 0 )
    {
      return 0;
    }

    if ( ((unsigned int)v15 & v18) != 0 )
    {
      if ( (((v17 + v15) >> 32) & (unsigned int)v11) == 0 && (v10 & (v9 + (_DWORD)v15)) == 0 )
      {
        addr._type = (internal_abi_Type *)&RTYPE_string;
        addr.data = &sTooManyConcurr_0;
        runtime_gopanic(addr);

LABEL_xC98:
        addra._type = (internal_abi_Type *)&RTYPE_string;
        addra.data = &sTooManyConcurr_0;
        runtime_gopanic(addra);
      }
    }

    else if ( ((((unsigned int)v15 | v18) + 8) & 0x7FFFF8) == 0 )
    {
      goto LABEL_xC98;
    }

    sync_atomic_CompareAndSwapUint64();
    if ( v16 )
    {
      if ( ((unsigned int)v15 & v18) == 0 )
      {
        return 1;
      }

      internal_poll_runtime_Semacquire(mutexSema);
    }

    v4 = mu;
  }
}
