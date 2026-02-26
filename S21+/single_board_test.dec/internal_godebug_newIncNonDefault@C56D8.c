// internal/godebug.newIncNonDefault
func __gostk internal_godebug_newIncNonDefault(string name)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_godebug_Setting *p_internal_godebug_Setting; // r0
  uint8 *str; // r1
  struct__F_uintptr_R__ptr_godebug_Setting_ *p_struct__F_uintptr_R__ptr_godebug_Setting_; // r0
  internal_godebug_Setting *v7; // r1
  internal_godebug_Setting *s; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p_internal_godebug_Setting = (internal_godebug_Setting *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_godebug_Setting);
  p_internal_godebug_Setting->name.len = name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = name.str;
    *v1 = name.str;
  }
  else
  {
    str = name.str;
  }

  s = p_internal_godebug_Setting;
  p_internal_godebug_Setting->name.str = str;
  internal_godebug__ptr_Setting_Value((internal_godebug_Setting_0 *)p_internal_godebug_Setting);
  p_struct__F_uintptr_R__ptr_godebug_Setting_ = (struct__F_uintptr_R__ptr_godebug_Setting_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_R__ptr_godebug_Setting_);
  p_struct__F_uintptr_R__ptr_godebug_Setting_->F = (uintptr)internal_godebug__ptr_Setting_IncNonDefault_fm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = s;
    *v1 = s;
  }
  else
  {
    v7 = s;
  }

  p_struct__F_uintptr_R__ptr_godebug_Setting_->R = v7;
  return (func)p_struct__F_uintptr_R__ptr_godebug_Setting_;
}
