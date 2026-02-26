// crypto.(*Hash).Size
int __gostk crypto__ptr_Hash_Size(unsigned int *h)
{
  int v1; // r10
  int v2; // r1
  interface__0 **v3; // r1
  unsigned int v4; // r0
  interface__0 e; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(interface__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == (unsigned int **)*v3 )
    {
      *v3 = &e;
    }
  }

  if ( !h )
  {
LABEL_xD50:
    runtime_panicwrap();
  }

  v4 = *h;
  if ( *h - 1 >= 19 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&msg;
    runtime_gopanic(e);
    goto LABEL_xD50;
  }

  if ( crypto_digestSizes.len <= v4 )
  {
    runtime_panicIndexU();
  }

  return crypto_digestSizes.array[v4];
}
