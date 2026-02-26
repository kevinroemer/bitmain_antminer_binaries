// runtime.runqgrab
uint32 __gostk runtime_runqgrab(runtime_p_0 *pp, unsigned int (*batch)[256], uint32 batchHead, bool stealRunNextG)
{
  int v4; // r10
  int v5; // r1
  int id_low; // r11
  unsigned int v7; // r11
  char v8; // [sp+10h] [bp-14h]
  unsigned int next; // [sp+14h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  while ( 1 )
  {
    id_low = SLOBYTE(pp->id);
    internal_runtime_atomic_LoadAcq();
    internal_runtime_atomic_LoadAcq();
    if ( !stealRunNextG || !pp->runnext )
    {
      break;
    }

    next = pp->runnext;
    if ( pp->status == 1 )
    {
      runtime_usleep();
    }

    internal_runtime_atomic_Casuintptr();
    if ( v8 )
    {
      v7 = (*batch)[0];
      (*batch)[(unsigned __int8)batchHead] = next;
      return 1;
    }
  }

  return 0;
}
