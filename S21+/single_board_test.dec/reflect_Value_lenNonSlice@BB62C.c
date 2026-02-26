// reflect.Value.lenNonSlice
int __gostk reflect_Value_lenNonSlice(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r1
  runtime_hchan_0 *ptr; // r0
  runtime_hmap *v5; // r0
  unsigned int v6; // r1
  uintptr PtrBytes; // r2
  uintptr Size; // r0
  interface__0 c; // [sp+4h] [bp-10h]
  interface__0 ca; // [sp+4h] [bp-10h]
  interface__0 cb; // [sp+4h] [bp-10h]
  interface__0 cc; // [sp+4h] [bp-10h]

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

        return reflect_chanlen(ptr);
      }

LABEL_xB880:
      cc._type = (internal_abi_Type *)&RTYPE_string;
      cc.data = &sCanTCallPointe;
      runtime_gopanic(cc);
    }

    goto LABEL_xB820;
  }

  if ( v3 != 21 )
  {
    if ( v3 != 22 )
    {
      if ( v3 == 24 )
      {
        return *((_DWORD *)v.ptr + 1);
      }

LABEL_xB820:
      c.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)c.data + 1) = 17;
      *(_DWORD *)c.data = "reflect.Value.Len";
      *((_DWORD *)c.data + 2) = v.flag & 0x1F;
      c._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(c);
      goto LABEL_xB858;
    }

    v6 = v.typ_->Kind_ & 0x1F;
    if ( v6 > 18 )
    {
      switch ( v6 )
      {
        case 21u:
          PtrBytes = v.typ_[1].PtrBytes;
          goto LABEL_xB778;

        case 22u:
          PtrBytes = v.typ_[1].Size_;
          goto LABEL_xB778;

        case 23u:
          PtrBytes = v.typ_[1].Size_;
          goto LABEL_xB778;
      }
    }
    else
    {
      if ( v6 == 17 )
      {
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xB778;
      }

      if ( v6 == 18 )
      {
        PtrBytes = v.typ_[1].Size_;
        goto LABEL_xB778;
      }
    }

    PtrBytes = 0;

LABEL_xB778:
    if ( (*(_BYTE *)(PtrBytes + 15) & 0x1F) != 17 )
    {
LABEL_xB858:
      ca._type = (internal_abi_Type *)&RTYPE_string;
      ca.data = &sReflectCallOfR;
      runtime_gopanic(ca);

LABEL_xB86C:
      cb._type = (internal_abi_Type *)&RTYPE_string;
      cb.data = &sCanTCallPointe;
      runtime_gopanic(cb);
      goto LABEL_xB880;
    }

    if ( v6 > 18 )
    {
      switch ( v6 )
      {
        case 21u:
          Size = v.typ_[1].PtrBytes;
          goto LABEL_xB7E4;

        case 22u:
          Size = v.typ_[1].Size_;
          goto LABEL_xB7E4;

        case 23u:
          Size = v.typ_[1].Size_;
          goto LABEL_xB7E4;
      }
    }
    else
    {
      if ( v6 == 17 )
      {
        Size = v.typ_[1].Size_;

LABEL_xB7E4:
        if ( (*(_BYTE *)(Size + 15) & 0x1F) == 17 )
        {
          return *(_DWORD *)(Size + 40);
        }
        else
        {
          return 0;
        }
      }

      if ( v6 == 18 )
      {
        Size = v.typ_[1].Size_;
        goto LABEL_xB7E4;
      }
    }

    Size = 0;
    goto LABEL_xB7E4;
  }

  if ( v.typ_->Size_ != 4 || !v.typ_->PtrBytes )
  {
    goto LABEL_xB86C;
  }

  if ( (v.flag & 0x80) != 0 )
  {
    v5 = *(runtime_hmap **)v.ptr;
  }
  else
  {
    v5 = (runtime_hmap *)v.ptr;
  }

  return reflect_maplen(v5);
}
