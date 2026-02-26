// runtime.(*limiterEvent).start
bool __gostk runtime__ptr_limiterEvent_start(runtime_limiterEvent_1 *e, unsigned __int8 typ, int64 now)
{
  int v3; // r10
  int v4; // r1
  int value_low; // r11
  unsigned int v6; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  value_low = SLOBYTE(e->stamp.value);
  internal_runtime_atomic_Load64();
  if ( v6 >> 29 )
  {
    return 0;
  }

  internal_runtime_atomic_Store64();
  return 1;
}
