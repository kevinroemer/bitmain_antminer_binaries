int *__fastcall X509_chain_up_ref(int *a1)
{
  int v1; // r4
  int *v2; // r5
  int v3; // r0
  bool v4; // cc
  unsigned int v5; // r1
  int *result; // r0

  v1 = 0;
  v2 = sk_dup(a1);
  while ( 1 )
  {
    v4 = v1 < sk_num((int)v2);
    v5 = v1;
    result = v2;
    ++v1;
    if ( !v4 )
    {
      break;
    }

    v3 = sk_value(v2, v5);
    CRYPTO_add_lock((_DWORD *)(v3 + 16), 1, 3, (int)"x509_cmp.c", 495);
  }

  return result;
}
