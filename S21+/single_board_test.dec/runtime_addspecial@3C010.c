// runtime.addspecial
bool __gostk runtime_addspecial(void *p, runtime_special *s)
{
  int v2; // r10
  int v3; // r1
  _ptr_runtime_special i; // r1
  _ptr_runtime_special next; // r4
  char *v6; // r5
  bool v7; // zf
  bool v8; // cc
  int v9; // r3
  int32 locks; // r1
  string v11; // [sp+4h] [bp-1Ch]
  runtime_mspan_0 *v12; // [sp+8h] [bp-18h]
  uint8 kind; // [sp+Eh] [bp-12h]
  bool exists; // [sp+Fh] [bp-11h]
  char *offset; // [sp+14h] [bp-Ch]
  runtime_m_0 *mp; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v12 = runtime_spanOfHeap((uintptr)p);
  if ( !v12 )
  {
    v11.str = (uint8 *)"addspecial on invalid pointer";
    v11.len = 29;
    runtime_throw(v11);
  }

  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  mp = *(runtime_m_0 **)(v2 + 24);
  runtime__ptr_mspan_ensureSwept(v12);
  offset = (char *)p - v12->startAddr;
  kind = s->kind;
  runtime_lock2(&v12->speciallock);
  for ( i = (_ptr_runtime_special)&v12->specials; ; i = i->next )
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
        v9 = 1;
        goto LABEL_x10C;
      }

      v7 = v6 == offset;
      v8 = v6 > offset;
    }

    if ( v8 || v7 && next->kind > (unsigned int)kind )
    {
      v9 = 0;
      goto LABEL_x10C;
    }
  }

  v9 = 0;

LABEL_x10C:
  exists = v9;
  if ( !v9 )
  {
    s->offset = (unsigned __int16)offset;
    s->next = i->next;
    i->next = s;
    runtime_spanHasSpecials(v12);
  }

  runtime_unlock2(&v12->speciallock);
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }

  return !exists;
}
