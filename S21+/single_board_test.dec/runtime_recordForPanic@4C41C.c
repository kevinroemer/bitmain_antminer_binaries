// runtime.recordForPanic
void __gostk runtime_recordForPanic(_slice_uint8 b)
{
  int v1; // r10
  int v2; // r1
  uint8 *array; // r2
  signed __int32 len; // r1
  signed __int32 cap; // r3
  unsigned int j; // r0
  int v7; // r0
  char v8; // r1
  int v9; // r7
  int v10; // [sp+8h] [bp-10h]
  int i; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  internal_runtime_atomic_Load();
  if ( !v10 )
  {
    array = b.array;
    len = b.len;
    cap = b.cap;
    for ( j = 0; len > (int)j; j += v9 )
    {
      if ( (unsigned int)runtime_printBacklogIndex > 512 )
      {
        runtime_panicSliceB();
      }

      if ( len < j )
      {
        runtime_panicSliceB();
      }

      v9 = len - j;
      if ( 512 - runtime_printBacklogIndex <= (int)(len - j) )
      {
        v9 = 512 - runtime_printBacklogIndex;
      }

      if ( &array[j & ((int)(j - cap) >> 31)] != &runtime_printBacklog[runtime_printBacklogIndex
                                                                     & ((runtime_printBacklogIndex - 512) >> 31)] )
      {
        i = j;
        runtime_memmove();
        j = i;
        len = b.len;
        array = b.array;
        cap = b.cap;
      }

      runtime_printBacklogIndex = (v9 + runtime_printBacklogIndex) % 512;
    }
  }

  v7 = *(_DWORD *)(v1 + 24);
  v8 = *(_BYTE *)(v7 + 167);
  *(_BYTE *)(v7 + 167) = v8 - 1;
  if ( v8 == 1 )
  {
    runtime_unlock2(&runtime_debuglock);
  }
}
