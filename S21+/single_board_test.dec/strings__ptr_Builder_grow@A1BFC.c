// strings.(*Builder).grow
void __gostk strings__ptr_Builder_grow(strings_Builder *b, int n)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r2
  strings_Builder *v6; // r0
  unsigned __int32 len; // r1
  uint8 *array; // r3
  _slice_uint8 NoZero; // [sp+8h] [bp-18h]
  signed __int32 v10; // [sp+14h] [bp-Ch]
  uint8 *v11; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  NoZero = internal_bytealg_MakeNoZero(n + 2 * b->buf.cap);
  cap = NoZero.cap;
  v6 = b;
  len = b->buf.len;
  if ( len > NoZero.cap )
  {
    runtime_panicSliceAcap();
  }

  array = NoZero.array;
  if ( b->buf.array != NoZero.array )
  {
    v11 = NoZero.array;
    v10 = b->buf.len;
    NoZero.array = b->buf.array;
    runtime_memmove();
    v6 = b;
    len = v10;
    cap = NoZero.cap;
    array = v11;
  }

  v6->buf.len = len;
  v6->buf.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v6->buf.array;
  }

  v6->buf.array = array;
}
