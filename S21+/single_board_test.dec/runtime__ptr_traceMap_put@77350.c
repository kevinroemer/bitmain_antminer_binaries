// runtime.(*traceMap).put
retval_77350 __gostk runtime__ptr_traceMap_put(runtime_traceMap *tab, void *data, uintptr size)
{
  int v3; // r10
  int v4; // r1
  int value_low; // r11
  int v6; // r1
  runtime_traceMapNode *v7; // r2
  runtime_traceMapNode *v8; // r0
  runtime_traceMapNode *v9; // r1
  runtime_traceMapNode *v10; // r0
  runtime_traceMap *array; // [sp+4h] [bp-34h]
  runtime_traceMapNode *v12; // [sp+8h] [bp-30h]
  uint64 id; // [sp+10h] [bp-28h]
  runtime_traceMapNode *newNode; // [sp+20h] [bp-18h]
  runtime_traceMapNode *newNodea; // [sp+20h] [bp-18h]
  runtime_traceMapNode *n; // [sp+24h] [bp-14h]
  uintptr hashIter; // [sp+28h] [bp-10h]
  uintptr hash; // [sp+2Ch] [bp-Ch]
  runtime_traceMapNode *v19; // [sp+30h] [bp-8h]
  retval_77350 result; // [sp+48h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !size )
  {
    result._r0 = 0;
    result._r1 = 0;
    return result;
  }

  v12 = nullptr;
  runtime_memhash();
  value_low = SLOBYTE(tab->root.value);
  v6 = id;
  hash = id;
  v7 = nullptr;
  while ( 1 )
  {
    hashIter = v6;
    newNode = v7;
    internal_runtime_atomic_Loadp();
    v8 = v12;
    if ( !v12 )
    {
      break;
    }

    v9 = newNode;

LABEL_x49C:
    if ( v8->hash == hash && size == v8->data.len )
    {
      n = v8;
      v19 = v9;
      array = (runtime_traceMap *)v8->data.array;
      v12 = (runtime_traceMapNode *)data;
      runtime_memequal();
      if ( (_BYTE)id )
      {
        result._r0 = n->id;
        result._r1 = 0;
        return result;
      }

      v9 = v19;
    }

    v7 = v9;
    v6 = 4 * hashIter;
  }

  v10 = newNode;
  if ( !newNode )
  {
    internal_runtime_atomic_Xadd64();
    v10 = runtime__ptr_traceMap_newTraceMapNode(tab, data, size, hash, id);
  }

  newNodea = v10;
  v12 = nullptr;
  internal_runtime_atomic_Casp1();
  if ( !(_BYTE)id )
  {
    internal_runtime_atomic_Loadp();
    v8 = nullptr;
    v9 = newNodea;
    goto LABEL_x49C;
  }

  result._r0 = newNodea->id;
  result._r1 = 1;
  return result;
}
