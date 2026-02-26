// strings.(*Replacer).Replace
string __gostk strings__ptr_Replacer_Replace(strings_Replacer_0 *r, string s)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  __int32 v5; // [sp+14h] [bp-Ch]
  void (*f[2])(void); // [sp+18h] [bp-8h] BYREF
  string result; // [sp+30h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  f[0] = (void (*)(void))strings__ptr_Replacer_buildOnce_fm;
  f[1] = (void (*)(void))r;
  v_low = SLOBYTE(r->once.done.v);
  sync__ptr_Once_Do(&r->once, f);
  result.str = (uint8 *)((int (__gostk *)(void *, uint8 *, __int32))r->r.tab->Fun[0])(r->r.data, s.str, s.len);
  result.len = v5;
  return result;
}
