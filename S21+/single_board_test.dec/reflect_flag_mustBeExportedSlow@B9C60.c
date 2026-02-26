// reflect.flag.mustBeExportedSlow
void __gostk reflect_flag_mustBeExportedSlow(unsigned int f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string a1; // r0
  reflect_ValueError *p_reflect_ValueError; // r0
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
LABEL_xCF0:
    a0a = reflect_valueMethodName();
    str = a0a.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = a0a.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_xD4C;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = 0;
      a0b.str = (uint8 *)&RTYPE__ptr_reflect_ValueError;
      a0b.len = (__int32)p_reflect_ValueError;
      runtime_gopanic((interface__0)a0b);

LABEL_xD4C:
      runtime_gcWriteBarrier1();
      *v1 = str;
    }
  }

  if ( (f & 0x60) != 0 )
  {
    a1 = reflect_valueMethodName();
    a0_4.str = (uint8 *)"reflect: ";
    a0_4.len = 9;
    a2.str = (uint8 *)" using value obtained using unexported field";
    a2.len = 44;
    val = runtime_concatstring3(nullptr, a0_4, a1, a2);
    v10 = runtime_convTstring(val);
    a0.str = (uint8 *)&RTYPE_string;
    a0.len = (__int32)v10;
    runtime_gopanic((interface__0)a0);
    goto LABEL_xCF0;
  }
}
