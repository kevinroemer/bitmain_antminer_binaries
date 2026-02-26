// runtime.itabAdd
void __gostk runtime_itabAdd(internal_abi_ITab *m)
{
  int v1; // r10
  int v2; // r1
  runtime_itabTableType *v3; // r0
  string size; // [sp+4h] [bp-20h]
  string sizea; // [sp+4h] [bp-20h]
  runtime_itabTableType *t; // [sp+14h] [bp-10h]
  runtime_itabTableType *t2; // [sp+18h] [bp-Ch]
  void (*fn[2])(internal_abi_ITab *); // [sp+1Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)(*(_DWORD *)(v1 + 24) + 136) )
  {
    goto LABEL_x6FC;
  }

  v3 = runtime_itabTable;
  if ( runtime_itabTable->count >= 3 * (runtime_itabTable->size >> 2) )
  {
    t = runtime_itabTable;
    t2 = (runtime_itabTableType *)runtime_mallocgc(4 * (2 * runtime_itabTable->size + 2), nullptr, 1);
    t2->size = 2 * t->size;
    fn[0] = runtime__ptr_itabTableType_add_fm;
    fn[1] = (void (*)(internal_abi_ITab *))t2;
    runtime_iterate_itabs(fn);
    if ( t->count == t2->count )
    {
      runtime_atomicstorep(&runtime_itabTable, t2);
      v3 = runtime_itabTable;
      goto LABEL_x6D4;
    }

    size.str = (uint8 *)"mismatched count during itab table copy";
    size.len = 39;
    runtime_throw(size);

LABEL_x6FC:
    sizea.str = (uint8 *)"malloc deadlock";
    sizea.len = 15;
    runtime_throw(sizea);
  }

LABEL_x6D4:
  runtime__ptr_itabTableType_add(v3, m);
}
