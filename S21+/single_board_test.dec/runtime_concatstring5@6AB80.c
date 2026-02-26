// runtime.concatstring5
string __gostk runtime_concatstring5(runtime_tmpBuf *buf, string a0, string a1, string a2, string a3, string a4)
{
  int v6; // r10
  int v7; // r1
  _slice_string a; // [sp+8h] [bp-3Ch]
  string v9[5]; // [sp+1Ch] [bp-28h] BYREF

  v7 = *(_DWORD *)(v6 + 8);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECA8)(0, v9);
  v9[0] = a0;
  v9[1] = a1;
  v9[2] = a2;
  v9[3] = a3;
  v9[4] = a4;
  a.array = v9;
  *(_QWORD *)&a.len = 21474836485LL;
  return runtime_concatstrings(buf, a);
}
