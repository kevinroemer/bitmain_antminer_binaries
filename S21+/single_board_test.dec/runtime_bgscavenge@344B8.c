// runtime.bgscavenge
void __gostk __noreturn runtime_bgscavenge(chan_int_0 c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_scavengerState_init(&runtime_scavenger);
  runtime_chansend1((runtime_hchan_0 *)c, &_f64_0000000000000001);
  runtime__ptr_scavengerState_park(&runtime_scavenger);
}
