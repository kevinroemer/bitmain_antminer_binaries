// runtime.typesEqual
bool __gostk runtime_typesEqual(internal_abi_Type *t, internal_abi_Type *v, map_runtime__typePair_struct__0 seen)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  internal_abi_Kind Kind; // r2
  internal_abi_Type *v7; // r4
  internal_abi_Type *v8; // r5
  unsigned int v9; // r5
  internal_abi_Type *v10; // r6
  internal_abi_Type *v11; // r7
  unsigned int v12; // r7
  int v13; // r0
  int Size_low; // r2
  char *v15; // r5
  int v16; // r0
  unsigned int v17; // r7
  char *v18; // r8
  hash<runtime__typePair_comma_struct_> *v19; // r3
  int v20; // r0
  internal_abi_Type *v21; // r2
  signed __int32 Hash; // r3
  internal_abi_Type *v23; // r4
  uint32 v24; // r0
  internal_abi_Type *v28; // r2
  signed __int32 v29; // r3
  internal_abi_Type *v30; // r4
  uint32 v31; // r0
  uintptr v32; // r5
  signed int v33; // r2
  char *v34; // r4
  int v35; // r0
  unsigned int v36; // r5
  unsigned __int16 v37; // r2
  char *v38; // r4
  int v39; // r1
  __int16 Size_high; // r5
  unsigned int v41; // r5
  char *v42; // r6
  int v43; // r0
  unsigned int v44; // r7
  char *v45; // r6
  unsigned int v46; // r1
  signed int v47; // r0
  string v48; // [sp+4h] [bp-98h]
  string v49; // [sp+4h] [bp-98h]
  internal_abi_Name key; // [sp+Ch] [bp-90h]
  internal_abi_Name keya; // [sp+Ch] [bp-90h]
  void *keyb; // [sp+Ch] [bp-90h]
  void *keyc; // [sp+Ch] [bp-90h]
  void *keyd; // [sp+Ch] [bp-90h]
  void *keye; // [sp+Ch] [bp-90h]
  void *keyf; // [sp+Ch] [bp-90h]
  void *keyg; // [sp+Ch] [bp-90h]
  internal_abi_Type *keyh; // [sp+Ch] [bp-90h]
  char *v59; // [sp+10h] [bp-8Ch]
  internal_abi_Kind v60; // [sp+1Bh] [bp-81h]
  unsigned int v61; // [sp+1Ch] [bp-80h]
  signed int v62; // [sp+20h] [bp-7Ch]
  unsigned int v63; // [sp+24h] [bp-78h]
  int v64; // [sp+28h] [bp-74h]
  __int32 v65; // [sp+2Ch] [bp-70h]
  uint32 v66; // [sp+30h] [bp-6Ch]
  uint32 v67; // [sp+34h] [bp-68h]
  signed int v68; // [sp+38h] [bp-64h]
  int i; // [sp+3Ch] [bp-60h]
  int v70; // [sp+44h] [bp-58h]
  __int32 len; // [sp+48h] [bp-54h]
  uint32 v72; // [sp+48h] [bp-54h]
  unsigned int va; // [sp+4Ch] [bp-50h]
  char *v_4; // [sp+50h] [bp-4Ch]
  char *v75; // [sp+54h] [bp-48h]
  char *v76; // [sp+58h] [bp-44h]
  char *v77; // [sp+5Ch] [bp-40h]
  internal_abi_Imethod *vm; // [sp+64h] [bp-38h]
  internal_abi_StructField *vf; // [sp+68h] [bp-34h]
  internal_abi_Imethod *tm; // [sp+6Ch] [bp-30h]
  internal_abi_Type *tityp; // [sp+70h] [bp-2Ch]
  internal_abi_StructField *tf; // [sp+74h] [bp-28h]
  internal_abi_Name v83; // [sp+80h] [bp-1Ch]
  uintptr PtrBytes; // [sp+84h] [bp-18h]
  uintptr v85; // [sp+88h] [bp-14h]
  uintptr v86; // [sp+8Ch] [bp-10h]
  internal_abi_Name n; // [sp+90h] [bp-Ch]
  internal_abi_Type *v88; // [sp+94h] [bp-8h] BYREF
  internal_abi_Type *v89; // [sp+98h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v88 = t;
  v89 = v;
  if ( runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_runtime__typePair_struct_, (runtime_hmap *)seen, &v88)._r1 )
  {
    return 1;
  }

  v88 = t;
  v89 = v;
  v59 = (char *)runtime_mapassign(
                  (internal_abi_MapType *)&RTYPE_map_runtime__typePair_struct_,
                  (runtime_hmap *)seen,
                  &v88);
  v5 = *v59;
  if ( v == t )
  {
    return 1;
  }

  Kind = t->Kind_;
  if ( (Kind & 0x1F) != (v->Kind_ & 0x1F) )
  {
    return 0;
  }

  v60 = t->Kind_;
  va = Kind & 0x1F;
  len = runtime_rtype_string((runtime_rtype)t).len;
  if ( len != runtime_rtype_string((runtime_rtype)v).len )
  {
    return 0;
  }

  runtime_memequal();
  if ( !(_BYTE)v59 )
  {
    return 0;
  }

  v7 = t;
  if ( (t->TFlag & 1) == 0 )
  {
    v8 = nullptr;
    goto LABEL_xC8E8;
  }

  v9 = t->Kind_ & 0x1F;
  if ( v9 > 20 )
  {
    if ( v9 > 22 )
    {
      if ( v9 == 23 )
      {
        v8 = (internal_abi_Type *)((char *)t + 36);
        goto LABEL_xC8E8;
      }

      if ( v9 == 25 )
      {
        v8 = (internal_abi_Type *)((char *)t + 48);
        goto LABEL_xC8E8;
      }

      goto LABEL_xC8E4;
    }

    if ( v9 == 21 )
    {
      v8 = (internal_abi_Type *)((char *)t + 56);
    }
    else
    {
      v8 = (internal_abi_Type *)((char *)t + 36);
    }
  }
  else
  {
    if ( v9 <= 18 )
    {
      if ( v9 == 17 )
      {
        v8 = (internal_abi_Type *)((char *)t + 44);
        goto LABEL_xC8E8;
      }

      if ( v9 == 18 )
      {
        v8 = (internal_abi_Type *)((char *)t + 40);
        goto LABEL_xC8E8;
      }

LABEL_xC8E4:
      v8 = t + 1;
      goto LABEL_xC8E8;
    }

    if ( v9 == 19 )
    {
      v8 = (internal_abi_Type *)((char *)t + 36);
    }
    else
    {
      v8 = (internal_abi_Type *)((char *)t + 48);
    }
  }

LABEL_xC8E8:
  v10 = v;
  if ( (v->TFlag & 1) == 0 )
  {
    v11 = nullptr;
    goto LABEL_xC994;
  }

  v12 = v->Kind_ & 0x1F;
  if ( v12 > 20 )
  {
    if ( v12 > 22 )
    {
      if ( v12 == 23 )
      {
        v11 = (internal_abi_Type *)((char *)v + 36);
        goto LABEL_xC994;
      }

      if ( v12 == 25 )
      {
        v11 = (internal_abi_Type *)((char *)v + 48);
        goto LABEL_xC994;
      }

      goto LABEL_xC990;
    }

    if ( v12 == 21 )
    {
      v11 = (internal_abi_Type *)((char *)v + 56);
    }
    else
    {
      v11 = (internal_abi_Type *)((char *)v + 36);
    }
  }
  else
  {
    if ( v12 <= 18 )
    {
      if ( v12 == 17 )
      {
        v11 = (internal_abi_Type *)((char *)v + 44);
        goto LABEL_xC994;
      }

      if ( v12 == 18 )
      {
        v11 = (internal_abi_Type *)((char *)v + 40);
        goto LABEL_xC994;
      }

LABEL_xC990:
      v11 = v + 1;
      goto LABEL_xC994;
    }

    if ( v12 == 19 )
    {
      v11 = (internal_abi_Type *)((char *)v + 36);
    }
    else
    {
      v11 = (internal_abi_Type *)((char *)v + 48);
    }
  }

LABEL_xC994:
  if ( v8 )
  {
    if ( !v11 )
    {
      return 0;
    }

    key.Bytes = runtime_resolveNameOff(t, v8->Size_).Bytes;
    v65 = internal_abi_Name_Name(key).len;
    keya.Bytes = runtime_resolveNameOff(v, v11->Size_).Bytes;
    if ( internal_abi_Name_Name(keya).len != v65 )
    {
      return 0;
    }

    runtime_memequal();
    v7 = t;
    v10 = v;
  }

  else if ( v11 )
  {
    return 0;
  }

  if ( (v60 & 0x1F) == 0 )
  {
    goto LABEL_xCE44;
  }

  if ( va <= 16 )
  {
    return 1;
  }

  if ( va <= 21 )
  {
    if ( va <= 18 )
    {
      if ( va == 17 )
      {
        return runtime_typesEqual((internal_abi_Type *)v7[1].Size_, (internal_abi_Type *)v10[1].Size_, seen)
            && v[1].Hash == t[1].Hash;
      }
      else
      {
        return v10[1].PtrBytes == v7[1].PtrBytes
            && runtime_typesEqual((internal_abi_Type *)v7[1].Size_, (internal_abi_Type *)v10[1].Size_, seen);
      }
    }

    else if ( va == 19 )
    {
      if ( HIWORD(v7[1].Size_) == HIWORD(v10[1].Size_) && LOWORD(v10[1].Size_) == LOWORD(v7[1].Size_) )
      {
        if ( (v7->TFlag & 1) != 0 )
        {
          v13 = 52;
        }
        else
        {
          v13 = 36;
        }

        LOWORD(v7[1].Size_);
        if ( LOWORD(v7[1].Size_) )
        {
          Size_low = LOWORD(v7[1].Size_);
          v15 = (char *)v7 + v13;
        }
        else
        {
          Size_low = 0;
          v15 = nullptr;
        }

        if ( (v10->TFlag & 1) != 0 )
        {
          v16 = 52;
        }
        else
        {
          v16 = 36;
        }

        LOWORD(v10[1].Size_);
        if ( LOWORD(v10[1].Size_) )
        {
          v17 = LOWORD(v10[1].Size_);
          v18 = (char *)v10 + v16;
        }
        else
        {
          v17 = 0;
          v18 = nullptr;
        }

        v63 = v17;
        v64 = Size_low;
        v77 = v15;
        v76 = v18;
        v19 = seen;
        v20 = 0;
        while ( v20 < Size_low )
        {
          if ( v20 >= v17 )
          {
            runtime_panicIndex();
          }

          i = v20;
          if ( !runtime_typesEqual(*(internal_abi_Type **)&v15[4 * v20], *(internal_abi_Type **)&v18[4 * v20], v19) )
          {
            return 0;
          }

          v20 = i + 1;
          Size_low = v64;
          v19 = seen;
          v17 = v63;
          v18 = v76;
          v15 = v77;
          v7 = t;
          v10 = v;
        }

        if ( (v7[1].Size_ & 0x7FFF0000) != 0 )
        {
          if ( (v7->TFlag & 1) != 0 )
          {
            v35 = 52;
          }
          else
          {
            v35 = 36;
          }

          v36 = LOWORD(v7[1].Size_);
          v37 = v36 + (HIWORD(v7[1].Size_) & 0x7FFF);
          v38 = (char *)v7 + v35;
          v39 = v37;
          if ( v36 > v37 )
          {
            runtime_panicSlice3C();
          }

          v33 = v37 - v36;
          v34 = &v38[((int)(v36 - v39) >> 31) & (4 * v36)];
        }
        else
        {
          v33 = 0;
          v34 = nullptr;
        }

        Size_high = HIWORD(v10[1].Size_);
        if ( (Size_high & 0x7FFF) != 0 )
        {
          if ( (v10->TFlag & 1) != 0 )
          {
            v43 = 52;
          }
          else
          {
            v43 = 36;
          }

          v44 = LOWORD(v10[1].Size_);
          v45 = (char *)v10 + v43;
          v46 = (unsigned __int16)(v44 + (Size_high & 0x7FFF));
          if ( v44 > v46 )
          {
            runtime_panicSlice3C();
          }

          v41 = v46 - v44;
          v42 = &v45[((int)(v44 - v46) >> 31) & (4 * v44)];
        }
        else
        {
          v41 = 0;
          v42 = nullptr;
        }

        v62 = v33;
        v75 = v34;
        v61 = v41;
        v_4 = v42;
        v47 = 0;
        while ( v47 < v33 )
        {
          if ( v47 >= v41 )
          {
            runtime_panicIndex();
          }

          v68 = v47;
          if ( !runtime_typesEqual(*(internal_abi_Type **)&v34[4 * v47], *(internal_abi_Type **)&v42[4 * v47], v19) )
          {
            return 0;
          }

          v47 = v68 + 1;
          v33 = v62;
          v19 = seen;
          v41 = v61;
          v42 = v_4;
          v34 = v75;
        }

        return 1;
      }
      else
      {
        return 0;
      }
    }

    else if ( va == 20 )
    {
      keyb = (void *)internal_abi_Name_Name((internal_abi_Name)v7[1].Size_).len;
      if ( keyb == (void *)internal_abi_Name_Name((internal_abi_Name)v[1].Size_).len )
      {
        runtime_memequal();
        v21 = t;
        Hash = t[1].Hash;
        v23 = v;
        if ( v[1].Hash == Hash )
        {
          v72 = t[1].Hash;
          v24 = 0;
          while ( (int)v24 < Hash )
          {
            if ( v24 >= v21[1].Hash )
            {
              runtime_panicIndex();
            }

            if ( v24 >= v23[1].Hash )
            {
              runtime_panicIndex();
            }

            v67 = v24;
            tm = (internal_abi_Imethod *)(v21[1].PtrBytes + 8 * v24);
            PtrBytes = v23[1].PtrBytes;
            vm = (internal_abi_Imethod *)(PtrBytes + 8 * v24);
            n.Bytes = runtime_resolveNameOff(tm, tm->Name).Bytes;
            v83.Bytes = runtime_resolveNameOff(vm, *(_DWORD *)(PtrBytes + 8 * v67)).Bytes;
            keyf = (void *)internal_abi_Name_Name(n).len;
            if ( keyf != (void *)internal_abi_Name_Name(v83).len )
            {
              return 0;
            }

            runtime_memequal();
            keyg = (void *)runtime_pkgPath(n).len;
            if ( keyg != (void *)runtime_pkgPath(v83).len )
            {
              return 0;
            }

            runtime_memequal();
            tityp = runtime_resolveTypeOff(tm, tm->Typ);
            keyh = runtime_resolveTypeOff(vm, vm->Typ);
            if ( !runtime_typesEqual(tityp, keyh, seen) )
            {
              return 0;
            }

            v24 = v67 + 1;
            Hash = v72;
            v23 = v;
            v21 = t;
          }

          return 1;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return runtime_typesEqual((internal_abi_Type *)v7[1].Size_, (internal_abi_Type *)v10[1].Size_, seen)
          && runtime_typesEqual((internal_abi_Type *)t[1].PtrBytes, (internal_abi_Type *)v[1].PtrBytes, seen);
    }
  }

  if ( va <= 23 )
  {
    return runtime_typesEqual((internal_abi_Type *)v7[1].Size_, (internal_abi_Type *)v10[1].Size_, seen);
  }

  if ( va == 24 )
  {
    return 1;
  }

  if ( va != 25 )
  {
    if ( va == 26 )
    {
      return 1;
    }

LABEL_xCE44:
    runtime_printlock();
    v48.str = (uint8 *)"runtime: impossible type kind ";
    v48.len = 30;
    runtime_printstring(v48);
    runtime_printuint(va);
    runtime_printnl();
    runtime_printunlock();
    v49.str = (uint8 *)"runtime: impossible type kind";
    v49.len = 29;
    runtime_throw(v49);
    goto LABEL_xCE8C;
  }

  if ( v7[1].Hash != v10[1].Hash )
  {
    return 0;
  }

  keyc = (void *)internal_abi_Name_Name((internal_abi_Name)v7[1].Size_).len;
  if ( keyc != (void *)internal_abi_Name_Name((internal_abi_Name)v[1].Size_).len )
  {
    return 0;
  }

  runtime_memequal();
  v28 = t;
  v29 = t[1].Hash;
  len = v29;
  v30 = v;
  v31 = 0;
  while ( (int)v31 < v29 )
  {
    if ( v31 >= v28[1].Hash )
    {
      runtime_panicIndex();
    }

    v32 = v28[1].PtrBytes;
    if ( v31 >= v30[1].Hash )
    {
      runtime_panicIndex();
    }

    v70 = 3 * v31;
    v66 = v31;
    tf = (internal_abi_StructField *)(v32 + 12 * v31);
    v86 = v28[1].PtrBytes;
    v85 = v30[1].PtrBytes;
    keyd = (void *)internal_abi_Name_Name(tf->Name).len;
    vf = (internal_abi_StructField *)(v85 + 4 * v70);
    if ( (void *)internal_abi_Name_Name(vf->Name).len != keyd )
    {
      return 0;
    }

    runtime_memequal();
    if ( !runtime_typesEqual(tf->Typ, vf->Typ, seen) )
    {
      return 0;
    }

    keye = (void *)internal_abi_Name_Tag(*(internal_abi_Name *)(v32 + 4 * v70)).len;
    if ( (void *)internal_abi_Name_Tag(*(internal_abi_Name *)(v85 + 4 * v70)).len != keye )
    {
      return 0;
    }

    runtime_memequal();
    if ( vf->Offset != tf->Offset )
    {
      return 0;
    }

    **(_BYTE **)(v85 + 4 * v70);
    if ( ((**(_BYTE **)(v32 + 4 * v70) & 8) != 0) != ((**(_BYTE **)(v85 + 4 * v70) & 8) != 0) )
    {
      return 0;
    }

LABEL_xCE8C:
    v31 = v66 + 1;
    v29 = len;
    v30 = v;
    v28 = t;
  }

  return 1;
}
