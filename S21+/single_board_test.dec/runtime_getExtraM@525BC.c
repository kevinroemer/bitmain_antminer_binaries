// runtime.getExtraM
retval_525BC __gostk runtime_getExtraM()
{
  runtime_m_0 *v0; // [sp+10h] [bp-4h]
  retval_525BC mp; // [sp+18h] [bp+4h]

  v0 = runtime_lockextra(0);
  internal_runtime_atomic__ptr_Uint32_Add(&runtime_extraMInUse, 1);
  runtime_unlockextra((runtime_m_0 *)v0->schedlink, -1);
  mp.mp = v0;
  mp.last = v0->schedlink == 0;
  return mp;
}
