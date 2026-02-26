// syscall.ByteSliceFromString
retval_C9F08 __gostk syscall_ByteSliceFromString(string s)
{
  int v1; // r10
  int v2; // r1
  void *from; // [sp+10h] [bp-Ch]
  retval_C9F08 result; // [sp+28h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  internal_bytealg_IndexByteString();
  if ( from == (void *)-1 )
  {
    result._r0.array = (uint8 *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, s.len + 1, s.len, s.str);
    result._r0.len = s.len + 1;
    result._r0.cap = s.len + 1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = &unk_374734;
  }

  return result;
}
