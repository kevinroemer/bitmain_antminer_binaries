// net.(*IPMask).String
string __gostk net__ptr_IPMask_String(net_IPMask *m)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type ***v3; // r1
  signed __int32 len; // r1
  uint8 *str; // r0
  signed __int32 v6; // r1
  uint8 *v7; // r2
  signed __int32 i; // r3
  uint8 v10; // r4
  char v11; // r6
  char v12; // r4
  unsigned int v13; // r5
  internal_abi_Type *et; // [sp+4h] [bp-20h] BYREF
  string ptr; // [sp+10h] [bp-14h]
  int n; // [sp+18h] [bp-Ch]
  signed __int32 v17; // [sp+1Ch] [bp-8h]
  uint8 *array; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_abi_Type ****)(v1 + 16);
  if ( v3 )
  {
    if ( &m == (net_IPMask **)*v3 )
    {
      *v3 = &et;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  len = m->len;
  if ( !len )
  {
    return (string)((unsigned int)"<nil>" | 0x500000000LL);
  }

  v17 = m->len;
  n = 2 * len;
  array = m->array;
  ptr.str = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2 * len, 2 * len);
  str = ptr.str;
  v6 = v17;
  v7 = array;
  for ( i = 0; i < v6; ++i )
  {
    v10 = v7[i];
    v11 = a0123456789abcd[v10 >> 4];
    v12 = a0123456789abcd[v10 & 0xF];
    if ( 2 * i >= (unsigned int)(2 * v6) )
    {
      runtime_panicIndex();
    }

    str[2 * i] = v11;
    v13 = 2 * i + 1;
    if ( v13 >= 2 * v6 )
    {
      runtime_panicIndex();
    }

    str[v13] = v12;
  }

  return runtime_slicebytetostring(nullptr, str, n);
}
