// runtime.malg
runtime_g_0 *__gostk runtime_malg(int32 stacksize)
{
  int v1; // r10
  int v2; // r1
  runtime_g *v3; // r0
  unsigned int i; // r2
  int32 v5; // r4
  runtime_g *p_g; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  p_g = (runtime_g *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_g);
  v3 = p_g;
  if ( stacksize >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = 1 << i;
      if ( i >= 256 )
      {
        v5 = 0;
      }

      if ( stacksize <= v5 )
      {
        break;
      }
    }

    runtime_systemstack();
    v3 = p_g;
    p_g->stackguard0 = p_g->stack.lo + 928;
    p_g->stackguard1 = -1;
    *(_DWORD *)p_g->stack.lo = 0;
  }

  return (runtime_g_0 *)v3;
}
