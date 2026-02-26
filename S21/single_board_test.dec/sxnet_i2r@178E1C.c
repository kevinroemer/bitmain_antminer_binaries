int __fastcall sxnet_i2r(int a1, _DWORD *a2, int a3, int a4)
{
  int v7; // r4
  _DWORD *v8; // r6
  int result; // r0
  void *v10; // r5
  bool v11; // cc
  unsigned int v12; // r1
  __int64 v13; // [sp+10h] [bp-Ch] BYREF

  if ( !ASN1_INTEGER_get_int64(&v13, *a2) || v13 == 2147483647 )
  {
    BIO_printf(a3, "%*sVersion: <unsupported>", a4, &value);
  }
  else
  {
    BIO_printf(a3, "%*sVersion: %ld (0x%lX)", a4, &value, (_DWORD)v13 + 1, (_DWORD)v13);
  }

  v7 = 0;
  while ( 1 )
  {
    v11 = v7 < OPENSSL_sk_num(a2[1]);
    v12 = v7++;
    if ( !v11 )
    {
      break;
    }

    v8 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a2[1], v12);
    result = i2s_ASN1_INTEGER(0, *v8);
    v10 = (void *)result;
    if ( !result )
    {
      return result;
    }

    BIO_printf(a3, "\n%*sZone: %s, User: ", a4, &value, (const char *)result);
    CRYPTO_free(v10);
    ASN1_STRING_print(a3, v8[1]);
  }

  return 1;
}
