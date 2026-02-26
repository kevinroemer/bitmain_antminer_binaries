// internal/reflectlite.haveIdenticalUnderlyingType
bool __gostk internal_reflectlite_haveIdenticalUnderlyingType(internal_abi_Type *T, internal_abi_Type *V, bool cmpTags)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // r4
  internal_abi_Type *v6; // r5
  unsigned int v7; // r7
  int v8; // r8
  unsigned int v9; // r0
  unsigned int v10; // r0
  uintptr PtrBytes; // r1
  unsigned int v12; // r2
  uintptr v13; // r3
  internal_abi_Type *Size; // r1
  bool v15; // cc
  internal_abi_Type *v16; // r0
  internal_abi_Type *v19; // r0
  unsigned int v20; // r1
  internal_abi_Type *v21; // r0
  unsigned int v22; // r2
  internal_abi_Type *v23; // r1
  internal_abi_Type *v25; // r1
  internal_abi_Type *v26; // r2
  signed __int32 Hash; // r3
  internal_abi_Type *v28; // r4
  uint32 v29; // r0
  uintptr v30; // r5
  int v31; // r0
  unsigned int Size_low; // r2
  int v33; // r1
  internal_abi_Type *v34; // r6
  int v35; // r1
  unsigned int v36; // r2
  char *v37; // r7
  unsigned int v38; // r0
  __int16 Size_high; // r2
  int v40; // r1
  unsigned int v41; // r3
  unsigned __int16 v42; // r2
  char *v43; // r6
  unsigned int v44; // r1
  char *v45; // r2
  internal_abi_Type *v46; // r2
  unsigned int v47; // r3
  char *v48; // r6
  int v49; // r1
  unsigned int v50; // r6
  unsigned __int16 v51; // r3
  char *v52; // r7
  int v53; // r1
  int v54; // r0
  int v55; // r0
  int v56; // r1
  __int32 len; // [sp+Ch] [bp-34h]
  __int32 v58; // [sp+Ch] [bp-34h]
  __int32 v59; // [sp+Ch] [bp-34h]
  char v60; // [sp+10h] [bp-30h]
  bool haveIdenticalType; // [sp+10h] [bp-30h]
  uint32 v62; // [sp+14h] [bp-2Ch]
  unsigned int v63; // [sp+18h] [bp-28h]
  int i; // [sp+1Ch] [bp-24h]
  int v65; // [sp+24h] [bp-1Ch]
  signed __int32 v66; // [sp+28h] [bp-18h]
  internal_abi_StructField *tf; // [sp+2Ch] [bp-14h]
  internal_abi_StructField *vf; // [sp+30h] [bp-10h]
  uintptr v69; // [sp+34h] [bp-Ch]
  uintptr v70; // [sp+38h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = V;
  v6 = T;
  if ( V == T )
  {
    return 1;
  }

  v7 = T->Kind_ & 0x1F;
  v8 = V->Kind_ & 0x1F;
  if ( v7 != v8 )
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
          && internal_reflectlite_haveIdenticalType(
               (internal_abi_Type *)T[1].Size_,
               (internal_abi_Type *)V[1].Size_,
               cmpTags);
    }

    if ( v7 != 18 )
    {
      if ( HIWORD(T[1].Size_) != HIWORD(V[1].Size_) || LOWORD(V[1].Size_) != LOWORD(T[1].Size_) )
      {
        return 0;
      }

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
          v33 = 52;
        }
        else
        {
          v33 = 36;
        }

        LOWORD(v6[1].Size_);
        if ( v9 >= Size_low )
        {
          v56 = LOWORD(v6[1].Size_);
          runtime_panicIndex();
        }

        v34 = *(internal_abi_Type **)((char *)&v6->Size_ + 4 * v9 + v33);
        if ( (v5->TFlag & 1) != 0 )
        {
          v35 = 52;
        }
        else
        {
          v35 = 36;
        }

        if ( LOWORD(v5[1].Size_) )
        {
          v36 = LOWORD(v5[1].Size_);
          v37 = (char *)v5 + v35;
        }
        else
        {
          v36 = 0;
          v37 = nullptr;
        }

        if ( v36 <= v9 )
        {
          runtime_panicIndex();
        }

        i = v9;
        if ( !internal_reflectlite_haveIdenticalType(v34, *(internal_abi_Type **)&v37[4 * v9], cmpTags) )
        {
          return 0;
        }

        v9 = i + 1;
        v6 = T;
        v5 = V;
      }

      v38 = 0;
      while ( 1 )
      {
        Size_high = HIWORD(v6[1].Size_);
        if ( (int)v38 >= (Size_high & 0x7FFF) )
        {
          break;
        }

        if ( (v6->TFlag & 1) != 0 )
        {
          v40 = 52;
        }
        else
        {
          v40 = 36;
        }

        v41 = LOWORD(v6[1].Size_);
        v42 = v41 + (Size_high & 0x7FFF);
        v43 = (char *)v6 + v40;
        if ( v41 > v42 )
        {
          v55 = LOWORD(v6[1].Size_);
          runtime_panicSlice3C();
        }

        v44 = v42 - v41;
        v45 = &v43[((int)(v41 - v42) >> 31) & (4 * v41)];
        if ( v38 >= v44 )
        {
          runtime_panicIndex();
        }

        v46 = *(internal_abi_Type **)&v45[4 * v38];
        if ( (v5[1].Size_ & 0x7FFF0000) != 0 )
        {
          if ( (v5->TFlag & 1) != 0 )
          {
            v49 = 52;
          }
          else
          {
            v49 = 36;
          }

          v50 = LOWORD(v5[1].Size_);
          v51 = v50 + (HIWORD(v5[1].Size_) & 0x7FFF);
          v52 = (char *)v5 + v49;
          v53 = v51;
          if ( v50 > v51 )
          {
            v54 = LOWORD(v5[1].Size_);
            runtime_panicSlice3C();
          }

          v47 = v51 - v50;
          v48 = &v52[((int)(v50 - v53) >> 31) & (4 * v50)];
        }
        else
        {
          v47 = 0;
          v48 = nullptr;
        }

        if ( v47 <= v38 )
        {
          runtime_panicIndex();
        }

        v63 = v38;
        if ( !internal_reflectlite_haveIdenticalType(v46, *(internal_abi_Type **)&v48[4 * v38], cmpTags) )
        {
          return 0;
        }

        v38 = v63 + 1;
        v6 = T;
        v5 = V;
      }

      return 1;
    }

    if ( V[1].PtrBytes == 3 )
    {
      if ( internal_reflectlite_haveIdenticalType(
             (internal_abi_Type *)T[1].Size_,
             (internal_abi_Type *)V[1].Size_,
             cmpTags) )
      {
        return 1;
      }

      v5 = V;
      v6 = T;
    }

    v10 = v5->Kind_ & 0x1F;
    if ( v10 == 18 )
    {
      PtrBytes = v5[1].PtrBytes;
    }
    else
    {
      PtrBytes = 0;
    }

    v12 = v6->Kind_ & 0x1F;
    if ( v12 == 18 )
    {
      v13 = v6[1].PtrBytes;
    }
    else
    {
      v13 = 0;
    }

    if ( PtrBytes != v13 )
    {
      return 0;
    }

    if ( v12 > 18 )
    {
      switch ( v12 )
      {
        case 21u:
          Size = (internal_abi_Type *)v6[1].PtrBytes;
          v15 = v10 > 18;
          goto LABEL_x4860;

        case 22u:
          Size = (internal_abi_Type *)v6[1].Size_;
          v15 = v10 > 18;
          goto LABEL_x4860;

        case 23u:
          Size = (internal_abi_Type *)v6[1].Size_;
          v15 = v10 > 18;
          goto LABEL_x4860;
      }

      v15 = v10 > 18;
    }
    else
    {
      if ( v12 == 17 )
      {
        Size = (internal_abi_Type *)v6[1].Size_;
        v15 = v10 > 18;
        goto LABEL_x4860;
      }

      if ( v12 == 18 )
      {
        Size = (internal_abi_Type *)v6[1].Size_;
        v15 = v10 > 18;
        goto LABEL_x4860;
      }

      v15 = v10 > 18;
    }

    Size = nullptr;

LABEL_x4860:
    if ( v15 )
    {
      switch ( v10 )
      {
        case 21u:
          v16 = (internal_abi_Type *)v5[1].PtrBytes;
          return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);

        case 22u:
          v16 = (internal_abi_Type *)v5[1].Size_;
          return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);

        case 23u:
          v16 = (internal_abi_Type *)v5[1].Size_;
          return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);
      }
    }
    else
    {
      if ( v10 == 17 )
      {
        v16 = (internal_abi_Type *)v5[1].Size_;
        return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);
      }

      if ( v10 == 18 )
      {
        v16 = (internal_abi_Type *)v5[1].Size_;
        return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);
      }
    }

    v16 = nullptr;
    return internal_reflectlite_haveIdenticalType(Size, v16, cmpTags);
  }

  if ( v7 <= 21 )
  {
    if ( v7 == 20 )
    {
      return !T[1].Hash && !V[1].Hash;
    }

    if ( v8 == 21 )
    {
      v19 = (internal_abi_Type *)V[1].Size_;
    }
    else
    {
      v19 = nullptr;
    }

    if ( !internal_reflectlite_haveIdenticalType((internal_abi_Type *)T[1].Size_, v19, cmpTags) )
    {
      return 0;
    }

    v20 = T->Kind_ & 0x1F;
    if ( v20 > 18 )
    {
      switch ( v20 )
      {
        case 21u:
          v21 = (internal_abi_Type *)T[1].PtrBytes;
          goto LABEL_x4A0C;

        case 22u:
          v21 = (internal_abi_Type *)T[1].Size_;
          goto LABEL_x4A0C;

        case 23u:
          v21 = (internal_abi_Type *)T[1].Size_;
          goto LABEL_x4A0C;
      }
    }
    else
    {
      if ( v20 == 17 )
      {
        v21 = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x4A0C;
      }

      if ( v20 == 18 )
      {
        v21 = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x4A0C;
      }
    }

    v21 = nullptr;

LABEL_x4A0C:
    v22 = V->Kind_ & 0x1F;
    if ( v22 > 18 )
    {
      switch ( v22 )
      {
        case 21u:
          v23 = (internal_abi_Type *)V[1].PtrBytes;
          return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);

        case 22u:
          v23 = (internal_abi_Type *)V[1].Size_;
          return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);

        case 23u:
          v23 = (internal_abi_Type *)V[1].Size_;
          return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);
      }
    }
    else
    {
      if ( v22 == 17 )
      {
        v23 = (internal_abi_Type *)V[1].Size_;
        return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);
      }

      if ( v22 == 18 )
      {
        v23 = (internal_abi_Type *)V[1].Size_;
        return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);
      }
    }

    v23 = nullptr;
    return internal_reflectlite_haveIdenticalType(v21, v23, cmpTags);
  }

  if ( v7 <= 23 )
  {
    if ( v8 == 22 )
    {
      v25 = (internal_abi_Type *)V[1].Size_;
    }

    else if ( v8 == 23 )
    {
      v25 = (internal_abi_Type *)V[1].Size_;
    }
    else
    {
      v25 = nullptr;
    }

    return internal_reflectlite_haveIdenticalType((internal_abi_Type *)T[1].Size_, v25, cmpTags);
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
  if ( !v60 )
  {
    return 0;
  }

  v26 = T;
  Hash = T[1].Hash;
  v66 = Hash;
  v28 = V;
  v29 = 0;
  while ( (int)v29 < Hash )
  {
    if ( v29 >= v26[1].Hash )
    {
      runtime_panicIndex();
    }

    v30 = v26[1].PtrBytes;
    if ( v29 >= v28[1].Hash )
    {
      runtime_panicIndex();
    }

    v65 = 3 * v29;
    v70 = v26[1].PtrBytes;
    v62 = v29;
    tf = (internal_abi_StructField *)(v30 + 12 * v29);
    v69 = v28[1].PtrBytes;
    v58 = internal_abi_Name_Name(tf->Name).len;
    vf = (internal_abi_StructField *)(v69 + 4 * v65);
    if ( internal_abi_Name_Name(vf->Name).len != v58 )
    {
      return 0;
    }

    runtime_memequal();
    haveIdenticalType = internal_reflectlite_haveIdenticalType(tf->Typ, vf->Typ, cmpTags);
    if ( !haveIdenticalType )
    {
      return 0;
    }

    if ( cmpTags )
    {
      v59 = internal_abi_Name_Tag(*(internal_abi_Name *)(v30 + 4 * v65)).len;
      if ( v59 == internal_abi_Name_Tag(*(internal_abi_Name *)(v69 + 4 * v65)).len )
      {
        runtime_memequal();
        v31 = !haveIdenticalType;
      }
      else
      {
        v31 = 1;
      }

      if ( v31 )
      {
        return 0;
      }
    }

    if ( vf->Offset != tf->Offset )
    {
      return 0;
    }

    **(_BYTE **)(v69 + 4 * v65);
    if ( ((**(_BYTE **)(v30 + 4 * v65) & 8) != 0) != ((**(_BYTE **)(v69 + 4 * v65) & 8) != 0) )
    {
      return 0;
    }

    v29 = v62 + 1;
    Hash = v66;
    v28 = V;
    v26 = T;
  }

  return 1;
}
