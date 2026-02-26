// internal/godebug.(*Setting).register
void __gostk internal_godebug__ptr_Setting_register(internal_godebug_Setting_0 *s)
{
  sync_atomic_Uint64 **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_godebugs_Info *info; // r1
  __int32 len; // r1
  uint8 *str; // r2
  struct__F_uintptr_R__ptr_atomic_Uint64_ *p_struct__F_uintptr_R__ptr_atomic_Uint64_; // r0
  internal_godebug_setting_0 *setting; // r1
  char v; // t1
  sync_atomic_Uint64 *p_nonDefault; // r1
  interface__0 typ; // [sp+4h] [bp-30h]
  string a0; // [sp+8h] [bp-2Ch]
  string a0a; // [sp+8h] [bp-2Ch]
  void *a0_4; // [sp+Ch] [bp-28h]
  string a2; // [sp+18h] [bp-1Ch]
  string a2a; // [sp+18h] [bp-1Ch]
  string name; // [sp+20h] [bp-14h]
  __int32 v18; // [sp+28h] [bp-Ch]
  uint8 *v19; // [sp+2Ch] [bp-8h]
  uint64 (**v20)(); // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  info = s->setting->info;
  if ( !info || info->Opaque )
  {
    a0a.str = (uint8 *)"godebug: unexpected IncNonDefault of ";
    a0a.len = 37;
    a2a = runtime_concatstring2(nullptr, a0a, s->name);
    a0_4 = runtime_convTstring(a2a);
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = a0_4;
    runtime_gopanic(typ);
  }

  len = s->name.len;
  str = s->name.str;
  if ( len )
  {
    if ( *str == 35 )
    {
      str += ((1 - len--) >> 31) & 1;
    }
  }

  v19 = str;
  v18 = len;
  p_struct__F_uintptr_R__ptr_atomic_Uint64_ = (struct__F_uintptr_R__ptr_atomic_Uint64_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_R__ptr_atomic_Uint64_);
  p_struct__F_uintptr_R__ptr_atomic_Uint64_->F = (uintptr)sync_atomic__ptr_Uint64_Load_fm;
  setting = s->setting;
  v = (char)setting->value.v;
  p_nonDefault = (sync_atomic_Uint64 *)&setting->nonDefault;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = p_nonDefault;
  }

  v20 = (uint64 (**)())p_struct__F_uintptr_R__ptr_atomic_Uint64_;
  p_struct__F_uintptr_R__ptr_atomic_Uint64_->R = p_nonDefault;
  a0.str = (uint8 *)"/godebug/non-default-behavior/";
  a0.len = 30;
  a2.str = (uint8 *)":events";
  a2.len = 7;
  name = runtime_concatstring3(nullptr, a0, (string)__PAIR64__(v18, (unsigned int)v19), a2);
  internal_godebug_registerMetric(name, v20);
}
