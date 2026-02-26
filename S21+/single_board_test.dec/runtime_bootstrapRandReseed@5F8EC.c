// runtime.bootstrapRandReseed
void __gostk runtime_bootstrapRandReseed()
{
  int v0; // r10
  int v1; // r1
  string l; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_globalRand.lock);
  if ( !runtime_globalRand.init )
  {
    l.str = (uint8 *)"randinit missed";
    l.len = 15;
    runtime_fatal(l);
  }

  internal_chacha8rand__ptr_State_Reseed(&runtime_globalRand.state);
  runtime_unlock2(&runtime_globalRand.lock);
}
