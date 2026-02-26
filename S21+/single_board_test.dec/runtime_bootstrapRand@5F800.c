// runtime.bootstrapRand
uint64 __gostk runtime_bootstrapRand()
{
  int v0; // r10
  int v1; // r1
  char i; // r0
  string l; // [sp+4h] [bp-10h]
  uint64 v4; // [sp+Ch] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_globalRand.lock);
  if ( !runtime_globalRand.init )
  {
    l.str = (uint8 *)"randinit missed";
    l.len = 15;
    runtime_fatal(l);
  }

  while ( 1 )
  {
    i = runtime_globalRand.state.i;
    if ( runtime_globalRand.state.n > runtime_globalRand.state.i )
    {
      break;
    }

    internal_chacha8rand__ptr_State_Refill(&runtime_globalRand.state);
  }

  ++runtime_globalRand.state.i;
  v4 = runtime_globalRand.state.buf[i & 0x1F];
  runtime_unlock2(&runtime_globalRand.lock);
  return v4;
}
