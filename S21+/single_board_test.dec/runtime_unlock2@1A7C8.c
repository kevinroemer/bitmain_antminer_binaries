// runtime.unlock2
void __gostk runtime_unlock2(runtime_mutex_1 *l)
{
  int v1; // r10
  int v2; // r1
  runtime_mutex_1 *v3; // r0
  int key_low; // r11
  char *v5; // r0
  int v6; // r11
  int v7; // r1
  string addr; // [sp+4h] [bp-18h]
  string addra; // [sp+4h] [bp-18h]
  char v10; // [sp+10h] [bp-Ch]
  uint32 v; // [sp+14h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = l;
  key_low = SLOBYTE(l->key);
  while ( 1 )
  {
    v = v3->key;
    internal_runtime_atomic_Cas();
    if ( v10 )
    {
      break;
    }

    v3 = l;
  }

  if ( !v )
  {
LABEL_xA8AC:
    addra.str = (uint8 *)"unlock of unlocked lock";
    addra.len = 23;
    runtime_throw(addra);
  }

  if ( v == 2 )
  {
    runtime_futexwakeup(&l->key, 1u);
  }

  v5 = *(char **)(v1 + 24);
  v6 = *v5;
  runtime__ptr_mLockProfile_recordUnlock((runtime_mLockProfile_1 *)(v5 + 360), l);
  v7 = --*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  if ( v7 < 0 )
  {
    addr.str = (uint8 *)"runtime·unlock: lock count";
    addr.len = 27;
    runtime_throw(addr);
    goto LABEL_xA8AC;
  }

  if ( !v7 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }
}
