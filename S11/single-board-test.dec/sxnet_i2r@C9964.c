int __fastcall sxnet_i2r(int a1, int *a2, int a3, int a4)
{
  int v7; // r0
  int v8; // r4
  int v9; // r5
  char *v10; // r6
  bool v11; // cc
  unsigned int v12; // r1

  v7 = ASN1_INTEGER_get(*a2);
  v8 = 0;
  BIO_printf(a3, "%*sVersion: %ld (0x%lX)", a4, &ptr, v7 + 1, v7);
  while ( 1 )
  {
    v11 = v8 < sk_num(a2[1]);
    v12 = v8++;
    if ( !v11 )
    {
      break;
    }

    v9 = sk_value((_DWORD *)a2[1], v12);
    v10 = i2s_ASN1_INTEGER(0, *(_DWORD *)v9);
    BIO_printf(a3, "\n%*sZone: %s, User: ", a4, &ptr, v10);
    CRYPTO_free(v10);
    ASN1_STRING_print(a3, *(int **)(v9 + 4));
  }

  return 1;
}
