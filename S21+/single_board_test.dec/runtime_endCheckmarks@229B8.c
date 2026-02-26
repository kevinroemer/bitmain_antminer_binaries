// runtime.endCheckmarks
void __gostk runtime_endCheckmarks()
{
  int v0; // r10
  int v1; // r1
  string p; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_gcMarkWorkAvailable(nullptr) )
  {
    p.str = (uint8 *)"GC work not flushed";
    p.len = 19;
    runtime_throw(p);
  }

  runtime_useCheckmark = 0;
}
