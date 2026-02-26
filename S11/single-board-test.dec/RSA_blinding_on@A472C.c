int __fastcall RSA_blinding_on(_DWORD *a1, int *a2)
{
  void *v3; // r0
  int v5; // r3
  int result; // r0

  v3 = (void *)a1[20];
  if ( v3 )
  {
    BN_BLINDING_free(v3);
    v5 = a1[15];
    a1[20] = 0;
    a1[15] = v5 & 0xFFFFFF77 | 0x80;
  }

  result = RSA_setup_blinding(a1, a2);
  a1[20] = result;
  if ( result )
  {
    a1[15] = a1[15] & 0xFFFFFF77 | 8;
    return 1;
  }

  return result;
}
