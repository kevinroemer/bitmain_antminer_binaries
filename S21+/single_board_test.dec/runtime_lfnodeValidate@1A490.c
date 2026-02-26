// runtime.lfnodeValidate
void __gostk runtime_lfnodeValidate(runtime_lfnode *node)
{
  int v1; // r10
  int v2; // r1
  string p; // [sp+4h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_findObject((uintptr)node, 0, 0).base )
  {
    p.str = (uint8 *)"lfstack node allocated from the heap";
    p.len = 36;
    runtime_throw(p);
  }
}
