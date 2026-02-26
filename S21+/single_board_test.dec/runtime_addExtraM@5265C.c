// runtime.addExtraM
void __gostk runtime_addExtraM(runtime_m_0 *mp)
{
  mp->schedlink = (unsigned int)runtime_lockextra(1);
  runtime_unlockextra(mp, 1);
}
