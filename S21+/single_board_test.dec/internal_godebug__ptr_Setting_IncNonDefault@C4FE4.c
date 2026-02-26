// internal/godebug.(*Setting).IncNonDefault
void __gostk internal_godebug__ptr_Setting_IncNonDefault(internal_godebug_Setting_0 *s)
{
  int v1; // r10
  int v2; // r1
  internal_godebug_setting_0 *setting; // r1
  int v_low; // r11
  void *v; // r11
  void (*f[2])(void); // [sp+18h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  f[0] = (void (*)(void))internal_godebug__ptr_Setting_register_fm;
  f[1] = (void (*)(void))s;
  setting = s->setting;
  v_low = SLOBYTE(setting->value.v);
  sync__ptr_Once_Do(&setting->nonDefaultOnce, f);
  v = s->setting->value.v;
  sync_atomic_AddUint64();
}
