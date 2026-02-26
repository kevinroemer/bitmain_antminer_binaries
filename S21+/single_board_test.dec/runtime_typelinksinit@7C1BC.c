// runtime.typelinksinit
void __gostk runtime_typelinksinit()
{
  int v0; // r10
  int v1; // r1
  int v2; // r2
  runtime_moduledata_0 **v3; // r2
  int v4; // r3
  int v5; // r4
  runtime_moduledata_0 *v6; // r1
  char *v7; // r0
  int v8; // r2
  runtime_hmap *v9; // r3
  int i; // r4
  runtime_moduledata_0 *v11; // r5
  int32 *array; // r6
  int len; // r7
  int v14; // r8
  int v15; // r1
  hash<internal_abi_TypeOff_comma__ptr_internal_abi_Type> *v16; // r2
  map_internal_abi_TypeOff__ptr_internal_abi_Type_0 *v17; // r3
  map_internal_abi_TypeOff__ptr_internal_abi_Type_0 *v18; // r1
  int v19; // r2
  int v20; // r1
  runtime_moduledata_0 *v21; // r0
  int32 *v22; // r1
  signed __int32 v23; // r2
  signed __int32 v24; // r3
  runtime_hmap *typemap; // r9
  uint32 v26; // r12
  uint32 v27; // r9
  _DWORD *v28; // r1
  int v29; // r2
  uint32 v30; // r3
  int j; // r4
  unsigned int cap; // r0
  unsigned int v33; // r2
  unsigned int v34; // r5
  _DWORD *v35; // r0
  _DWORD *v36; // r1
  int v37; // r1
  int v38; // r0
  int v39; // r2
  internal_abi_Type *v40; // r0
  char *v41; // r0
  char v42; // t1
  internal_abi_Type *v43; // r1
  int v44; // r0
  int hint; // [sp+8h] [bp-174h]
  runtime_hmap *num; // [sp+10h] [bp-16Ch]
  _DWORD *numa; // [sp+10h] [bp-16Ch]
  int *numb; // [sp+10h] [bp-16Ch]
  runtime_slice v49; // [sp+18h] [bp-164h]
  runtime_slice v50; // [sp+18h] [bp-164h]
  uint32 key; // [sp+28h] [bp-154h]
  runtime_moduledata_0 *v52; // [sp+2Ch] [bp-150h]
  unsigned int v53; // [sp+30h] [bp-14Ch]
  int v54; // [sp+30h] [bp-14Ch]
  unsigned int v55; // [sp+34h] [bp-148h]
  int v56; // [sp+34h] [bp-148h]
  int v57; // [sp+38h] [bp-144h]
  int v58; // [sp+3Ch] [bp-140h]
  signed __int32 v59; // [sp+3Ch] [bp-140h]
  runtime_moduledata_0 *md; // [sp+40h] [bp-13Ch]
  int v61; // [sp+44h] [bp-138h]
  int v62; // [sp+48h] [bp-134h]
  runtime_hmap *typehash; // [sp+4Ch] [bp-130h]
  map_internal_abi_TypeOff__ptr_internal_abi_Type_0 tm; // [sp+50h] [bp-12Ch]
  internal_abi_Type *candidate; // [sp+54h] [bp-128h]
  internal_abi_Type *candidatea; // [sp+54h] [bp-128h]
  _DWORD *v67; // [sp+5Ch] [bp-120h]
  int v68; // [sp+5Ch] [bp-120h]
  internal_abi_Type *v69; // [sp+60h] [bp-11Ch]
  int32 *v70; // [sp+64h] [bp-118h]
  int32 *v71; // [sp+64h] [bp-118h]
  char *v72; // [sp+68h] [bp-114h]
  _BYTE v73[76]; // [sp+6Ch] [bp-110h] BYREF
  hash<runtime__typePair_comma_struct_> seen; // [sp+B8h] [bp-C4h] BYREF
  char v75; // [sp+D4h] [bp-A8h] BYREF
  runtime_hmap h; // [sp+160h] [bp-1Ch] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_firstmoduledata.next )
  {
    ((void (__fastcall *)(_DWORD, runtime_hmap *, signed __int32))loc_8ECB4)(
      0,
      &h,
      runtime_firstmoduledata.typelinks.len);
    if ( v2 <= 8 )
    {
      ((void (*)(void))loc_8EC44)();
      h.buckets = &v75;
    }

    typehash = runtime_makemap((internal_abi_MapType *)&RTYPE_map_uint32__slice__ptr_internal_abi_Type, v2, &h);
    internal_runtime_atomic_Loadp();
    if ( hint )
    {
      v3 = *(runtime_moduledata_0 ***)hint;
      v4 = *(_DWORD *)(hint + 4);
      v5 = *(_DWORD *)(hint + 8);
    }
    else
    {
      v4 = 0;
      v3 = nullptr;
      v5 = 0;
    }

    if ( !v4 )
    {
      runtime_panicIndex();
    }

    v6 = *v3;
    v7 = (char *)v3 + (((1 - v5) >> 31) & 4);
    v72 = v7;
    v8 = v4 - 1;
    v62 = v4 - 1;
    v9 = typehash;
    for ( i = 0; i < v8; ++i )
    {
      v61 = i;
      v52 = v6;
      v11 = *(runtime_moduledata_0 **)&v7[4 * i];
      md = v11;
      array = v6->typelinks.array;
      v70 = array;
      len = v6->typelinks.len;
      v58 = len;
      v14 = 0;
      while ( v14 < len )
      {
        typemap = (runtime_hmap *)v6->typemap;
        v26 = array[v14];
        if ( typemap )
        {
          v27 = *(_DWORD *)runtime_mapaccess1_fast32(
                             (internal_abi_MapType *)&RTYPE_map_internal_abi_TypeOff__ptr_internal_abi_Type,
                             typemap,
                             v26);
          v9 = typehash;
        }
        else
        {
          v27 = v6->types + v26;
        }

        numa = runtime_mapaccess1_fast32(
                 (internal_abi_MapType *)&RTYPE_map_uint32__slice__ptr_internal_abi_Type,
                 v9,
                 *(_DWORD *)(v27 + 8));
        v28 = (_DWORD *)*numa;
        v29 = numa[1];
        v30 = v27;
        for ( j = 0; j < v29; ++j )
        {
          if ( v27 == v28[j] )
          {
            goto LABEL_x40C;
          }
        }

        cap = numa[2];
        v33 = v29 + 1;
        if ( cap < v33 )
        {
          v50 = runtime_growslice((void *)*numa, v33, cap, 1, (internal_abi_Type *)&RTYPE__ptr_internal_abi_Type);
          v28 = v50.array;
          v33 = v50.len;
          cap = v50.cap;
          v30 = v27;
        }

        v55 = v33;
        v53 = cap;
        v34 = v33 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v14 = v30;
          *(_DWORD *)(v14 + 4) = v28[v34];
        }

        v67 = v28;
        v28[v34] = v30;
        v35 = runtime_mapassign_fast32(
                (internal_abi_MapType *)&RTYPE_map_uint32__slice__ptr_internal_abi_Type,
                typehash,
                *(_DWORD *)(v30 + 8));
        v35[1] = v55;
        v35[2] = v53;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v36 = v67;
          *(_DWORD *)v14 = v67;
          *(_DWORD *)(v14 + 4) = *v35;
        }
        else
        {
          v36 = v67;
        }

        *v35 = v36;

LABEL_x40C:
        ++v14;
        v7 = v72;
        v6 = v52;
        v8 = v62;
        v9 = typehash;
        i = v61;
        v11 = md;
        array = v70;
        len = v58;
      }

      if ( !v11->typemap )
      {
        num = runtime_makemap(
                (internal_abi_MapType *)&RTYPE_map_internal_abi_TypeOff__ptr_internal_abi_Type,
                v11->typelinks.len,
                nullptr);
        v15 = runtime_pinnedTypemaps.len + 1;
        v16 = (hash<internal_abi_TypeOff_comma__ptr_internal_abi_Type> *)num;
        v17 = runtime_pinnedTypemaps.array;
        if ( runtime_pinnedTypemaps.cap < (unsigned int)(runtime_pinnedTypemaps.len + 1) )
        {
          tm = (map_internal_abi_TypeOff__ptr_internal_abi_Type_0)num;
          v49 = runtime_growslice(
                  runtime_pinnedTypemaps.array,
                  runtime_pinnedTypemaps.len + 1,
                  runtime_pinnedTypemaps.cap,
                  1,
                  &RTYPE_map_internal_abi_TypeOff__ptr_internal_abi_Type.Type);
          v18 = (map_internal_abi_TypeOff__ptr_internal_abi_Type_0 *)v49.array;
          v19 = v49.len;
          runtime_pinnedTypemaps.cap = v49.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v14 = v18;
            *(_DWORD *)(v14 + 4) = runtime_pinnedTypemaps.array;
          }

          runtime_pinnedTypemaps.array = v18;
          v17 = v18;
          v15 = v19;
          v16 = tm;
        }

        runtime_pinnedTypemaps.len = v15;
        v20 = v15 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          *(_DWORD *)v14 = v16;
          *(_DWORD *)(v14 + 4) = v17[v20];
          v21 = md;
          *(_DWORD *)(v14 + 8) = md->typemap;
        }
        else
        {
          v21 = md;
        }

        v17[v20] = v16;
        v21->typemap = v16;
        v22 = v21->typelinks.array;
        v71 = v22;
        v23 = v21->typelinks.len;
        v59 = v23;
        v24 = 0;
        while ( v24 < v23 )
        {
          v57 = v24;
          key = v22[v24];
          v69 = (internal_abi_Type *)(v21->types + key);
          numb = (int *)runtime_mapaccess1_fast32(
                          (internal_abi_MapType *)&RTYPE_map_uint32__slice__ptr_internal_abi_Type,
                          typehash,
                          v69->Hash);
          v37 = *numb;
          v68 = *numb;
          v38 = numb[1];
          v56 = v38;
          v39 = 0;
          while ( 1 )
          {
            if ( v39 >= v38 )
            {
              v40 = v69;
              goto LABEL_x604;
            }

            v54 = v39;
            candidatea = *(internal_abi_Type **)(v37 + 4 * v39);
            v44 = ((int (__fastcall *)(_DWORD, hash<runtime__typePair_comma_struct_> *))loc_8ECB4)(0, &seen);
            ((void (__fastcall *)(int, _BYTE *))loc_8EC84)(v44, v73);
            seen.buckets = (bucket<runtime__typePair_comma_struct_> *)v73;
            seen.hash0 = runtime_rand32();
            if ( runtime_typesEqual(v69, candidatea, &seen) )
            {
              break;
            }

            v39 = v54 + 1;
            v38 = v56;
            v37 = v68;
          }

          v40 = candidatea;

LABEL_x604:
          candidate = v40;
          v41 = (char *)runtime_mapassign_fast32(
                          (internal_abi_MapType *)&RTYPE_map_internal_abi_TypeOff__ptr_internal_abi_Type,
                          (runtime_hmap *)md->typemap,
                          key);
          v42 = *v41;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v43 = candidate;
            *(_DWORD *)v14 = candidate;
            *(_DWORD *)(v14 + 4) = *(_DWORD *)v41;
          }
          else
          {
            v43 = candidate;
          }

          *(_DWORD *)v41 = v43;
          v24 = v57 + 1;
          v21 = md;
          v22 = v71;
          v23 = v59;
        }

        v7 = v72;
        v8 = v62;
        v9 = typehash;
        i = v61;
        v11 = md;
      }

      v6 = v11;
    }
  }
}
