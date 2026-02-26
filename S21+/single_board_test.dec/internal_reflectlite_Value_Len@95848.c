// internal/reflectlite.Value.Len
int __gostk internal_reflectlite_Value_Len(internal_reflectlite_Value v)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r1
  runtime_hchan_0 *ptr; // r0
  runtime_hmap *v5; // r0
  interface__0 c; // [sp+4h] [bp-Ch]
  interface__0 ca; // [sp+4h] [bp-Ch]
  interface__0 cb; // [sp+4h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v.flag & 0x1F;
  if ( v3 <= 18 )
  {
    if ( v3 == 17 )
    {
      return v.typ_[1].Hash;
    }

    if ( v3 == 18 )
    {
      if ( v.typ_->Size_ == 4 && v.typ_->PtrBytes )
      {
        if ( (v.flag & 0x80) != 0 )
        {
          ptr = *(runtime_hchan_0 **)v.ptr;
        }
        else
        {
          ptr = (runtime_hchan_0 *)v.ptr;
        }

        return internal_reflectlite_chanlen(ptr);
      }

LABEL_x9A4:
      cb._type = (internal_abi_Type *)&RTYPE_string;
      cb.data = &sCanTCallPointe;
      runtime_gopanic(cb);
    }

    goto LABEL_x954;
  }

  if ( v3 != 21 )
  {
    if ( v3 == 23 )
    {
      return *((_DWORD *)v.ptr + 1);
    }

    if ( v3 == 24 )
    {
      return *((_DWORD *)v.ptr + 1);
    }

LABEL_x954:
    c.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    *((_DWORD *)c.data + 1) = 17;
    *(_DWORD *)c.data = "reflect.Value.Len";
    *((_BYTE *)c.data + 8) = v.flag & 0x1F;
    c._type = &RTYPE__ptr_internal_reflectlite_ValueError;
    runtime_gopanic(c);

LABEL_x990:
    ca._type = (internal_abi_Type *)&RTYPE_string;
    ca.data = &sCanTCallPointe;
    runtime_gopanic(ca);
    goto LABEL_x9A4;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
    goto LABEL_x990;
  }

  if ( (v.flag & 0x80) != 0 )
  {
    v5 = *(runtime_hmap **)v.ptr;
  }
  else
  {
    v5 = (runtime_hmap *)v.ptr;
  }

  return internal_reflectlite_maplen(v5);
}
