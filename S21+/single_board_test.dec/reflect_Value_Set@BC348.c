// reflect.Value.Set
void __gostk reflect_Value_Set(reflect_Value v, reflect_Value x)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  char flag; // r0
  reflect_flag v6; // r1
  unsafe_Pointer ptr; // r0
  unsafe_Pointer v8; // r1
  _DWORD *v9; // r0
  char v10; // t1
  reflect_Value f; // [sp+4h] [bp-28h]
  string context; // [sp+10h] [bp-1Ch]
  reflect_Value src; // [sp+20h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( (v.flag & 0x60) != 0 || (v.flag & 0x100) == 0 )
  {
    reflect_flag_mustBeAssignableSlow(v.flag);
    flag = v.flag;
  }

  v6 = x.flag;
  if ( !x.flag || (x.flag & 0x60) != 0 )
  {
    reflect_flag_mustBeExportedSlow(x.flag);
    flag = v.flag;
    v6 = x.flag;
  }

  if ( (flag & 0x1F) == 20 )
  {
    ptr = v.ptr;
  }
  else
  {
    ptr = nullptr;
  }

  f.typ_ = x.typ_;
  *(_QWORD *)&f.ptr = __PAIR64__(v6, (unsigned int)x.ptr);
  context.str = (uint8 *)"reflect.Set";
  context.len = 11;
  src = reflect_Value_assignTo(f, context, v.typ_, ptr);
  v8 = src.ptr;
  if ( (src.flag & 0x80) != 0 )
  {
    if ( src.ptr == runtime_zeroVal )
    {
      reflect_typedmemclr(v.typ_, v.ptr);
    }
    else
    {
      reflect_typedmemmove(v.typ_, v.ptr, src.ptr);
    }
  }
  else
  {
    v9 = v.ptr;
    v10 = *(_BYTE *)v.ptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v8;
      v2[1] = *v9;
    }

    *v9 = v8;
  }
}
