// reflect.addReflectOff
int32 __gostk reflect_addReflectOff(void *ptr)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hmap *v4; // r1
  runtime_hmap *v5; // r1
  int32 v6; // r0
  uint32 key; // r0
  char *v8; // r0
  char v9; // t1
  void *v10; // r1
  retval_843B8 v11; // [sp+10h] [bp-Ch]
  int32 id; // [sp+18h] [bp-4h]
  int32 ida; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_lock2(&runtime_reflectOffs.lock);
  if ( !runtime_reflectOffs.m )
  {
    v4 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v4;
      v1[1] = runtime_reflectOffs.m;
    }

    runtime_reflectOffs.m = (map_int32_unsafe_Pointer_0)v4;
    v5 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v1[1] = runtime_reflectOffs.minv;
    }

    runtime_reflectOffs.minv = (map_unsafe_Pointer_int32_0)v5;
    runtime_reflectOffs.next = -1;
  }

  v11 = runtime_mapaccess2_fast32(
          (internal_abi_MapType *)&RTYPE_map_unsafe_Pointer_int32,
          (runtime_hmap *)runtime_reflectOffs.minv,
          (uint32)ptr);
  v6 = *(_DWORD *)v11._r0;
  if ( !v11._r1 )
  {
    key = runtime_reflectOffs.next;
    id = runtime_reflectOffs.next--;
    v8 = (char *)runtime_mapassign_fast32(
                   (internal_abi_MapType *)&RTYPE_map_int32_unsafe_Pointer,
                   (runtime_hmap *)runtime_reflectOffs.m,
                   key);
    v9 = *v8;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v10 = ptr;
      *v1 = ptr;
      v1[1] = *(_DWORD *)v8;
    }
    else
    {
      v10 = ptr;
    }

    *(_DWORD *)v8 = v10;
    *(_DWORD *)runtime_mapassign_fast32ptr(
                 (internal_abi_MapType *)&RTYPE_map_unsafe_Pointer_int32,
                 (runtime_hmap *)runtime_reflectOffs.minv,
                 v10) = id;
    v6 = id;
  }

  ida = v6;
  runtime_unlock2(&runtime_reflectOffs.lock);
  return ida;
}
