// runtime.(*scavengerState).sleep
void __gostk runtime__ptr_scavengerState_sleep(runtime_scavengerState_0 *s, float64 worked)
{
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1
  int key_low; // r11
  double v5; // d1
  unsigned int controllerCooldown; // r3
  int controllerCooldown_high; // r4
  runtime_mutex_1 *l[2]; // [sp+4h] [bp-5Ch]
  string la; // [sp+4h] [bp-5Ch]
  uint64 period; // [sp+Ch] [bp-54h]
  uint64 perioda; // [sp+Ch] [bp-54h]
  float64 periodb; // [sp+Ch] [bp-54h]
  retval_35D28 seq; // [sp+20h] [bp-40h]
  int64 y; // [sp+3Ch] [bp-24h]
  uint64 sleepTime_low4; // [sp+44h] [bp-1Ch]
  double v16; // [sp+4Ch] [bp-14h]

  stackguard0 = v2->stackguard0;
  key_low = SLOBYTE(s->lock.key);
  runtime_lock2(&s->lock);
  if ( v2 != s->g )
  {
    la.str = (uint8 *)"tried to sleep scavenger from another goroutine";
    la.len = 47;
    runtime_throw(la);
  }

  v5 = worked;
  if ( worked < 1000000.0 )
  {
    v5 = 1000000.0;
  }

  period = runtime_float64toint64(v5 / s->sleepRatio);
  sleepTime_low4 = period;
  if ( !s->sleepStub )
  {
    runtime_nanotime1();
    runtime__ptr_timer_modify(s->timer, *(_QWORD *)l + period, 0, nullptr, 0, 0);
    s->parked = 1;
    runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, s, 19u, 14u, 2);
  }

  runtime_unlock2(&s->lock);
  (*(void (**)(void))s->sleepStub)();
  y = period;
  if ( SHIDWORD(s->controllerCooldown) > 0 || HIDWORD(s->controllerCooldown) == 0 && LODWORD(s->controllerCooldown) != 0 )
  {
    perioda = runtime_float64toint64(v5);
    controllerCooldown = s->controllerCooldown;
    controllerCooldown_high = HIDWORD(s->controllerCooldown);
    if ( (int)y + (int)perioda > controllerCooldown && controllerCooldown_high == (y + perioda) >> 32
      || controllerCooldown_high < (int)((y + perioda) >> 32) )
    {
      s->controllerCooldown = 0;
    }
    else
    {
      s->controllerCooldown = __PAIR64__(controllerCooldown_high, controllerCooldown) - (y + perioda);
    }
  }
  else
  {
    (*s->gomaxprocs)();
    v16 = runtime_int64tofloat64(period);
    periodb = runtime_int64tofloat64(period);
    seq = runtime__ptr_piController_next(
            &s->sleepController,
            v5 / ((v16 + v5) * (double)(int)sleepTime_low4),
            0.01,
            periodb + v5);
    s->sleepRatio = seq._r0;
    if ( !seq._r1 )
    {
      s->sleepRatio = 0.001;
      s->controllerCooldown = 5000000000LL;
      runtime__ptr_scavengerState_controllerFailed(s);
    }
  }
}
