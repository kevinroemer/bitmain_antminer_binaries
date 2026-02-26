// net/http.(*stringWriter).WriteString
// local variable allocation has failed, the output may be wrong!
retval_2A3FC8 __gostk net_http__ptr_stringWriter_WriteString(net_http_stringWriter_0 *w, string s)
{
  int v2; // r10
  int v3; // r1
  runtime_tmpBuf ***v4; // r1
  runtime_tmpBuf *buf; // [sp+4h] [bp-24h] BYREF
  __int128 v6; // [sp+10h] [bp-18h]
  net_http_stringWriter_0 v7; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(runtime_tmpBuf ****)(v2 + 16);
  if ( v4 )
  {
    if ( &w == (net_http_stringWriter_0 **)*v4 )
    {
      *v4 = &buf;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  v7 = *w;
  *(_slice_uint8 *)&v6 = runtime_stringtoslicebyte(nullptr, s);
  DWORD1(v6) = ((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v7.w.tab->Fun[0])(
                 v7.w.data,
                 v6,
                 DWORD1(v6),
                 DWORD2(v6));
  return *(retval_2A3FC8 *)((char *)&v6 + 4);
}
