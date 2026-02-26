// runtime.(*rwmutex).runlock
void __gostk runtime__ptr_rwmutex_runlock(runtime_rwmutex *rw)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  int v4; // r0
  int v5; // r1
  string l; // [sp+4h] [bp-Ch]
  int v7; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(rw->rLock.key);
  internal_runtime_atomic_Xaddint32();
  if ( v7 < 0 )
  {
    if ( v7 == -1 || v7 == -1073741825 )
    {
      l.str = (uint8 *)"runlock of unlocked rwmutex";
      l.len = 27;
      runtime_throw(l);
    }

    internal_runtime_atomic_Xaddint32();
  }

  v4 = *(_DWORD *)(v1 + 24);
  v5 = *(_DWORD *)(v4 + 152);
  *(_DWORD *)(v4 + 152) = v5 - 1;
  if ( v5 == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }
}
