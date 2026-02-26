// runtime.bgsweep
void __gostk __noreturn runtime_bgsweep(chan_int_0 c)
{
  runtime_g_0 **v1; // r8
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1

  stackguard0 = v2->stackguard0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v2;
    v1[1] = runtime_sweep.g;
  }

  runtime_sweep.g = v2;
  runtime_lock2(&runtime_sweep.lock);
  runtime_sweep.parked = 1;
  runtime_chansend1((runtime_hchan_0 *)c, &_f64_0000000000000001);
  runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, &runtime_sweep, 12u, 9u, 1);
}
