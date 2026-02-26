// runtime.checkRunqsNoP
runtime_p_0 *__gostk runtime_checkRunqsNoP(_slice__ptr_runtime_p allpSnapshot, runtime_pMask idlepMaskSnapshot)
{
  int v2; // r10
  int v3; // r1
  signed __int32 i; // r0
  runtime_p_0 *p_8; // [sp+Ch] [bp-18h]
  int id; // [sp+18h] [bp-Ch]
  runtime_p_0 *p2; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( i = 0; ; i = id + 1 )
  {
    if ( allpSnapshot.len <= i )
    {
      return nullptr;
    }

    id = i;
    p2 = allpSnapshot.array[i];
    if ( !runtime_pMask_read(idlepMaskSnapshot, i) && !runtime_runqempty(p2) )
    {
      break;
    }
  }

  runtime_lock2(&runtime_sched.lock);
  p_8 = runtime_pidlegetSpinning(0)._r0;
  runtime_unlock2(&runtime_sched.lock);
  if ( p_8 )
  {
    return p_8;
  }
  else
  {
    return nullptr;
  }
}
