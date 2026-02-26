// reflect.makeComplex
reflect_Value __gostk reflect_makeComplex(unsigned int f, complex128 v, reflect_Type_0 t)
{
  int v3; // r10
  int v4; // r1
  float imag; // s0
  float real; // s2
  float *v7; // [sp+8h] [bp-8h]
  internal_abi_Type *typ; // [sp+Ch] [bp-4h]
  reflect_Value result; // [sp+30h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  typ = (internal_abi_Type *)((int (__gostk *)(void *))t.tab[9].Hash)(t.data);
  v7 = (float *)reflect_unsafe_New(typ);
  if ( typ->Size_ == 8 )
  {
    imag = v.imag;
    real = v.real;
    *v7 = real;
    v7[1] = imag;
  }

  else if ( typ->Size_ == 16 )
  {
    *(complex128 *)v7 = v;
  }

  result.typ_ = typ;
  result.ptr = v7;
  result.flag = typ->Kind_ & 0x1F | f | 0x80;
  return result;
}
