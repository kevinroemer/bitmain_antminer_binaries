// net/http.stringWriter.WriteString
retval_28438C __gostk net_http_stringWriter_WriteString(net_http_stringWriter_0 w, string s)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 v4; // [sp+10h] [bp-10h]
  retval_28438C result; // [sp+34h] [bp+14h]
  error_0 v6; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = runtime_stringtoslicebyte(nullptr, s);
  result.n = ((int (__gostk *)(void *, uint8 *, signed __int32, internal_abi_ITab *))w.w.tab->Fun[0])(
               w.w.data,
               v4.array,
               v4.len,
               v6.tab);
  result.err = v6;
  return result;
}
