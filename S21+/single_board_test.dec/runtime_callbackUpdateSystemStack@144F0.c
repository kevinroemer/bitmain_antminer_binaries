// runtime.callbackUpdateSystemStack
void __gostk runtime_callbackUpdateSystemStack(runtime_m_0 *mp, uintptr sp, bool signal)
{
  runtime_g_0 *v3; // r3
  runtime_g_0 *v4; // r0
  int v5; // r0
  uintptr v6; // [sp+10h] [bp-Ch] BYREF
  uintptr v7; // [sp+14h] [bp-8h]
  runtime_g_0 *g0; // [sp+18h] [bp-4h]

  if ( mp->isextra )
  {
    v3 = mp->g0;
    if ( sp <= mp->g0->stack.lo || sp > v3->stack.hi || !mp->g0StackAccurate )
    {
      v3->stack.hi = sp + 1024;
      v3->stack.lo = sp - 32768;
      mp->g0StackAccurate = 0;
      if ( !signal )
      {
        if ( cgo_getstackbound )
        {
          g0 = v3;
          ((void (__fastcall *)(_DWORD, uintptr *))loc_8ECC8)(0, &v6);
          runtime_asmcgocall();
          if ( v6 && sp > v6 && sp <= v7 )
          {
            v4 = g0;
            g0->stack.lo = v6;
            v4->stack.hi = v7;
            mp->g0StackAccurate = 1;
          }
          else
          {
            v4 = g0;
          }

          v3 = v4;
        }
      }

      v5 = v3->stack.lo + 928;
      v3->stackguard0 = v5;
      v3->stackguard1 = v5;
    }
  }
}
