// gosave_systemstack_switch
void __gostk gosave_systemstack_switch()
{
  _DWORD *v0; // r10
  int v1; // [sp+0h] [bp+0h] BYREF

  v0[8] = &loc_8CD0C;
  v0[7] = &v1;
  v0[12] = 0;
  v0[11] = 0;
  if ( v0[10] )
  {
    runtime_abort();
  }
}
