// runtime.lock2
void __gostk runtime_lock2(runtime_mutex_1 *l)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r1
  runtime_mutex_1 *v5; // r0
  int key_low; // r11
  int v7; // r0
  runtime_mutex_1 *v8; // r2
  int v9; // r0
  string lt; // [sp+4h] [bp-44h]
  char ns_4; // [sp+10h] [bp-38h]
  uintptr key; // [sp+18h] [bp-30h]
  int spin; // [sp+1Ch] [bp-2Ch]
  uint32 wait; // [sp+20h] [bp-28h]
  int v15; // [sp+24h] [bp-24h]
  int i; // [sp+28h] [bp-20h]
  runtime_lockTimer v17; // [sp+2Ch] [bp-1Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v1 + 24);
  v4 = *(_DWORD *)(v3 + 152);
  if ( v4 < 0 )
  {
    lt.str = (uint8 *)"runtime·lock: lock count";
    lt.len = 25;
    runtime_throw(lt);
  }

  *(_DWORD *)(v3 + 152) = v4 + 1;
  v5 = l;
  key_low = SLOBYTE(l->key);
  while ( 1 )
  {
    wait = v5->key;
    internal_runtime_atomic_Cas();
    if ( ns_4 )
    {
      break;
    }

    v5 = l;
  }

  if ( wait )
  {
    ((void (__fastcall *)(_DWORD, runtime_lockTimer *))loc_8ECB4)(0, &v17);
    v17.lock = l;
    runtime__ptr_lockTimer_begin(&v17);
    if ( runtime_ncpu <= 1 )
    {
      v7 = 0;
    }
    else
    {
      v7 = 4;
    }

    for ( spin = v7; ; v7 = spin )
    {
      v8 = l;
      while ( v7 > 0 )
      {
        i = v7;
        while ( !v8->key )
        {
          internal_runtime_atomic_Cas();
          if ( ns_4 )
          {
            goto LABEL_x758;
          }

          v8 = l;
        }

        runtime_procyield();
        v7 = i - 1;
        v8 = l;
      }

      v9 = 0;
      while ( v9 <= 0 )
      {
        v15 = v9;
        while ( !v8->key )
        {
          internal_runtime_atomic_Cas();
          if ( ns_4 )
          {
            goto LABEL_x758;
          }

          v8 = l;
        }

        runtime_osyield();
        v9 = v15 + 1;
        v8 = l;
      }

      while ( 1 )
      {
        key = v8->key;
        internal_runtime_atomic_Cas();
        if ( ns_4 )
        {
          break;
        }

        v8 = l;
      }

      if ( !key )
      {
        break;
      }

      runtime_futexsleep(&l->key, 2u, -1);
    }

LABEL_x758:
    runtime__ptr_lockTimer_end(&v17);
  }
}
