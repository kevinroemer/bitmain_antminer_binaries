// reflect.Value.stringNonString
string __gostk reflect_Value_stringNonString(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  string a1; // [sp+8h] [bp-20h]
  string a2; // [sp+18h] [bp-10h]
  string result; // [sp+38h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (v.flag & 0x1F) != 0 )
  {
    if ( !v.flag || (v.flag & 0x200) != 0 )
    {
      tab = reflect_Value_typeSlow(v).tab;
    }
    else
    {
      tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    }

    ((void (*)(void))tab[9].Type)();
    a2.str = (uint8 *)" Value>";
    a2.len = 7;
    return runtime_concatstring3(nullptr, (string)(*(unsigned int *)"d" | 0x100000000LL), a1, a2);
  }
  else
  {
    result.str = (uint8 *)"<invalid Value>";
    result.len = 15;
  }

  return result;
}
