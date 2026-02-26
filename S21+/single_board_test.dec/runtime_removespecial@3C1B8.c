// runtime.removespecial
runtime_special *__gostk runtime_removespecial(void *p, uint8 kind)
{
  int v2; // r10
  int v3; // r1
  runtime_special *i; // r1
  runtime_special *next; // r4
  char *v6; // r5
  bool v7; // zf
  bool v8; // cc
  int32 locks; // r1
  string v10; // [sp+4h] [bp-1Ch]
  runtime_mspan_0 *v11; // [sp+8h] [bp-18h]
  char *offset; // [sp+14h] [bp-Ch]
  runtime_m_0 *mp; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v11 = runtime_spanOfHeap((uintptr)p);
  if ( !v11 )
  {
    v10.str = (uint8 *)"removespecial on invalid pointer";
    v10.len = 32;
    runtime_throw(v10);
  }

  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  mp = *(runtime_m_0 **)(v2 + 24);
  runtime__ptr_mspan_ensureSwept(v11);
  offset = (char *)p - v11->startAddr;
  runtime_lock2(&v11->speciallock);
  for ( i = (runtime_special *)&v11->specials; ; i = i->next )
  {
    next = i->next;
    if ( !i->next )
    {
      break;
    }

    v6 = (char *)next->offset;
    v7 = v6 == offset;
    v8 = v6 > offset;
    if ( v6 == offset )
    {
      if ( next->kind == kind )
      {
        i->next = next->next;
        goto LABEL_x2B0;
      }

      v7 = v6 == offset;
      v8 = v6 > offset;
    }

    if ( v8 || v7 && next->kind > (unsigned int)kind )
    {
      next = nullptr;
      goto LABEL_x2B0;
    }
  }

  next = nullptr;

LABEL_x2B0:
  if ( !v11->specials )
  {
    runtime_spanHasNoSpecials(v11);
  }

  runtime_unlock2(&v11->speciallock);
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }

  return next;
}
