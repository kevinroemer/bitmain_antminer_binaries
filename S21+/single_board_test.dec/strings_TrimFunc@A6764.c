// strings.TrimFunc
string __gostk strings_TrimFunc(string s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  string v4; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = strings_TrimLeftFunc(s, f);
  return strings_TrimRightFunc(v4, f);
}
