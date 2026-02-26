// unicode/utf16.decode
_slice_int32 __gostk unicode_utf16_decode(_slice_uint16 s, _slice_int32 buf)
{
  int v2; // r10
  int v3; // r1
  uint16 *array; // r2
  signed __int32 len; // r3
  signed __int32 newLen; // r4
  int32 *oldPtr; // r5
  unsigned __int32 oldCap; // r6
  signed __int32 j; // r0
  unsigned int v10; // r7
  signed __int32 v11; // r8
  unsigned int v12; // r12
  runtime_slice v13; // [sp+18h] [bp-18h]
  int i; // [sp+28h] [bp-8h]
  _slice_int32 result; // [sp+4Ch] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  array = s.array;
  len = s.len;
  newLen = buf.len;
  oldPtr = buf.array;
  oldCap = buf.cap;
  for ( j = 0; len > j; ++j )
  {
    if ( len <= (unsigned int)j )
    {
      runtime_panicIndex();
    }

    v10 = array[j];
    if ( v10 >= 55296 && v10 < 57344 )
    {
      if ( v10 >= 56320 )
      {
        goto LABEL_x1F0;
      }

      v11 = j + 1;
      if ( len <= j + 1 )
      {
        goto LABEL_x1F0;
      }

      if ( len <= (unsigned int)(j + 1) )
      {
        runtime_panicIndex();
      }

      v12 = array[v11];
      if ( v12 < 56320 || v12 >= 57344 )
      {
LABEL_x1F0:
        v10 = 65533;
      }
      else
      {
        v10 = ((array[v11] - 56320) | ((v10 - 55296) << 10)) + 65536;
        ++j;
      }
    }

    if ( oldCap < ++newLen )
    {
      i = j;
      v13 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_int32);
      oldPtr = (int32 *)v13.array;
      newLen = v13.len;
      oldCap = v13.cap;
      j = i;
      array = s.array;
      len = s.len;
    }

    oldPtr[newLen - 1] = v10;
  }

  result.array = oldPtr;
  result.len = newLen;
  result.cap = oldCap;
  return result;
}
