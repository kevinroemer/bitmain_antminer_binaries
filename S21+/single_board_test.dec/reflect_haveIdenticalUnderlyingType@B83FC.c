// reflect.haveIdenticalUnderlyingType
bool __gostk reflect_haveIdenticalUnderlyingType(internal_abi_Type *T, internal_abi_Type *V, bool cmpTags)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // r4
  internal_abi_Type *v6; // r5
  unsigned int v7; // r7
  internal_abi_Kind Kind; // r8
  unsigned int v9; // r0
  internal_abi_Type *Size; // r0
  unsigned int v13; // r1
  internal_abi_Type *PtrBytes; // r0
  unsigned int v15; // r2
  internal_abi_Type *v16; // r1
  internal_abi_Type *v18; // r1
  internal_abi_Type *v19; // r2
  signed __int32 Hash; // r3
  internal_abi_Type *v21; // r4
  uint32 v22; // r0
  int v23; // r0
  unsigned int Size_low; // r2
  int v25; // r1
  internal_abi_Type *v26; // r6
  int v27; // r1
  unsigned int v28; // r2
  char *v29; // r7
  unsigned int v30; // r0
  __int16 Size_high; // r2
  int v32; // r1
  unsigned int v33; // r3
  unsigned __int16 v34; // r2
  char *v35; // r6
  unsigned int v36; // r1
  char *v37; // r2
  internal_abi_Type *v38; // r2
  unsigned int v39; // r3
  char *v40; // r6
  int v41; // r1
  unsigned int v42; // r6
  unsigned __int16 v43; // r3
  char *v44; // r7
  int v45; // r1
  int v46; // r0
  int v47; // r0
  int v48; // r1
  __int32 len; // [sp+Ch] [bp-34h]
  __int32 v50; // [sp+Ch] [bp-34h]
  __int32 v51; // [sp+Ch] [bp-34h]
  char v52; // [sp+10h] [bp-30h]
  bool haveIdenticalType; // [sp+10h] [bp-30h]
  uint32 v54; // [sp+14h] [bp-2Ch]
  unsigned int v55; // [sp+18h] [bp-28h]
  int i; // [sp+1Ch] [bp-24h]
  int v57; // [sp+24h] [bp-1Ch]
  signed __int32 v58; // [sp+28h] [bp-18h]
  internal_abi_StructField *tf; // [sp+2Ch] [bp-14h]
  internal_abi_StructField *vf; // [sp+30h] [bp-10h]
  uintptr v61; // [sp+34h] [bp-Ch]
  uintptr v62; // [sp+38h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = V;
  v6 = T;
  if ( V == T )
  {
    return 1;
  }

  v7 = T->Kind_ & 0x1F;
  Kind = V->Kind_;
  if ( (Kind & 0x1F) != v7 )
  {
    return 0;
  }

  if ( (T->Kind_ & 0x1F) == 0 )
  {
    return 0;
  }

  if ( v7 <= 16 || v7 == 24 || v7 == 26 )
  {
    return 1;
  }

  if ( v7 <= 19 )
  {
    if ( v7 == 17 )
    {
      return V[1].Hash == T[1].Hash
          && reflect_haveIdenticalType((internal_abi_Type *)T[1].Size_, (internal_abi_Type *)V[1].Size_, cmpTags);
    }

    else if ( v7 == 18 )
    {
      return T[1].PtrBytes == V[1].PtrBytes
          && reflect_haveIdenticalType((internal_abi_Type *)T[1].Size_, (internal_abi_Type *)V[1].Size_, cmpTags);
    }

    else if ( HIWORD(T[1].Size_) == HIWORD(V[1].Size_) && LOWORD(V[1].Size_) == LOWORD(T[1].Size_) )
    {
      v9 = 0;
      while ( 1 )
      {
        Size_low = LOWORD(v6[1].Size_);
        if ( (int)v9 >= (int)Size_low )
        {
          break;
        }

        if ( (v6->TFlag & 1) != 0 )
        {
          v25 = 52;
        }
        else
        {
          v25 = 36;
        }

        LOWORD(v6[1].Size_);
        if ( v9 >= Size_low )
        {
          v48 = LOWORD(v6[1].Size_);
          runtime_panicIndex();
        }

        v26 = *(internal_abi_Type **)((char *)&v6->Size_ + 4 * v9 + v25);
        if ( (v5->TFlag & 1) != 0 )
        {
          v27 = 52;
        }
        else
        {
          v27 = 36;
        }

        if ( LOWORD(v5[1].Size_) )
        {
          v28 = LOWORD(v5[1].Size_);
          v29 = (char *)v5 + v27;
        }
        else
        {
          v28 = 0;
          v29 = nullptr;
        }

        if ( v28 <= v9 )
        {
          runtime_panicIndex();
        }

        i = v9;
        if ( !reflect_haveIdenticalType(v26, *(internal_abi_Type **)&v29[4 * v9], cmpTags) )
        {
          return 0;
        }

        v9 = i + 1;
        v6 = T;
        v5 = V;
      }

      v30 = 0;
      while ( 1 )
      {
        Size_high = HIWORD(v6[1].Size_);
        if ( (int)v30 >= (Size_high & 0x7FFF) )
        {
          break;
        }

        if ( (v6->TFlag & 1) != 0 )
        {
          v32 = 52;
        }
        else
        {
          v32 = 36;
        }

        v33 = LOWORD(v6[1].Size_);
        v34 = v33 + (Size_high & 0x7FFF);
        v35 = (char *)v6 + v32;
        if ( v33 > v34 )
        {
          v47 = LOWORD(v6[1].Size_);
          runtime_panicSlice3C();
        }

        v36 = v34 - v33;
        v37 = &v35[((int)(v33 - v34) >> 31) & (4 * v33)];
        if ( v30 >= v36 )
        {
          runtime_panicIndex();
        }

        v38 = *(internal_abi_Type **)&v37[4 * v30];
        if ( (v5[1].Size_ & 0x7FFF0000) != 0 )
        {
          if ( (v5->TFlag & 1) != 0 )
          {
            v41 = 52;
          }
          else
          {
            v41 = 36;
          }

          v42 = LOWORD(v5[1].Size_);
          v43 = v42 + (HIWORD(v5[1].Size_) & 0x7FFF);
          v44 = (char *)v5 + v41;
          v45 = v43;
          if ( v42 > v43 )
          {
            v46 = LOWORD(v5[1].Size_);
            runtime_panicSlice3C();
          }

          v39 = v43 - v42;
          v40 = &v44[((int)(v42 - v45) >> 31) & (4 * v42)];
        }
        else
        {
          v39 = 0;
          v40 = nullptr;
        }

        if ( v39 <= v30 )
        {
          runtime_panicIndex();
        }

        v55 = v30;
        if ( !reflect_haveIdenticalType(v38, *(internal_abi_Type **)&v40[4 * v30], cmpTags) )
        {
          return 0;
        }

        v30 = v55 + 1;
        v6 = T;
        v5 = V;
      }

      return 1;
    }
    else
    {
      return 0;
    }
  }

  if ( v7 <= 21 )
  {
    if ( v7 == 20 )
    {
      return !T[1].Hash && !V[1].Hash;
    }

    if ( (Kind & 0x1F) == 21 )
    {
      Size = (internal_abi_Type *)V[1].Size_;
    }
    else
    {
      Size = nullptr;
    }

    if ( !reflect_haveIdenticalType((internal_abi_Type *)T[1].Size_, Size, cmpTags) )
    {
      return 0;
    }

    v13 = T->Kind_ & 0x1F;
    if ( v13 > 18 )
    {
      switch ( v13 )
      {
        case 21u:
          PtrBytes = (internal_abi_Type *)T[1].PtrBytes;
          goto LABEL_x860C;

        case 22u:
          PtrBytes = (internal_abi_Type *)T[1].Size_;
          goto LABEL_x860C;

        case 23u:
          PtrBytes = (internal_abi_Type *)T[1].Size_;
          goto LABEL_x860C;
      }
    }
    else
    {
      if ( v13 == 17 )
      {
        PtrBytes = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x860C;
      }

      if ( v13 == 18 )
      {
        PtrBytes = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x860C;
      }
    }

    PtrBytes = nullptr;

LABEL_x860C:
    v15 = V->Kind_ & 0x1F;
    if ( v15 > 18 )
    {
      switch ( v15 )
      {
        case 21u:
          v16 = (internal_abi_Type *)V[1].PtrBytes;
          return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);

        case 22u:
          v16 = (internal_abi_Type *)V[1].Size_;
          return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);

        case 23u:
          v16 = (internal_abi_Type *)V[1].Size_;
          return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);
      }
    }
    else
    {
      if ( v15 == 17 )
      {
        v16 = (internal_abi_Type *)V[1].Size_;
        return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);
      }

      if ( v15 == 18 )
      {
        v16 = (internal_abi_Type *)V[1].Size_;
        return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);
      }
    }

    v16 = nullptr;
    return reflect_haveIdenticalType(PtrBytes, v16, cmpTags);
  }

  if ( v7 <= 23 )
  {
    if ( (Kind & 0x1F) == 22 )
    {
      v18 = (internal_abi_Type *)V[1].Size_;
    }

    else if ( (Kind & 0x1F) == 23 )
    {
      v18 = (internal_abi_Type *)V[1].Size_;
    }
    else
    {
      v18 = nullptr;
    }

    return reflect_haveIdenticalType((internal_abi_Type *)T[1].Size_, v18, cmpTags);
  }

  if ( v7 != 25 )
  {
    return 0;
  }

  if ( T[1].Hash != V[1].Hash )
  {
    return 0;
  }

  len = internal_abi_Name_Name((internal_abi_Name)T[1].Size_).len;
  if ( len != internal_abi_Name_Name((internal_abi_Name)V[1].Size_).len )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v52 )
  {
    return 0;
  }

  v19 = T;
  Hash = T[1].Hash;
  v58 = Hash;
  v21 = V;
  v22 = 0;
  while ( (int)v22 < Hash )
  {
    if ( v22 >= v19[1].Hash )
    {
      runtime_panicIndex();
    }

    if ( v22 >= v21[1].Hash )
    {
      runtime_panicIndex();
    }

    v62 = v19[1].PtrBytes;
    v57 = 3 * v22;
    v54 = v22;
    tf = (internal_abi_StructField *)(v62 + 12 * v22);
    v61 = v21[1].PtrBytes;
    v50 = internal_abi_Name_Name(tf->Name).len;
    vf = (internal_abi_StructField *)(v61 + 4 * v57);
    if ( v50 != internal_abi_Name_Name(vf->Name).len )
    {
      return 0;
    }

    runtime_memequal();
    haveIdenticalType = reflect_haveIdenticalType(tf->Typ, vf->Typ, cmpTags);
    if ( !haveIdenticalType )
    {
      return 0;
    }

    if ( cmpTags )
    {
      v51 = internal_abi_Name_Tag(*(internal_abi_Name *)(v62 + 4 * v57)).len;
      if ( v51 == internal_abi_Name_Tag(*(internal_abi_Name *)(v61 + 4 * v57)).len )
      {
        runtime_memequal();
        v23 = !haveIdenticalType;
      }
      else
      {
        v23 = 1;
      }

      if ( v23 )
      {
        return 0;
      }
    }

    if ( vf->Offset != tf->Offset )
    {
      return 0;
    }

    **(_BYTE **)(v61 + 4 * v57);
    if ( ((**(_BYTE **)(v62 + 4 * v57) & 8) != 0) != ((**(_BYTE **)(v61 + 4 * v57) & 8) != 0) )
    {
      return 0;
    }

    v22 = v54 + 1;
    Hash = v58;
    v21 = V;
    v19 = T;
  }

  return 1;
}
