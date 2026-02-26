// type:.hash.reflect.visit
uintptr __gostk type__hash_reflect_visit(reflect_visit_0 *p, uintptr h)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_memhash();
  runtime_memhash();
  return runtime_interhash(&p->typ, v4);
}
