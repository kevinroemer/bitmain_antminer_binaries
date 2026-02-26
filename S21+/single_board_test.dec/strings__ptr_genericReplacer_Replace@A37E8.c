// strings.(*genericReplacer).Replace
string __gostk strings__ptr_genericReplacer_Replace(strings_genericReplacer *r, string s)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r0
  strings_appendSliceWriter *v6; // r2
  __int32 v7; // r1
  io_Writer_0 len; // [sp+8h] [bp-20h]
  strings_appendSliceWriter *p_strings_appendSliceWriter; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  p_strings_appendSliceWriter = (strings_appendSliceWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_appendSliceWriter);
  v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, s.len);
  v6 = p_strings_appendSliceWriter;
  p_strings_appendSliceWriter->len = 0;
  v7 = s.len;
  p_strings_appendSliceWriter->cap = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v5;
    v2[1] = v6->array;
  }

  v6->array = v5;
  len.tab = (internal_abi_ITab *)"xW-";
  len.data = v6;
  strings__ptr_genericReplacer_WriteString(r, len, (string)__PAIR64__(v7, (unsigned int)s.str));
  return runtime_slicebytetostring(nullptr, p_strings_appendSliceWriter->array, p_strings_appendSliceWriter->len);
}
