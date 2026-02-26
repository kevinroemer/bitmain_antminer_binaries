// runtime.putExtraM
void __gostk runtime_putExtraM(runtime_m_0 *mp)
{
  internal_runtime_atomic__ptr_Uint32_Add(&runtime_extraMInUse, -1);
  runtime_addExtraM(mp);
}
