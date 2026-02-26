// strings.(*appendSliceWriter).WriteString
retval_A3668 __gostk strings__ptr_appendSliceWriter_WriteString(strings_appendSliceWriter *w, string s)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 oldCap; // r1
  signed __int32 len; // r2
  signed __int32 v7; // r4
  void *oldPtr; // r5
  strings_appendSliceWriter *v9; // r1
  uint8 *v10; // r0
  runtime_slice v11; // [sp+18h] [bp-18h]
  signed __int32 v12; // [sp+24h] [bp-Ch]
  signed __int32 v13; // [sp+28h] [bp-8h]
  retval_A3668 result; // [sp+40h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  oldCap = w->cap;
  len = w->len;
  v7 = len + s.len;
  oldPtr = w->array;
  if ( oldCap < len + s.len )
  {
    v13 = w->len;
    v11 = runtime_growslice(oldPtr, len + s.len, oldCap, s.len, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v11.array;
    v7 = v11.len;
    oldCap = v11.cap;
  }

  v12 = oldCap;
  runtime_memmove();
  v9 = w;
  w->len = v7;
  w->cap = v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = (uint8 *)oldPtr;
    *v2 = oldPtr;
    v2[1] = v9->array;
  }
  else
  {
    v10 = (uint8 *)oldPtr;
  }

  v9->array = v10;
  result._r0 = s.len;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
