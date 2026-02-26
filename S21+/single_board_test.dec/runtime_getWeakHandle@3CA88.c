// runtime.getWeakHandle
internal_runtime_atomic_Uintptr_1 *__gostk runtime_getWeakHandle(void *p)
{
  int v1; // r10
  int v2; // r1
  runtime_special **p_specials; // r0
  char *v4; // r2
  bool v5; // zf
  bool v6; // cc
  internal_runtime_atomic_Uintptr_1 *v7; // r0
  int32 locks; // r1
  string v9; // [sp+4h] [bp-1Ch]
  runtime_mspan_0 *v10; // [sp+8h] [bp-18h]
  char *offset; // [sp+10h] [bp-10h]
  runtime_m_0 *mp; // [sp+14h] [bp-Ch]
  internal_runtime_atomic_Uintptr_1 *handle; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v10 = runtime_spanOfHeap((uintptr)p);
  if ( !v10 )
  {
    v9.str = (uint8 *)"getWeakHandle on invalid pointer";
    v9.len = 32;
    runtime_throw(v9);
  }

  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  mp = *(runtime_m_0 **)(v1 + 24);
  runtime__ptr_mspan_ensureSwept(v10);
  offset = (char *)p - v10->startAddr;
  runtime_lock2(&v10->speciallock);
  p_specials = &v10->specials;
  while ( 1 )
  {
    p_specials = (runtime_special **)*p_specials;
    if ( !p_specials )
    {
      break;
    }

    v4 = (char *)*((unsigned __int16 *)p_specials + 2);
    v5 = v4 == offset;
    v6 = v4 > offset;
    if ( v4 == offset )
    {
      if ( *((_BYTE *)p_specials + 6) == 2 )
      {
        v7 = (internal_runtime_atomic_Uintptr_1 *)p_specials[2];
        goto LABEL_xB68;
      }

      v5 = v4 == offset;
      v6 = v4 > offset;
    }

    if ( v6 || v5 && *((unsigned __int8 *)p_specials + 6) > 2u )
    {
      v7 = nullptr;
      goto LABEL_xB68;
    }
  }

  v7 = nullptr;

LABEL_xB68:
  handle = v7;
  runtime_unlock2(&v10->speciallock);
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }

  return handle;
}
