// reflect.typesMustMatch
void __gostk reflect_typesMustMatch(string what, reflect_Type_0 t1, reflect_Type_0 t2)
{
  int v3; // r10
  int v4; // r1
  interface__0 tab; // [sp+4h] [bp-3Ch]
  string x; // [sp+8h] [bp-38h]
  void *y; // [sp+Ch] [bp-34h]
  string val; // [sp+30h] [bp-10h]
  int v9; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( t2.tab != t1.tab || !runtime_ifaceeq(t1.tab, t1.data, t2.data) )
  {
    v9 = ((int (__gostk *)(void *))t1.tab[9].Type)(t1.data);
    x.str = (uint8 *)((int (__gostk *)(void *))t2.tab[9].Type)(t2.data);
    val = runtime_concatstring5(
            nullptr,
            what,
            (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
            (string)__PAIR64__(x.len, v9),
            (string)(*(unsigned int *)"\x93\x8B0" | 0x400000000LL),
            x);
    y = runtime_convTstring(val);
    tab._type = (internal_abi_Type *)&RTYPE_string;
    tab.data = y;
    runtime_gopanic(tab);
  }
}
