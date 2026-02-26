// strings.makeGenericReplacer
strings_genericReplacer *__gostk strings_makeGenericReplacer(_slice_string oldnew)
{
  signed __int32 tableSize; // r8
  int v2; // r10
  int v3; // r1
  strings_genericReplacer *p_strings_genericReplacer; // r0
  signed __int32 i; // r3
  uint8 *str; // r5
  __int32 v7; // r4
  __int32 j; // r6
  uint8 *v9; // r3
  uint8 *mapping; // r4
  _BYTE *v11; // r2
  uint8 *v12; // r1
  char v13; // t1
  int k; // r1
  _BYTE *v15; // r2
  uint8 *v16; // r1
  char v17; // t1
  int v18; // r1
  int v19; // r2
  strings_genericReplacer *v20; // r0
  signed __int32 v21; // r1
  _ptr_strings_trieNode *v22; // r2
  string *array; // r2
  unsigned __int32 v24; // r1
  unsigned __int32 v25; // r3
  uint8 *v26; // r5
  string len; // [sp+8h] [bp-120h]
  _ptr_strings_trieNode *val; // [sp+10h] [bp-118h]
  _BYTE v29[256]; // [sp+20h] [bp-108h] BYREF
  unsigned __int32 v30; // [sp+120h] [bp-8h]
  strings_genericReplacer *r; // [sp+124h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p_strings_genericReplacer = (strings_genericReplacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_genericReplacer);
  for ( i = 0; oldnew.len > i; i += 2 )
  {
    if ( oldnew.len <= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    str = oldnew.array[i].str;
    v7 = oldnew.array[i].len;
    for ( j = 0; j < v7; ++j )
    {
      tableSize = str[j];
      p_strings_genericReplacer->mapping[tableSize] = 1;
    }
  }

  v9 = &p_strings_genericReplacer->mapping[255];
  mapping = p_strings_genericReplacer->mapping;
  v11 = v29;
  v12 = p_strings_genericReplacer->mapping;
  do
  {
    v13 = *v12++;
    *v11++ = v13;
  }
  while ( (int)v12 <= (int)v9 );

  for ( k = 0; k < 256; ++k )
  {
    tableSize = p_strings_genericReplacer->tableSize;
    p_strings_genericReplacer->tableSize = tableSize + (unsigned __int8)v29[k];
  }

  v15 = v29;
  v16 = p_strings_genericReplacer->mapping;
  do
  {
    v17 = *v16++;
    *v15++ = v17;
  }
  while ( (int)v16 <= (int)v9 );

  v18 = 0;
  v19 = 0;
  while ( v18 < 256 )
  {
    if ( v29[v18] )
    {
      mapping[v18] = v19++;
    }
    else
    {
      mapping[v18] = p_strings_genericReplacer->tableSize;
    }

    ++v18;
  }

  r = p_strings_genericReplacer;
  val = (_ptr_strings_trieNode *)runtime_makeslice(
                                   (internal_abi_Type *)&RTYPE__ptr_strings_trieNode,
                                   p_strings_genericReplacer->tableSize,
                                   p_strings_genericReplacer->tableSize);
  v20 = r;
  v21 = r->tableSize;
  v22 = val;
  r->root.table.len = v21;
  v20->root.table.cap = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)tableSize = v22;
    *(_DWORD *)(tableSize + 4) = v20->root.table.array;
  }

  v20->root.table.array = v22;
  array = oldnew.array;
  v24 = oldnew.len;
  v25 = 0;
  while ( (int)v24 > (int)v25 )
  {
    if ( v24 <= v25 )
    {
      runtime_panicIndex();
    }

    v26 = array[v25].str;
    if ( v24 <= v25 + 1 )
    {
      runtime_panicIndex();
    }

    v30 = v25;
    len.str = v26;
    len.len = array[v25].len;
    strings__ptr_trieNode_add(&v20->root, len, array[v25 + 1], v24 - v25, v20);
    v25 = v30 + 2;
    v20 = r;
    v24 = oldnew.len;
    array = oldnew.array;
  }

  return v20;
}
