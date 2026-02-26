// internal/godebug.(*Setting).Value.func1
void __gostk internal_godebug__ptr_Setting_Value_func1()
{
  int v0; // r7
  internal_godebug_setting_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  uint8 *str; // r2
  internal_godebug_setting_0 *v6; // r1
  internal_godebug_Setting_0 *v7; // r0
  string a1; // r0
  string name; // [sp+4h] [bp-20h]
  string name_4; // [sp+8h] [bp-1Ch]
  void *v11; // [sp+Ch] [bp-18h]
  string val; // [sp+18h] [bp-Ch]
  internal_godebug_Setting_0 *s; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  s = *(internal_godebug_Setting_0 **)(v0 + 4);
  len = s->name.len;
  str = s->name.str;
  if ( len )
  {
    if ( *str == 35 )
    {
      str += ((1 - len--) >> 31) & 1;
    }
  }

  v6 = internal_godebug_lookup((string)__PAIR64__(len, (unsigned int)str));
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v6;
    v7 = s;
    v1[1] = s->setting;
  }
  else
  {
    v7 = s;
  }

  v7->setting = v6;
  if ( !v6->info )
  {
    a1 = v7->name;
    if ( !a1.len || *a1.str != 35 )
    {
      name_4.str = (uint8 *)"godebug: Value of name not listed in godebugs.All: ";
      name_4.len = 51;
      val = runtime_concatstring2(nullptr, name_4, a1);
      v11 = runtime_convTstring(val);
      name.str = (uint8 *)&RTYPE_string;
      name.len = (__int32)v11;
      runtime_gopanic((interface__0)name);
    }
  }
}
