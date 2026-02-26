// internal/abi.(*Kind).String
string __gostk internal_abi__ptr_Kind_String(unsigned __int8 *k)
{
  int v1; // r10
  int v2; // r1
  unsigned __int8 ***v3; // r1
  signed __int32 v4; // r2
  uint8 *str; // r1
  __int32 len; // r0
  char v7; // [sp+4h] [bp-8h] BYREF
  string result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int8 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &k == *v3 )
    {
      *v3 = (unsigned __int8 **)&v7;
    }
  }

  if ( !k )
  {
    runtime_panicwrap();
  }

  v4 = *k;
  if ( v4 >= internal_abi_kindNames.len )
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
    str = internal_abi_kindNames.array[v4].str;
    len = internal_abi_kindNames.array[v4].len;
  }

  result.str = str;
  result.len = len;
  return result;
}
