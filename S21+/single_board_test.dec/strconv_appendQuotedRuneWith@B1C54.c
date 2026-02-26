// strconv.appendQuotedRuneWith
_slice_uint8 __gostk strconv_appendQuotedRuneWith(
        _slice_uint8 buf,
        int32 r,
        uint8 quote,
        bool ASCIIonly,
        bool graphicOnly)
{
  int v5; // r10
  int v6; // r1
  int len; // r1
  uint8 *array; // r0
  int cap; // r2
  int32 v10; // r3
  signed __int32 v11; // r0
  signed __int32 v12; // r1
  uint8 *v13; // r2
  _slice_uint8 oldPtr; // [sp+4h] [bp-24h]
  runtime_slice v15; // [sp+18h] [bp-10h]
  _slice_uint8 oldCap; // [sp+18h] [bp-10h]
  runtime_slice v17; // [sp+18h] [bp-10h]
  _slice_uint8 result; // [sp+40h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( buf.cap < (unsigned int)(buf.len + 1) )
  {
    v15 = runtime_growslice(buf.array, buf.len + 1, buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v15.array;
    len = v15.len;
    cap = v15.cap;
  }
  else
  {
    len = buf.len + 1;
    array = buf.array;
    cap = buf.cap;
  }

  array[len - 1] = quote;
  v10 = r;
  if ( (unsigned int)r >= 55296 && (unsigned int)(r - 57344) > 1056767 )
  {
    v10 = 65533;
  }

  oldPtr.array = array;
  *(_QWORD *)&oldPtr.len = __PAIR64__(cap, len);
  oldCap = strconv_appendEscapedRune(oldPtr, v10, quote, ASCIIonly, graphicOnly);
  v11 = oldCap.cap;
  v12 = oldCap.len + 1;
  v13 = oldCap.array;
  if ( oldCap.cap < (unsigned int)(oldCap.len + 1) )
  {
    v17 = runtime_growslice(oldCap.array, oldCap.len + 1, oldCap.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v13 = (uint8 *)v17.array;
    v12 = v17.len;
    v11 = v17.cap;
  }

  v13[v12 - 1] = quote;
  result.array = v13;
  result.len = v12;
  result.cap = v11;
  return result;
}
