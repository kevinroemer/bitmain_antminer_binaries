// reflect.deepValueEqual.func2
void *__gostk reflect_deepValueEqual_func2(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x1F) - 21 > 1 )
  {
    return v.ptr;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sCanTCallPointe;
    runtime_gopanic(e);
  }

  if ( (v.flag & 0x80) != 0 )
  {
    return *(void **)v.ptr;
  }
  else
  {
    return v.ptr;
  }
}
