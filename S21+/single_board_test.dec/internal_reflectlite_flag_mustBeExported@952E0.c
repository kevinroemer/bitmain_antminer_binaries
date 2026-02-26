// internal/reflectlite.flag.mustBeExported
void __gostk internal_reflectlite_flag_mustBeExported(unsigned int f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string a1; // r0
  internal_reflectlite_ValueError *p_internal_reflectlite_ValueError; // r0
  string a0; // [sp+4h] [bp-2Ch]
  string a0a; // [sp+4h] [bp-2Ch]
  string a0b; // [sp+4h] [bp-2Ch]
  string a0_4; // [sp+8h] [bp-28h]
  void *v10; // [sp+Ch] [bp-24h]
  string a2; // [sp+18h] [bp-18h]
  string val; // [sp+20h] [bp-10h]
  uint8 *str; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !f )
  {
LABEL_x370:
    a0a = internal_reflectlite_methodName();
    str = a0a.str;
    p_internal_reflectlite_ValueError = (internal_reflectlite_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    p_internal_reflectlite_ValueError->Method.len = a0a.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x3CC;
    }

    while ( 1 )
    {
      p_internal_reflectlite_ValueError->Method.str = str;
      p_internal_reflectlite_ValueError->Kind = 0;
      a0b.str = (uint8 *)&RTYPE__ptr_internal_reflectlite_ValueError;
      a0b.len = (__int32)p_internal_reflectlite_ValueError;
      runtime_gopanic((interface__0)a0b);

LABEL_x3CC:
      runtime_gcWriteBarrier1();
      *v1 = str;
    }
  }

  if ( (f & 0x60) != 0 )
  {
    a1 = internal_reflectlite_methodName();
    a0_4.str = (uint8 *)"reflect: ";
    a0_4.len = 9;
    a2.str = (uint8 *)" using value obtained using unexported field";
    a2.len = 44;
    val = runtime_concatstring3(nullptr, a0_4, a1, a2);
    v10 = runtime_convTstring(val);
    a0.str = (uint8 *)&RTYPE_string;
    a0.len = (__int32)v10;
    runtime_gopanic((interface__0)a0);
    goto LABEL_x370;
  }
}
