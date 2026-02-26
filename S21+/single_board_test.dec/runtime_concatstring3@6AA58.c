// runtime.concatstring3
string __gostk runtime_concatstring3(runtime_tmpBuf *buf, string a0, string a1, string a2)
{
  int v4; // r10
  int v5; // r1
  _slice_string a; // [sp+8h] [bp-2Ch]
  string v7[3]; // [sp+1Ch] [bp-18h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECB8)(0, v7);
  v7[0] = a0;
  v7[1] = a1;
  v7[2] = a2;
  a.array = v7;
  *(_QWORD *)&a.len = 12884901891LL;
  return runtime_concatstrings(buf, a);
}
