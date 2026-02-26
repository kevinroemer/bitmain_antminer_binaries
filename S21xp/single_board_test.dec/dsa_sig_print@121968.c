int __fastcall dsa_sig_print(int a1, int a2, int *a3, int a4)
{
  int v5; // r3
  int v8; // r2
  int v9; // r0
  int v10; // r6
  _BOOL4 v11; // r4
  int v13; // [sp+Ch] [bp-10h] BYREF
  int v14; // [sp+10h] [bp-Ch] BYREF
  int v15; // [sp+14h] [bp-8h] BYREF

  if ( !a3 )
  {
    return BIO_puts(a1, (int)&word_20A5B0) > 0;
  }

  v5 = a3[2];
  v8 = *a3;
  v13 = v5;
  v9 = d2i_DSA_SIG(0, &v13, v8);
  v10 = v9;
  if ( !v9 )
  {
    return X509_signature_dump(a1, a3, a4);
  }

  DSA_SIG_get0(v9, &v14, &v15);
  v11 = BIO_write(a1, (int)&word_20A5B0, 1) == 1
     && ASN1_bn_print(a1, "r:   ", v14, 0, a4)
     && ASN1_bn_print(a1, "s:   ", v15, 0, a4) != 0;
  DSA_SIG_free(v10);
  return v11;
}
