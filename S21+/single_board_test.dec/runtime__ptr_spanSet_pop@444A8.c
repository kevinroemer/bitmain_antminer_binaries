// runtime.(*spanSet).pop
runtime_mspan_0 *__gostk runtime__ptr_spanSet_pop(runtime_spanSet *b)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  unsigned int v4; // r1
  unsigned int v5; // r0
  internal_runtime_atomic_Uint32_0 *v6; // r2
  int value_low; // r11
  runtime_mspan_0 *i; // r0
  internal_runtime_atomic_Uint32_0 *delta; // [sp+8h] [bp-40h]
  unsigned int v10; // [sp+Ch] [bp-3Ch]
  char v11; // [sp+18h] [bp-30h]
  unsigned int v12; // [sp+20h] [bp-28h]
  runtime_mspan_0 *s; // [sp+28h] [bp-20h]
  runtime_spanSetBlock *block; // [sp+34h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    key_low = SLOBYTE(b->spineLock.key);
    internal_runtime_atomic_Load64();
    if ( (unsigned int)delta <= v10 )
    {
      break;
    }

    v12 = v10;
    internal_runtime_atomic_Loaduintptr();
    v4 = v10;
    if ( (unsigned int)delta <= v10 >> 9 )
    {
      return nullptr;
    }

    v5 = v10;
    v6 = delta;
    while ( v4 == v5 )
    {
      delta = v6;
      v10 = v4;
      internal_runtime_atomic_Cas64();
      if ( v11 )
      {
        internal_runtime_atomic_Loadp();
        internal_runtime_atomic_Loadp();
        block = (runtime_spanSetBlock *)delta;
        value_low = SLOBYTE(delta->value);
        internal_runtime_atomic_Loadp();
        for ( i = (runtime_mspan_0 *)delta; !i; i = (runtime_mspan_0 *)delta )
        {
          internal_runtime_atomic_Loadp();
        }

        s = i;
        internal_runtime_atomic_StorepNoWB();
        if ( internal_runtime_atomic__ptr_Uint32_Add(delta + 3, 1) == 512 )
        {
          internal_runtime_atomic_StorepNoWB();
          runtime__ptr_spanSetBlockAlloc_free(&runtime_spanSetBlockPool, block);
        }

        return s;
      }

      internal_runtime_atomic_Load64();
      v6 = delta;
      v4 = v10;
      v5 = v12;
    }
  }

  return nullptr;
}
