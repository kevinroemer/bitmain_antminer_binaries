// runtime.allgadd
void __gostk runtime_allgadd(runtime_g_0 *gp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int lo_low; // r11
  int v5; // r1
  runtime_g_0 **array; // r2
  runtime_g_0 **v7; // r1
  int len; // r2
  runtime_g_0 **v9; // r0
  int v10; // r4
  runtime_g_0 *v11; // r3
  string l; // [sp+4h] [bp-24h]
  int newLen; // [sp+8h] [bp-20h]
  runtime_slice v14; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  if ( !newLen )
  {
    l.str = (uint8 *)"allgadd: bad status Gidle";
    l.len = 25;
    runtime_throw(l);
  }

  runtime_lock2(&runtime_allglock);
  v5 = runtime_allgs.len + 1;
  array = runtime_allgs.array;
  if ( runtime_allgs.cap < (unsigned int)(runtime_allgs.len + 1) )
  {
    v14 = runtime_growslice(
            runtime_allgs.array,
            runtime_allgs.len + 1,
            runtime_allgs.cap,
            1,
            (internal_abi_Type *)&RTYPE__ptr_runtime_g);
    v7 = (runtime_g_0 **)v14.array;
    len = v14.len;
    runtime_allgs.cap = v14.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v7;
      v1[1] = runtime_allgs.array;
    }

    runtime_allgs.array = v7;
    v9 = v7;
    v5 = len;
    array = v9;
  }

  runtime_allgs.len = v5;
  v10 = v5 - 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = gp;
    *v1 = gp;
    v1[1] = array[v10];
  }
  else
  {
    v11 = gp;
  }

  array[v10] = v11;
  if ( !runtime_allgs.len )
  {
    runtime_panicIndex();
  }

  if ( runtime_allgs.array != runtime_allgptr )
  {
    runtime_atomicstorep(&runtime_allgptr, runtime_allgs.array);
  }

  internal_runtime_atomic_Storeuintptr();
  runtime_unlock2(&runtime_allglock);
}
