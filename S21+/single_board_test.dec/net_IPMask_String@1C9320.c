// net.IPMask.String
string __gostk net_IPMask_String(net_IPMask m)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r0
  signed __int32 i; // r3
  uint8 v5; // r4
  char v6; // r6
  char v7; // r4
  unsigned int v8; // r5
  string result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( m.len )
  {
    v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2 * m.len, 2 * m.len);
    for ( i = 0; m.len > i; ++i )
    {
      v5 = m.array[i];
      v6 = a0123456789abcd[v5 >> 4];
      v7 = a0123456789abcd[v5 & 0xF];
      if ( 2 * i >= (unsigned int)(2 * m.len) )
      {
        runtime_panicIndex();
      }

      v3[2 * i] = v6;
      v8 = 2 * i + 1;
      if ( v8 >= 2 * m.len )
      {
        runtime_panicIndex();
      }

      v3[v8] = v7;
    }

    return runtime_slicebytetostring(nullptr, v3, 2 * m.len);
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
