// runtime.deferprocStack
void __gostk runtime_deferprocStack(runtime__defer_0 *d)
{
  int v1; // r10
  uintptr v2; // lr
  runtime__defer_0 *v3; // r1
  string s; // [sp+4h] [bp-8h]
  char v5; // [sp+Ch] [bp+0h] BYREF

  if ( v1 != *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) )
  {
    s.str = (uint8 *)"defer on system stack";
    s.len = 21;
    runtime_throw(s);
    while ( 1 )
    {
      ;
    }
  }

  v3 = d;
  d->heap = 0;
  v3->rangefunc = 0;
  v3->sp = (uintptr)&v5;
  v3->pc = v2;
  v3->link = *(runtime__defer_0 **)(v1 + 20);
  v3->head = nullptr;
  *(_DWORD *)(v1 + 20) = v3;
  runtime_return0();
}
