// runtime.mput
void __gostk runtime_mput(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  mp->schedlink = runtime_sched.midle;
  runtime_sched.midle = (unsigned int)mp;
  ++runtime_sched.nmidle;
  runtime_checkdead();
}
