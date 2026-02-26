// bytes.growSlice
_slice_uint8 __gostk bytes_growSlice(_slice_uint8 b, int n)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  int newLen; // r5
  int v6; // r2
  unsigned __int32 cap; // r3
  uint8 *array; // r4
  unsigned __int32 v9; // r2
  runtime_slice v10; // [sp+18h] [bp-2Ch]
  unsigned __int32 v11; // [sp+2Ch] [bp-18h]
  _slice_uint8 result; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = b.len;
  newLen = b.len + n;
  if ( b.len + n < 2 * b.cap )
  {
    newLen = 2 * b.cap;
  }

  if ( newLen < 0 )
  {
    runtime_panicmakeslicelen();
  }

  if ( newLen )
  {
    v10 = runtime_growslice(nullptr, newLen, 0, newLen, (internal_abi_Type *)&RTYPE_uint8);
    runtime_memclrNoHeapPointers();
    len = b.len;
    v6 = v10.len;
    cap = v10.cap;
    array = (uint8 *)v10.array;
  }
  else
  {
    v6 = 0;
    cap = 0;
    array = nullptr;
  }

  if ( len >= v6 )
  {
    v9 = b.len;
  }
  else
  {
    v9 = len;
  }

  if ( b.array != array )
  {
    v11 = cap;
    runtime_memmove();
    v9 = b.len;
    cap = v11;
  }

  if ( v9 > cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = v9;
  result.cap = cap;
  bytes_growSlice_func1();
  return result;
}
