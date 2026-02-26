// runtime.(*fixalloc).alloc
void *__gostk runtime__ptr_fixalloc_alloc(runtime_fixalloc *f)
{
  int v1; // r10
  int v2; // r1
  runtime_fixalloc *v3; // r0
  runtime_mlink *list; // r2
  void *chunk; // r1
  void (**first)(void); // r7
  uintptr size; // [sp+4h] [bp-18h]
  string sizea; // [sp+4h] [bp-18h]
  string sizeb; // [sp+4h] [bp-18h]
  uintptr align; // [sp+8h] [bp-14h]
  runtime_mlink *v11; // [sp+14h] [bp-8h]
  void *v; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = f;
  if ( !f->size )
  {
    runtime_printlock();
    sizea.str = (uint8 *)"runtime: use of FixAlloc_Alloc before FixAlloc_Init\n";
    sizea.len = 52;
    runtime_printstring(sizea);
    runtime_printunlock();
    sizeb.str = (uint8 *)"runtime: internal error";
    sizeb.len = 23;
    runtime_throw(sizeb);
  }

  list = f->list;
  if ( list )
  {
    f->list = list->next;
    f->inuse += f->size;
    if ( f->zero )
    {
      v11 = list;
      align = f->size;
      runtime_memclrNoHeapPointers();
      return v11;
    }

    return list;
  }
  else
  {
    if ( f->nchunk < f->size )
    {
      f->chunk = (uintptr)runtime_persistentalloc(f->nalloc, 0, f->stat);
      f->nchunk = f->nalloc;
      v3 = f;
    }

    chunk = (void *)v3->chunk;
    first = (void (**)(void))v3->first;
    if ( first )
    {
      v = (void *)v3->chunk;
      size = (uintptr)v3->arg;
      (*first)();
      v3 = f;
      chunk = v;
    }

    v3->chunk += v3->size;
    v3->nchunk -= v3->size;
    v3->inuse += v3->size;
    return chunk;
  }
}
