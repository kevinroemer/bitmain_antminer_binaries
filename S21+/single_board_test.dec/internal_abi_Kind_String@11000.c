// internal/abi.Kind.String
// Alternative name is 'runtime.text'
string __gostk internal_abi_Kind_String(unsigned __int8 k)
{
  int v1; // r10
  int v2; // r1
  string result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( k < internal_abi_kindNames.len )
  {
    return internal_abi_kindNames.array[k];
  }

  if ( !internal_abi_kindNames.len )
  {
    runtime_panicIndex();
  }

  result.str = internal_abi_kindNames.array->str;
  result.len = internal_abi_kindNames.array->len;
  return result;
}
