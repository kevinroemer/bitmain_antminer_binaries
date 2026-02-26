// crypto.Hash.Size
int __gostk crypto_Hash_Size(unsigned int h)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( h - 1 >= 19 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&msg;
    runtime_gopanic(e);
  }

  if ( h >= crypto_digestSizes.len )
  {
    runtime_panicIndexU();
  }

  return crypto_digestSizes.array[h];
}
