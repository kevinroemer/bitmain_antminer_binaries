// runtime.setprofilebucket
void __gostk runtime_setprofilebucket(void *p, runtime_bucket *b)
{
  int v2; // r10
  int v3; // r1
  string l; // [sp+4h] [bp-10h]
  runtime_specialprofile *s; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_lock2(&runtime_mheap_.speciallock);
  s = (runtime_specialprofile *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.specialprofilealloc);
  runtime_unlock2(&runtime_mheap_.speciallock);
  s->special.kind = 3;
  s->b = b;
  if ( !runtime_addspecial(p, &s->special) )
  {
    l.str = (uint8 *)"setprofilebucket: profile already set";
    l.len = 37;
    runtime_throw(l);
  }
}
