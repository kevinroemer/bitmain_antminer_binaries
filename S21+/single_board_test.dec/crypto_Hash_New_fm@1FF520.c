// crypto.Hash.New-fm
hash_Hash_0 __gostk crypto_Hash_New_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int **v3; // r1
  unsigned int h; // [sp+4h] [bp-Ch] BYREF
  hash_Hash_0 result; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &result == (hash_Hash_0 *)*v3 )
    {
      *v3 = &h;
    }
  }

  return crypto_Hash_New(*(_DWORD *)(v0 + 4));
}
