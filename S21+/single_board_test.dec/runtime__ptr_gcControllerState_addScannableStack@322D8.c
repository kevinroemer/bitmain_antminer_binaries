// runtime.(*gcControllerState).addScannableStack
void __gostk runtime__ptr_gcControllerState_addScannableStack(
        runtime_gcControllerState *c,
        runtime_p_0 *pp,
        int64 amount)
{
  int v3; // r10
  int v4; // r1
  unsigned int maxStackScanDelta_high; // r2
  unsigned int maxStackScanDelta; // kr00_4
  unsigned __int64 v7; // kr08_8
  int value_low; // r11
  int v9; // r11

  v4 = *(_DWORD *)(v3 + 8);
  if ( pp )
  {
    maxStackScanDelta_high = HIDWORD(pp->maxStackScanDelta);
    maxStackScanDelta = pp->maxStackScanDelta;
    LODWORD(pp->maxStackScanDelta) = maxStackScanDelta + amount;
    v7 = __PAIR64__(maxStackScanDelta_high, maxStackScanDelta) + amount;
    HIDWORD(pp->maxStackScanDelta) = (__PAIR64__(maxStackScanDelta_high, maxStackScanDelta) + amount) >> 32;
    if ( (unsigned int)v7 >= 8192 && HIDWORD(v7) == 0
      || SHIDWORD(v7) > 0
      || (unsigned int)v7 <= 4294959104 && HIDWORD(v7) == -1
      || SHIDWORD(v7) < -1 )
    {
      value_low = SLOBYTE(c->gcPercent.value);
      internal_runtime_atomic_Xadd64();
      pp->maxStackScanDelta = 0;
    }
  }
  else
  {
    v9 = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Xadd64();
  }
}
