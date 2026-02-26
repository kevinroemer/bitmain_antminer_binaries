// internal/reflectlite.Value.Set
void __gostk internal_reflectlite_Value_Set(internal_reflectlite_Value v, internal_reflectlite_Value x)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  void *ptr; // r0
  void *v6; // r1
  _DWORD *v7; // r0
  char v8; // t1
  string context; // [sp+10h] [bp-1Ch]
  internal_reflectlite_Value src; // [sp+20h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  internal_reflectlite_flag_mustBeAssignable(v.flag);
  internal_reflectlite_flag_mustBeExported(x.flag);
  if ( (v.flag & 0x1F) == 20 )
  {
    ptr = v.ptr;
  }
  else
  {
    ptr = nullptr;
  }

  context.str = (uint8 *)"reflectlite.Set";
  context.len = 15;
  src = internal_reflectlite_Value_assignTo(x, context, v.typ_, ptr);
  v6 = src.ptr;
  if ( (src.flag & 0x80) != 0 )
  {
    internal_reflectlite_typedmemmove(v.typ_, v.ptr, src.ptr);
  }
  else
  {
    v7 = v.ptr;
    v8 = *(_BYTE *)v.ptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v6;
      v2[1] = *v7;
    }

    *v7 = v6;
  }
}
