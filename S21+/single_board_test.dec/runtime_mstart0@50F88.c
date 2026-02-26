// runtime.mstart0
void __gostk __noreturn runtime_mstart0()
{
  _DWORD *v0; // r10
  runtime_g_0 *v1; // r1
  int v2; // r2
  int v3; // [sp+Ch] [bp-4h] BYREF
  runtime_g_0 *gp; // [sp+10h] [bp+0h]

  if ( *v0 )
  {
    v1 = gp;
  }
  else
  {
    v3 = v0[1];
    if ( !v3 )
    {
      v3 = 16384;
    }

    v1 = gp;
    gp->stack.hi = (uintptr)&v3;
    v1->stack.lo = (uintptr)&v3 - v3 + 1024;
  }

  v2 = v1->stack.lo + 928;
  v1->stackguard0 = v2;
  v1->stackguard1 = v2;
  runtime_mstart1();
}
