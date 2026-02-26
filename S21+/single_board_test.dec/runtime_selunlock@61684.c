// runtime.selunlock
void __gostk runtime_selunlock(_slice_runtime_scase scases, _slice_uint16 lockorder)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  signed __int32 v5; // r2
  uint16 *array; // r3
  runtime_scase *v7; // r4
  unsigned int v8; // r5
  unsigned int v9; // r0
  runtime_mutex_1 *c; // r6
  unsigned int v11; // r0
  int key_low; // r11
  int i; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = lockorder.len;
  v5 = lockorder.len - 1;
  array = lockorder.array;
  v7 = scases.array;
  v8 = scases.len;
  while ( v5 >= 0 )
  {
    if ( len <= v5 )
    {
      runtime_panicIndex();
    }

    v9 = array[v5];
    if ( v8 <= v9 )
    {
      runtime_panicIndex();
    }

    i = v5;
    c = (runtime_mutex_1 *)v7[v9].c;
    if ( v5 <= 0 )
    {
      goto LABEL_x700;
    }

    v11 = array[v5 - 1];
    if ( v8 <= v11 )
    {
      runtime_panicIndex();
    }

    if ( (runtime_mutex_1 *)v7[v11].c != c )
    {
LABEL_x700:
      key_low = SLOBYTE(c->key);
      runtime_unlock2(c + 13);
      len = lockorder.len;
      v5 = i;
      array = lockorder.array;
      v7 = scases.array;
      v8 = scases.len;
    }

    --v5;
  }
}
