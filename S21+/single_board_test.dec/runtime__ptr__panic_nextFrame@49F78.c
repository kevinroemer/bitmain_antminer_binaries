// runtime.(*_panic).nextFrame
bool __gostk runtime__ptr__panic_nextFrame(runtime__panic_0 *p)
{
  int v1; // r10
  int v2; // r1
  bool result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  result = 0;
  if ( !p->lr )
  {
    return 0;
  }

  runtime_systemstack();
  return result;
}
