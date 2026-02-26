// io.WriteString
// local variable allocation has failed, the output may be wrong!
retval_9AAB8 __gostk io_WriteString(io_Writer_0 w, string s)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  retval_9AAB8 v5; // [sp+10h] [bp-10h] OVERLAPPED
  _slice_uint8 v6; // [sp+10h] [bp-10h]
  retval_9AAB8 result; // [sp+34h] [bp+14h]
  error_0 v8; // 0:^18.8 OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  tab = w.tab;
  if ( w.tab )
  {
    tab = runtime_typeAssert(&io__typeAssert_0, w.tab->Type);
  }

  if ( tab )
  {
    ((void (*)(void))tab->Fun[0])();
    return v5;
  }
  else
  {
    v6 = runtime_stringtoslicebyte(nullptr, s);
    result.n = ((int (__gostk *)(void *, uint8 *, signed __int32, internal_abi_ITab *))w.tab->Fun[0])(
                 w.data,
                 v6.array,
                 v6.len,
                 v8.tab);
    result.err = v8;
  }

  return result;
}
