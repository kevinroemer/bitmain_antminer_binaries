// runtime.(*sweepLocker).tryAcquire
retval_36B48 __gostk runtime__ptr_sweepLocker_tryAcquire(runtime_sweepLocker *l, runtime_mspan_0 *s)
{
  int v2; // r10
  int v3; // r1
  int next_low; // r11
  string v5; // [sp+4h] [bp-14h]
  int v6; // [sp+8h] [bp-10h]
  uint32 v7; // [sp+8h] [bp-10h]
  char v8; // [sp+10h] [bp-8h]
  retval_36B48 result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !l->valid )
  {
    v5.str = (uint8 *)"use of invalid sweepLocker";
    v5.len = 26;
    runtime_throw(v5);
  }

  next_low = SLOBYTE(s->next);
  internal_runtime_atomic_Load();
  if ( v6 == l->sweepGen - 2 )
  {
    v7 = l->sweepGen - 2;
    internal_runtime_atomic_Cas();
    if ( v8 )
    {
      result._r0.mspan = s;
      result._r1 = 1;
    }
    else
    {
      result._r0.mspan = nullptr;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0.mspan = nullptr;
    result._r1 = 0;
  }

  return result;
}
