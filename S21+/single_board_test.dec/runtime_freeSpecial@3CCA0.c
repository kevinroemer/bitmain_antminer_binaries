// runtime.freeSpecial
void __gostk runtime_freeSpecial(runtime_special *s, void *p, uintptr size)
{
  int v3; // r10
  int v4; // r1
  unsigned int kind; // r1
  _ptr_runtime_special next; // r11
  string l; // [sp+4h] [bp-14h]

  v4 = *(_DWORD *)(v3 + 8);
  kind = s->kind;
  if ( kind > 2 )
  {
    switch ( kind )
    {
      case 3u:
        runtime_mProf_Free((runtime_bucket *)s[1].next, size);
        runtime_lock2(&runtime_mheap_.speciallock);
        runtime_mheap_.specialprofilealloc.inuse -= runtime_mheap_.specialprofilealloc.size;
        s->next = (_ptr_runtime_special)runtime_mheap_.specialprofilealloc.list;
        runtime_mheap_.specialprofilealloc.list = (runtime_mlink *)s;
        runtime_unlock2(&runtime_mheap_.speciallock);
        break;

      case 4u:
        LOBYTE(s[1].next) = 1;
        break;

      case 5u:
        runtime_lock2(&runtime_mheap_.speciallock);
        runtime_mheap_.specialPinCounterAlloc.inuse -= runtime_mheap_.specialPinCounterAlloc.size;
        s->next = (_ptr_runtime_special)runtime_mheap_.specialPinCounterAlloc.list;
        runtime_mheap_.specialPinCounterAlloc.list = (runtime_mlink *)s;
        runtime_unlock2(&runtime_mheap_.speciallock);
        break;

      default:
        goto LABEL_xED0;
    }
  }
  else
  {
    if ( kind != 1 )
    {
      if ( kind == 2 )
      {
        next = s[1].next->next;
        internal_runtime_atomic_Storeuintptr();
        runtime_lock2(&runtime_mheap_.speciallock);
        runtime_mheap_.specialWeakHandleAlloc.inuse -= runtime_mheap_.specialWeakHandleAlloc.size;
        s->next = (_ptr_runtime_special)runtime_mheap_.specialWeakHandleAlloc.list;
        runtime_mheap_.specialWeakHandleAlloc.list = (runtime_mlink *)s;
        runtime_unlock2(&runtime_mheap_.speciallock);
        return;
      }

LABEL_xED0:
      l.str = (uint8 *)"bad special kind";
      l.len = 16;
      runtime_throw(l);
    }

    runtime_queuefinalizer(
      p,
      (runtime_funcval *)s[1].next,
      *(_DWORD *)&s[1].offset,
      (internal_abi_Type *)s[2].next,
      *(internal_abi_PtrType **)&s[2].offset);
    runtime_lock2(&runtime_mheap_.speciallock);
    runtime_mheap_.specialfinalizeralloc.inuse -= runtime_mheap_.specialfinalizeralloc.size;
    s->next = (_ptr_runtime_special)runtime_mheap_.specialfinalizeralloc.list;
    runtime_mheap_.specialfinalizeralloc.list = (runtime_mlink *)s;
    runtime_unlock2(&runtime_mheap_.speciallock);
  }
}
