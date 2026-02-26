// runtime.(*fixalloc).free
void __gostk runtime__ptr_fixalloc_free(runtime_fixalloc *f, void *p)
{
  f->inuse -= f->size;
  *(_DWORD *)p = f->list;
  f->list = (runtime_mlink *)p;
}
