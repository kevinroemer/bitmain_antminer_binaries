// io/fs.FormatDirEntry
string __gostk io_fs_FormatDirEntry(io_fs_DirEntry_0 dir)
{
  int v1; // r10
  int v2; // r1
  unsigned int num; // r1
  int v4; // r2
  void *array; // r4
  int v6; // r0
  unsigned int v7; // r2
  int v8; // r3
  int v9; // r0
  unsigned int len; // [sp+8h] [bp-40h]
  int cap; // [sp+Ch] [bp-3Ch]
  unsigned int capa; // [sp+Ch] [bp-3Ch]
  runtime_slice v13; // [sp+18h] [bp-30h]
  runtime_slice v14; // [sp+18h] [bp-30h]
  runtime_slice v15; // [sp+18h] [bp-30h]
  runtime_slice v16; // [sp+18h] [bp-30h]
  int v17; // [sp+28h] [bp-20h]
  unsigned int v18; // [sp+30h] [bp-18h]
  int v19; // [sp+30h] [bp-18h]
  unsigned int oldCap; // [sp+34h] [bp-14h]
  unsigned int oldCapa; // [sp+34h] [bp-14h]
  unsigned int oldCapb; // [sp+34h] [bp-14h]
  void *oldPtr; // [sp+44h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v17 = cap;
  oldCap = cap + 5;
  ((void (__gostk *)(void *))dir.tab[1].Type)(dir.data);
  oldPtr = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, cap + 5);
  len = ((int (__gostk *)(void *))dir.tab[1].Hash)(dir.data);
  capa = io_fs_FileMode_String(len).len;
  num = capa - 9;
  if ( capa < capa - 9 )
  {
    runtime_panicSliceAlen();
  }

  v4 = oldCap;
  if ( num > oldCap )
  {
    v13 = runtime_growslice(oldPtr, capa - 9, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
    num = v13.len;
    array = v13.array;
    v4 = v13.cap;
  }
  else
  {
    array = oldPtr;
  }

  v18 = num;
  oldCapa = v4;
  runtime_memmove();
  v6 = v18 + 1;
  if ( oldCapa < v18 + 1 )
  {
    v14 = runtime_growslice(array, v18 + 1, oldCapa, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v14.array;
    v6 = v14.len;
    v7 = v14.cap;
  }
  else
  {
    v7 = oldCapa;
  }

  *((_BYTE *)array + v6 - 1) = 32;
  v8 = v6 + v17;
  if ( v7 < v6 + v17 )
  {
    v15 = runtime_growslice(array, v6 + v17, v7, v17, (internal_abi_Type *)&RTYPE_uint8);
    array = v15.array;
    v8 = v15.len;
    v7 = v15.cap;
  }

  v19 = v8;
  oldCapb = v7;
  runtime_memmove();
  if ( ((unsigned __int8 (__gostk *)(void *))dir.tab[1].Inter)(dir.data) )
  {
    v9 = v19 + 1;
    if ( oldCapb < v19 + 1 )
    {
      v16 = runtime_growslice(array, v19 + 1, oldCapb, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v16.array;
      v9 = v16.len;
    }

    *((_BYTE *)array + v9 - 1) = 47;
  }
  else
  {
    v9 = v19;
  }

  return runtime_slicebytetostring(nullptr, (uint8 *)array, v9);
}
