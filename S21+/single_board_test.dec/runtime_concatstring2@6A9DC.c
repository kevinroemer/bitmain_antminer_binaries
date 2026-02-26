// runtime.concatstring2
string __gostk runtime_concatstring2(runtime_tmpBuf *buf, string a0, string a1)
{
  int v3; // r10
  int v4; // r1
  _slice_string a; // [sp+8h] [bp-24h]
  string v6[2]; // [sp+1Ch] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECC0)(0, v6);
  v6[0] = a0;
  v6[1] = a1;
  a.array = v6;
  *(_QWORD *)&a.len = 8589934594LL;
  return runtime_concatstrings(buf, a);
}
