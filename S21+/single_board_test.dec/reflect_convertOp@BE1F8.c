// reflect.convertOp
funcreflect_Value_comma_reflect_Type_reflect_Value __gostk reflect_convertOp(internal_abi_Type *dst, internal_abi_Type *src)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *v4; // r0
  unsigned int v5; // r1
  internal_abi_Type *v6; // r1
  int v7; // r2
  int v8; // r2
  int v9; // r2
  _BOOL4 v10; // r2
  unsigned int v11; // r2
  uintptr PtrBytes; // r2
  int v13; // r2
  int v14; // r2
  char *Size; // r3
  unsigned int v16; // r5
  uintptr v17; // r5
  int v18; // r11
  unsigned int v19; // r2
  uintptr v20; // r2
  _BOOL4 v21; // r2
  unsigned int v22; // r2
  uintptr v23; // r2
  int v24; // r2
  internal_abi_Type *v25; // r0
  _BOOL4 v26; // r1
  internal_abi_Type *v27; // r1
  _BOOL4 v28; // r2
  internal_abi_Type *V; // [sp+8h] [bp-10h]
  __int32 cmpTags; // [sp+Ch] [bp-Ch]
  __int32 cmpTagsa; // [sp+Ch] [bp-Ch]
  __int32 cmpTagsb; // [sp+Ch] [bp-Ch]
  internal_abi_Type *v33; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = src;
  v5 = src->Kind_ & 0x1F;
  if ( v5 <= 14 )
  {
    if ( v5 - 2 <= 4 )
    {
      v6 = dst;
      v7 = dst->Kind_ & 0x1F;
      if ( (unsigned int)(v7 - 2) <= 10 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323364;
      }

      if ( (unsigned int)(v7 - 13) <= 1 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323368;
      }

      if ( v7 == 24 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_32336C;
      }

      goto LABEL_xE704;
    }

    if ( v5 - 7 <= 5 )
    {
      v6 = dst;
      v8 = dst->Kind_ & 0x1F;
      if ( (unsigned int)(v8 - 2) <= 10 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323388;
      }

      if ( (unsigned int)(v8 - 13) <= 1 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_32338C;
      }

      if ( v8 == 24 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)&off_323390;
      }

      goto LABEL_xE704;
    }

    if ( v5 >= 13 )
    {
      v6 = dst;
      v9 = dst->Kind_ & 0x1F;
      if ( (unsigned int)(v9 - 2) <= 4 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323358;
      }

      if ( (unsigned int)(v9 - 7) <= 5 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_32335C;
      }

      if ( (unsigned int)(v9 - 13) <= 1 )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323354;
      }

      goto LABEL_xE704;
    }

LABEL_xE700:
    v6 = dst;
    goto LABEL_xE704;
  }

  if ( v5 > 18 )
  {
    if ( v5 == 23 )
    {
      v6 = dst;
      if ( (dst->Kind_ & 0x1F) == 24 )
      {
        cmpTags = reflect__ptr_rtype_PkgPath((reflect_rtype *)src[1].Size_).len;
        v6 = dst;
        v10 = cmpTags == 0;
        v4 = src;
      }
      else
      {
        v10 = 0;
      }

      if ( !v10 )
      {
        goto LABEL_xE498;
      }

      v11 = v4->Kind_ & 0x1F;
      if ( v11 > 18 )
      {
        switch ( v11 )
        {
          case 21u:
            PtrBytes = v4[1].PtrBytes;
            goto LABEL_xE468;

          case 22u:
            PtrBytes = v4[1].Size_;
            goto LABEL_xE468;

          case 23u:
            PtrBytes = v4[1].Size_;
            goto LABEL_xE468;
        }
      }
      else
      {
        if ( v11 == 17 )
        {
          PtrBytes = v4[1].Size_;

LABEL_xE468:
          v13 = *(_BYTE *)(PtrBytes + 15) & 0x1F;
          if ( v13 == 5 )
          {
            return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323370;
          }

          if ( v13 == 8 )
          {
            return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323348;
          }

LABEL_xE498:
          v14 = v6->Kind_ & 0x1F;
          if ( v14 != 22 )
          {
            goto LABEL_xE594;
          }

          Size = (char *)v6[1].Size_;
          if ( (Size[15] & 0x1F) != 17 )
          {
            goto LABEL_xE594;
          }

          v16 = v4->Kind_ & 0x1F;
          if ( v16 > 18 )
          {
            switch ( v16 )
            {
              case 21u:
                v17 = v4[1].PtrBytes;
                goto LABEL_xE520;

              case 22u:
                v17 = v4[1].Size_;
                goto LABEL_xE520;

              case 23u:
                v17 = v4[1].Size_;
                goto LABEL_xE520;
            }
          }
          else
          {
            if ( v16 == 17 )
            {
              v17 = v4[1].Size_;
              goto LABEL_xE520;
            }

            if ( v16 == 18 )
            {
              v17 = v4[1].Size_;
              goto LABEL_xE520;
            }
          }

          v17 = 0;

LABEL_xE520:
          v18 = *Size;
          if ( v17 == *((_DWORD *)Size + 8) )
          {
            return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323378;
          }

LABEL_xE594:
          if ( v14 != 17 )
          {
            goto LABEL_xE704;
          }

          v19 = v4->Kind_ & 0x1F;
          if ( v19 > 18 )
          {
            switch ( v19 )
            {
              case 21u:
                v20 = v4[1].PtrBytes;
                goto LABEL_xE600;

              case 22u:
                v20 = v4[1].Size_;
                goto LABEL_xE600;

              case 23u:
                v20 = v4[1].Size_;
                goto LABEL_xE600;
            }
          }
          else
          {
            if ( v19 == 17 )
            {
              v20 = v4[1].Size_;
              goto LABEL_xE600;
            }

            if ( v19 == 18 )
            {
              v20 = v4[1].Size_;
              goto LABEL_xE600;
            }
          }

          v20 = 0;

LABEL_xE600:
          if ( v20 == v6[1].Size_ )
          {
            return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323374;
          }

          goto LABEL_xE704;
        }

        if ( v11 == 18 )
        {
          PtrBytes = v4[1].Size_;
          goto LABEL_xE468;
        }
      }

      PtrBytes = 0;
      goto LABEL_xE468;
    }

    if ( v5 != 24 )
    {
      goto LABEL_xE700;
    }

    v6 = dst;
    if ( (dst->Kind_ & 0x1F) == 23 )
    {
      cmpTagsa = reflect__ptr_rtype_PkgPath((reflect_rtype *)dst[1].Size_).len;
      v6 = dst;
      v21 = cmpTagsa == 0;
      v4 = src;
    }
    else
    {
      v21 = 0;
    }

    if ( !v21 )
    {
      goto LABEL_xE704;
    }

    v22 = v6->Kind_ & 0x1F;
    if ( v22 > 18 )
    {
      switch ( v22 )
      {
        case 21u:
          v23 = v6[1].PtrBytes;
          goto LABEL_xE6D0;

        case 22u:
          v23 = v6[1].Size_;
          goto LABEL_xE6D0;

        case 23u:
          v23 = v6[1].Size_;
          goto LABEL_xE6D0;
      }
    }
    else
    {
      if ( v22 == 17 )
      {
        v23 = v6[1].Size_;

LABEL_xE6D0:
        v24 = *(_BYTE *)(v23 + 15) & 0x1F;
        if ( v24 == 5 )
        {
          return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323380;
        }

        if ( v24 == 8 )
        {
          return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_32337C;
        }

        goto LABEL_xE704;
      }

      if ( v22 == 18 )
      {
        v23 = v6[1].Size_;
        goto LABEL_xE6D0;
      }
    }

    v23 = 0;
    goto LABEL_xE6D0;
  }

  if ( v5 > 16 )
  {
    if ( v5 != 18 )
    {
      goto LABEL_xE700;
    }

    v6 = dst;
    if ( (dst->Kind_ & 0x1F) == 18 )
    {
      if ( reflect_specialChannelAssignability(dst, src) )
      {
        return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323350;
      }

      v4 = src;
      v6 = dst;
    }
  }
  else
  {
    v6 = dst;
    if ( (dst->Kind_ & 0x1Fu) - 15 <= 1 )
    {
      return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_32334C;
    }
  }

LABEL_xE704:
  if ( reflect_haveIdenticalUnderlyingType(v6, v4, 0) )
  {
    return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323350;
  }

  v25 = dst;
  if ( (dst->Kind_ & 0x1F) == 22 )
  {
    v26 = reflect__ptr_rtype_Name((reflect_rtype *)dst).len == 0;
    v25 = dst;
  }
  else
  {
    v26 = 0;
  }

  if ( v26 )
  {
    v27 = src;
    if ( (src->Kind_ & 0x1F) == 22 )
    {
      cmpTagsb = reflect__ptr_rtype_Name((reflect_rtype *)src).len;
      v27 = src;
      v28 = cmpTagsb == 0;
      v25 = dst;
    }
    else
    {
      v28 = 0;
    }
  }
  else
  {
    v27 = src;
    v28 = 0;
  }

  if ( v28 )
  {
    v33 = reflect_elem(v25);
    V = reflect_elem(src);
    if ( reflect_haveIdenticalUnderlyingType(v33, V, 0) )
    {
      return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323350;
    }

    v25 = dst;
    v27 = src;
  }

  if ( !reflect_implements(v25, v27) )
  {
    return nullptr;
  }

  if ( (src->Kind_ & 0x1F) == 20 )
  {
    return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323360;
  }

  return (funcreflect_Value_comma_reflect_Type_reflect_Value)off_323384;
}
