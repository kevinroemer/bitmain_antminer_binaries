// internal/godebug.(*Setting).Value
string __gostk internal_godebug__ptr_Setting_Value(internal_godebug_Setting_0 *s)
{
  int v1; // r10
  int v2; // r1
  int str_low; // r11
  void *v; // r11
  internal_bisect_Matcher_0 *v5; // r1
  uint8 *v6; // r2
  __int32 v7; // r0
  func f; // [sp+8h] [bp-1Ch]
  internal_bisect_Writer_0 fa; // [sp+8h] [bp-1Ch]
  __int32 v10; // [sp+14h] [bp-10h]
  void (*v11[2])(void); // [sp+18h] [bp-Ch] BYREF
  void (*v12)(void); // [sp+20h] [bp-4h]
  string result; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v11[0] = (void (*)(void))internal_godebug__ptr_Setting_Value_func1;
  v11[1] = (void (*)(void))s;
  str_low = SLOBYTE(s->name.str);
  sync__ptr_Once_Do(&s->once, v11);
  v = s->setting->value.v;
  sync_atomic_LoadPointer();
  v5 = (internal_bisect_Matcher_0 *)f[2];
  v6 = (uint8 *)*f;
  v7 = (__int32)f[1];
  if ( !v5 )
  {
    goto LABEL_x288;
  }

  v12 = *f;
  v10 = v7;
  fa.tab = (internal_abi_ITab *)go_itab__ptr_internal_godebug_runtimeStderr_comma_internal_bisect_Writer;
  fa.data = &internal_godebug_stderr;
  if ( internal_bisect__ptr_Matcher_stack(v5, fa) )
  {
    v7 = v10;
    v6 = (uint8 *)v12;

LABEL_x288:
    result.str = v6;
    result.len = v7;
    return result;
  }

  result.str = nullptr;
  result.len = 0;
  return result;
}
