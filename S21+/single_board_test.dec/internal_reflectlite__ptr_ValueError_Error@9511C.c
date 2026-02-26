// internal/reflectlite.(*ValueError).Error
string __gostk internal_reflectlite__ptr_ValueError_Error(internal_reflectlite_ValueError *e)
{
  int v1; // r10
  int v2; // r1
  signed __int32 Kind; // r3
  uint8 *str; // r1
  __int32 len; // r0
  string a0; // [sp+8h] [bp-30h]
  string a0a; // [sp+8h] [bp-30h]
  string a2; // [sp+18h] [bp-20h]
  string a4; // [sp+28h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  Kind = e->Kind;
  if ( e->Kind )
  {
    if ( Kind >= internal_abi_kindNames.len )
    {
      if ( !internal_abi_kindNames.len )
      {
        runtime_panicIndex();
      }

      str = internal_abi_kindNames.array->str;
      len = internal_abi_kindNames.array->len;
    }
    else
    {
      str = internal_abi_kindNames.array[Kind].str;
      len = internal_abi_kindNames.array[Kind].len;
    }

    a0.str = (uint8 *)"reflect: call of ";
    a0.len = 17;
    a4.str = (uint8 *)" Value";
    a4.len = 6;
    return runtime_concatstring5(
             nullptr,
             a0,
             e->Method,
             (string)(*(unsigned int *)"s\x8B0" | 0x400000000LL),
             (string)__PAIR64__(len, (unsigned int)str),
             a4);
  }
  else
  {
    a0a.str = (uint8 *)"reflect: call of ";
    a0a.len = 17;
    a2.str = (uint8 *)" on zero Value";
    a2.len = 14;
    return runtime_concatstring3(nullptr, a0a, e->Method, a2);
  }
}
