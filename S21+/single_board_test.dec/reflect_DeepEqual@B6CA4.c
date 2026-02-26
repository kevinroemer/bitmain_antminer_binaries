// reflect.DeepEqual
bool __gostk reflect_DeepEqual(interface__0 x, interface__0 y)
{
  int r10_0; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  internal_abi_Type *data; // r1
  __int64 v6; // r2
  __int64 v7; // r4
  internal_abi_ITab *tab; // r7
  reflect_Type_0 v9; // kr00_8
  internal_abi_ITab *v10; // r9
  int v11; // r0
  reflect_Value v; // [sp+4h] [bp-100h]
  reflect_Value va; // [sp+4h] [bp-100h]
  reflect_Value vb; // [sp+4h] [bp-100h]
  reflect_Type_0 v2; // [sp+10h] [bp-F4h]
  reflect_Value v2a; // [sp+10h] [bp-F4h]
  unsigned int v18; // [sp+2Ch] [bp-D8h]
  internal_abi_Type *v19; // [sp+30h] [bp-D4h]
  _BYTE v20[148]; // [sp+54h] [bp-B0h] BYREF
  hash<reflect_visit_comma_bool> visited; // [sp+E8h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(r10_0 + 8);
  type = x._type;
  if ( x._type )
  {
    data = y._type;
    if ( y._type )
    {
      HIDWORD(v6) = x._type->Kind_ & 0x1F;
      if ( (x._type->Kind_ & 0x20) == 0 )
      {
        HIDWORD(v6) |= 128u;
      }

      LODWORD(v6) = x.data;
      HIDWORD(v7) = y._type->Kind_ & 0x1F;
      if ( (y._type->Kind_ & 0x20) == 0 )
      {
        HIDWORD(v7) |= 128u;
      }

      LODWORD(v7) = y.data;
      v18 = HIDWORD(v6);
      if ( !HIDWORD(v6) || (v6 & 0x20000000000LL) != 0 )
      {
        v.typ_ = x._type;
        *(_QWORD *)&v.ptr = v6;
        v9 = reflect_Value_typeSlow(v);
        type = (internal_abi_Type *)v9.data;
        tab = v9.tab;
        data = y._type;
      }
      else
      {
        tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      }

      v19 = type;
      if ( !HIDWORD(v7) || (v7 & 0x20000000000LL) != 0 )
      {
        va.typ_ = data;
        *(_QWORD *)&va.ptr = v7;
        v2 = reflect_Value_typeSlow(va);
        data = (internal_abi_Type *)v2.data;
        v10 = v2.tab;
        type = v19;
      }
      else
      {
        v10 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      }

      if ( v10 != tab || !runtime_ifaceeq(tab, type, data) )
      {
        return 0;
      }

      v11 = ((int (__fastcall *)(_DWORD, hash<reflect_visit_comma_bool> *))loc_8ECB4)(0, &visited);
      ((void (__fastcall *)(int, _BYTE *))loc_8EC3C)(v11, v20);
      visited.buckets = (bucket<reflect_visit_comma_bool> *)v20;
      visited.hash0 = runtime_rand32();
      vb.typ_ = x._type;
      *(_QWORD *)&vb.ptr = __PAIR64__(v18, (unsigned int)x.data);
      v2a.typ_ = y._type;
      *(_QWORD *)&v2a.ptr = v7;
      return reflect_deepValueEqual(vb, v2a, &visited);
    }
  }
  else
  {
    data = y._type;
  }

  return x._type == data && runtime_efaceeq(x._type, x.data, y.data);
}
