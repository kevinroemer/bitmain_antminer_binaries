// crypto.(*Hash).String
string __gostk crypto__ptr_Hash_String(unsigned int *h)
{
  int v1; // r10
  int v2; // r1
  unsigned int **v3; // r1
  unsigned int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == (unsigned int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  return crypto_Hash_String(*h);
}
