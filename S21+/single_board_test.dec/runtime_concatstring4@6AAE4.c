// runtime.concatstring4
string __gostk runtime_concatstring4(runtime_tmpBuf *buf, string a0, string a1, string a2, string a3)
{
  int v5; // r10
  int v6; // r1
  _slice_string a; // [sp+8h] [bp-34h]
  string v8[4]; // [sp+1Ch] [bp-20h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECB0)(0, v8);
  v8[0] = a0;
  v8[1] = a1;
  v8[2] = a2;
  v8[3] = a3;
  a.array = v8;
  *(_QWORD *)&a.len = 17179869188LL;
  return runtime_concatstrings(buf, a);
}
