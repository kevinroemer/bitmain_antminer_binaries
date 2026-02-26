// runtime.sellock
void __gostk runtime_sellock(_slice_runtime_scase scases, _slice_uint16 lockorder)
{
  int v2; // r10
  int v3; // r1
  uint16 *array; // r2
  signed __int32 len; // r3
  runtime_scase *v6; // r4
  unsigned int v7; // r5
  signed __int32 v8; // r0
  runtime_mutex_1 *v9; // r1
  unsigned int v10; // r6
  runtime_mutex_1 *c; // r6
  int key_low; // r11
  int v13; // r0
  signed __int32 v14; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  array = lockorder.array;
  len = lockorder.len;
  v6 = scases.array;
  v7 = scases.len;
  v8 = 0;
  v9 = nullptr;
  while ( len > v8 )
  {
    v10 = array[v8];
    if ( v7 <= v10 )
    {
      v13 = array[v8];
      runtime_panicIndex();
    }

    c = (runtime_mutex_1 *)v6[v10].c;
    if ( v9 != c )
    {
      v14 = v8;
      key_low = SLOBYTE(c->key);
      runtime_lock2(c + 13);
      v8 = v14;
      array = lockorder.array;
      len = lockorder.len;
      v6 = scases.array;
      v7 = scases.len;
      v9 = c;
    }

    ++v8;
  }
}
