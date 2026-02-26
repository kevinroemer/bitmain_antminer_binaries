// sort.Slice
void __gostk sort_Slice(interface__0 x, funcint_comma_int_bool less)
{
  int v2; // r10
  int v3; // r1
  void *data; // r1
  internal_abi_Type *type; // r2
  int v6; // r4
  void *v7; // r3
  internal_reflectlite_Value slice; // [sp+4h] [bp-2Ch]
  int v9; // [sp+10h] [bp-20h]
  internal_abi_Type *v; // [sp+1Ch] [bp-14h]
  funcint_comma_int v_4; // [sp+20h] [bp-10h]
  unsigned int v_8; // [sp+24h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( x._type )
  {
    data = x.data;
    type = x._type;
    v6 = x._type->Kind_ & 0x1F;
    if ( (x._type->Kind_ & 0x20) == 0 )
    {
      v6 |= 128u;
    }

    v7 = x.data;
  }
  else
  {
    data = x.data;
    v6 = 0;
    type = nullptr;
    v7 = nullptr;
  }

  v = type;
  v_8 = (unsigned int)v7;
  v_4 = internal_reflectlite_Swapper((interface__0)__PAIR64__((unsigned int)data, (unsigned int)x._type));
  slice.typ_ = v;
  *(_QWORD *)&slice.ptr = __PAIR64__(v6, v_8);
  v9 = internal_reflectlite_Value_Len(slice);
  sort_pdqsort_func((sort_lessSwap)__PAIR64__((unsigned int)v_4, (unsigned int)less), 0, v9, 32 - __clz(v9));
}
