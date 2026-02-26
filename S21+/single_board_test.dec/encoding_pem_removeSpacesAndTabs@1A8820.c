// encoding/pem.removeSpacesAndTabs
_slice_uint8 __gostk encoding_pem_removeSpacesAndTabs(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r0
  signed __int32 v4; // r3
  unsigned __int32 v5; // r4
  uint8 v6; // r5
  _slice_uint8 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( bytes_IndexAny(data, (string)(*(unsigned int *)"\x05\x89" | 0x200000000LL)) < 0 )
  {
    return data;
  }

  v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, data.len, data.len);
  v4 = 0;
  v5 = 0;
  while ( data.len > v4 )
  {
    v6 = data.array[v4];
    if ( v6 != 32 && v6 != 9 )
    {
      if ( data.len <= v5 )
      {
        runtime_panicIndex();
      }

      v3[v5++] = v6;
    }

    ++v4;
  }

  if ( data.len < v5 )
  {
    runtime_panicSliceAcap();
  }

  result.array = v3;
  result.len = v5;
  result.cap = data.len;
  return result;
}
