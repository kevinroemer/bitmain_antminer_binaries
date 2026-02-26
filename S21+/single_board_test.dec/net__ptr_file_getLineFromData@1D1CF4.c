// net.(*file).getLineFromData
retval_1D1CF4 __gostk net__ptr_file_getLineFromData(net_file_0 *f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 *ptr; // r1
  signed __int32 len; // r2
  int j; // r3
  unsigned __int32 v7; // r4
  uint8 *str; // r1
  __int32 v9; // r5
  uint8 *v10; // r6
  unsigned __int32 v11; // r2
  net_file_0 *v12; // r0
  __int32 v13; // r1
  bool v14; // r0
  uint8 *v15; // r2
  string v16; // [sp+10h] [bp-24h]
  string v17; // [sp+10h] [bp-24h]
  int i; // [sp+18h] [bp-1Ch]
  signed __int32 v19; // [sp+1Ch] [bp-18h]
  signed __int32 cap; // [sp+20h] [bp-14h]
  uint8 *array; // [sp+2Ch] [bp-8h]
  retval_1D1CF4 s; // [sp+3Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  ptr = f->data.array;
  len = f->data.len;
  for ( j = 0; j < len; ++j )
  {
    if ( ptr[j] == 10 )
    {
      i = j;
      v19 = f->data.len;
      array = f->data.array;
      cap = f->data.cap;
      v16 = runtime_slicebytetostring(nullptr, ptr, j);
      v7 = cap;
      v9 = v16.len;
      str = v16.str;
      v10 = array;
      v11 = v19 - i - 1;
      if ( ((i + 1) & ((1 - (cap - i)) >> 31)) != 0 )
      {
        runtime_memmove();
        str = v16.str;
        v11 = v19 - i - 1;
        v7 = cap;
        v9 = v16.len;
        v10 = array;
      }

      if ( v7 < v11 )
      {
        runtime_panicSliceAcap();
      }

      v12 = f;
      f->data.len = v11;
      f->data.cap = v7;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v1[1] = v12->data.array;
      }

      v12->data.array = v10;
      s.s.str = str;
      s.s.len = v9;
      s.ok = 1;
      return s;
    }
  }

  if ( f->atEOF )
  {
    if ( len )
    {
      v17 = runtime_slicebytetostring(nullptr, ptr, len);
      v13 = v17.len;
      f->data.len = 0;
      v15 = v17.str;
      v14 = 1;
    }
    else
    {
      v13 = 0;
      v14 = 0;
      v15 = nullptr;
    }
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v15 = nullptr;
  }

  s.s.str = v15;
  s.s.len = v13;
  s.ok = v14;
  return s;
}
