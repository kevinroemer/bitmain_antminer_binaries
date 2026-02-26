// net/url.EscapeError.Error
string __gostk net_url_EscapeError_Error(net_url_EscapeError e)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 et; // [sp+4h] [bp-48h]
  string len; // [sp+8h] [bp-44h]
  string s; // [sp+10h] [bp-3Ch]
  _slice_uint8 ptr; // [sp+1Ch] [bp-30h]
  runtime_tmpBuf buf; // [sp+28h] [bp-24h] BYREF
  int cap; // [sp+48h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  cap = 3 * e.len / 2;
  *(_QWORD *)&et.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, cap);
  et.cap = cap;
  ptr = strconv_appendQuotedWith(et, e, 34u, 0, 0);
  s = runtime_slicebytetostring((runtime_tmpBuf *)buf, ptr.array, ptr.len);
  len.str = (uint8 *)"invalid URL escape ";
  len.len = 19;
  return runtime_concatstring2(nullptr, len, s);
}
