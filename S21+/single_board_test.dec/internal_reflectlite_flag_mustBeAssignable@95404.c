// internal/reflectlite.flag.mustBeAssignable
void __gostk internal_reflectlite_flag_mustBeAssignable(unsigned int f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string a1; // r0
  string v5; // r0
  internal_reflectlite_ValueError *p_internal_reflectlite_ValueError; // r0
  string a0; // [sp+4h] [bp-2Ch]
  string a0a; // [sp+4h] [bp-2Ch]
  string a0b; // [sp+4h] [bp-2Ch]
  string a0c; // [sp+4h] [bp-2Ch]
  string a0_4; // [sp+8h] [bp-28h]
  string a0_4a; // [sp+8h] [bp-28h]
  void *v13; // [sp+Ch] [bp-24h]
  void *v14; // [sp+Ch] [bp-24h]
  string a2; // [sp+18h] [bp-18h]
  string a2a; // [sp+18h] [bp-18h]
  string val; // [sp+20h] [bp-10h]
  string vala; // [sp+20h] [bp-10h]
  uint8 *str; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !f )
  {
LABEL_x504:
    a0b = internal_reflectlite_methodName();
    str = a0b.str;
    p_internal_reflectlite_ValueError = (internal_reflectlite_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    p_internal_reflectlite_ValueError->Method.len = a0b.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x560;
    }

    while ( 1 )
    {
      p_internal_reflectlite_ValueError->Method.str = str;
      p_internal_reflectlite_ValueError->Kind = 0;
      a0c.str = (uint8 *)&RTYPE__ptr_internal_reflectlite_ValueError;
      a0c.len = (__int32)p_internal_reflectlite_ValueError;
      runtime_gopanic((interface__0)a0c);

LABEL_x560:
      runtime_gcWriteBarrier1();
      *v1 = str;
    }
  }

  if ( (f & 0x60) != 0 )
  {
LABEL_x49C:
    v5 = internal_reflectlite_methodName();
    a0_4a.str = (uint8 *)"reflect: ";
    a0_4a.len = 9;
    a2a.str = (uint8 *)" using value obtained using unexported field";
    a2a.len = 44;
    vala = runtime_concatstring3(nullptr, a0_4a, v5, a2a);
    v14 = runtime_convTstring(vala);
    a0a.str = (uint8 *)&RTYPE_string;
    a0a.len = (__int32)v14;
    runtime_gopanic((interface__0)a0a);
    goto LABEL_x504;
  }

  if ( (f & 0x100) == 0 )
  {
    a1 = internal_reflectlite_methodName();
    a0_4.str = (uint8 *)"reflect: ";
    a0_4.len = 9;
    a2.str = (uint8 *)" using unaddressable value";
    a2.len = 26;
    val = runtime_concatstring3(nullptr, a0_4, a1, a2);
    v13 = runtime_convTstring(val);
    a0.str = (uint8 *)&RTYPE_string;
    a0.len = (__int32)v13;
    runtime_gopanic((interface__0)a0);
    goto LABEL_x49C;
  }
}
