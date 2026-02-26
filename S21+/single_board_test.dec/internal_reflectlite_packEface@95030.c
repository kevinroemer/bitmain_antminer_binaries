// internal/reflectlite.packEface
interface__0 __gostk internal_reflectlite_packEface(internal_reflectlite_Value v)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *v3; // r0
  void *ptr; // r1
  interface__0 typ; // [sp+4h] [bp-18h]
  void *c; // [sp+10h] [bp-Ch]
  void *i_4; // [sp+18h] [bp-4h]
  interface__0 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v.typ_;
  if ( (v.typ_->Kind_ & 0x20) != 0 )
  {
    if ( (v.flag & 0x80) != 0 )
    {
      i_4 = *(void **)v.ptr;
    }
    else
    {
      i_4 = v.ptr;
    }
  }
  else
  {
    if ( (v.flag & 0x80) == 0 )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sBadIndir;
      runtime_gopanic(typ);
    }

    if ( (v.flag & 0x100) != 0 )
    {
      c = internal_reflectlite_unsafe_New(v.typ_);
      internal_reflectlite_typedmemmove(v.typ_, c, v.ptr);
      v3 = v.typ_;
      ptr = c;
    }
    else
    {
      ptr = v.ptr;
    }

    i_4 = ptr;
  }

  result._type = v3;
  result.data = i_4;
  return result;
}
