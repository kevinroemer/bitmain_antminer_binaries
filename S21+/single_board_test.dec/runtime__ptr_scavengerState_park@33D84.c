// runtime.(*scavengerState).park
void __gostk __noreturn runtime__ptr_scavengerState_park(runtime_scavengerState_0 *s)
{
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  int key_low; // r11
  string l; // [sp+4h] [bp-10h]

  stackguard0 = v1->stackguard0;
  key_low = SLOBYTE(s->lock.key);
  runtime_lock2(&s->lock);
  if ( v1 == s->g )
  {
    s->parked = 1;
    runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, s, 13u, 10u, 2);
  }

  l.str = (uint8 *)"tried to park scavenger from another goroutine";
  l.len = 46;
  runtime_throw(l);
}
