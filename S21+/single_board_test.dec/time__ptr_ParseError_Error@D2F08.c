// time.(*ParseError).Error
string __gostk time__ptr_ParseError_Error(time_ParseError *e)
{
  int v1; // r10
  int v2; // r1
  string v3; // kr00_8
  string v4; // kr08_8
  string v5; // kr10_8
  int v6; // r2
  int v7; // r3
  string v8; // r0
  _slice_string s_4; // [sp+8h] [bp-78h]
  string s_4a; // [sp+8h] [bp-78h]
  string a1; // [sp+Ch] [bp-74h]
  _DWORD v12[16]; // [sp+34h] [bp-4Ch] BYREF
  uint8 *v13; // [sp+74h] [bp-Ch]
  uint8 *v14; // [sp+78h] [bp-8h]
  uint8 *str; // [sp+7Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e->Message.len )
  {
    v8 = time_quote(e->Value);
    s_4a.str = (uint8 *)"parsing time ";
    s_4a.len = 13;
    return runtime_concatstring3(nullptr, s_4a, v8, e->Message);
  }
  else
  {
    v3 = time_quote(e->Value);
    str = v3.str;
    v4 = time_quote(e->Layout);
    v14 = v4.str;
    v5 = time_quote(e->ValueElem);
    v13 = v5.str;
    a1 = time_quote(e->LayoutElem);
    ((void (__fastcall *)(_DWORD, _DWORD *, __int32, uint8 *))loc_8EC90)(0, v12, a1.len, a1.str);
    v12[1] = 13;
    v12[0] = "parsing time ";
    v12[3] = v3.len;
    v12[2] = str;
    v12[5] = 4;
    v12[4] = " as ";
    v12[7] = v4.len;
    v12[6] = v14;
    v12[9] = 15;
    v12[8] = ": cannot parse ";
    v12[11] = v5.len;
    v12[10] = v13;
    v12[13] = 4;
    v12[12] = " as ";
    v12[15] = v6;
    v12[14] = v7;
    s_4.array = (string *)v12;
    *(_QWORD *)&s_4.len = 34359738376LL;
    return runtime_concatstrings(nullptr, s_4);
  }
}
