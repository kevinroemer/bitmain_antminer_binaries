bool __fastcall x509_name_oneline_constprop_5(int a1, void *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r5
  int v7; // r7
  size_t v8; // r6
  int v10; // [sp+4h] [bp-8h] BYREF

  v4 = BIO_s_mem();
  v5 = BIO_new(v4);
  v6 = v5;
  if ( !v5 )
  {
    return 1;
  }

  v7 = X509_NAME_print_ex(v5, a1, 0, 196608);
  BIO_ctrl(v6, 115, 0, &v10);
  v8 = *(_DWORD *)v10;
  if ( *(_DWORD *)v10 >= 16383u )
  {
    v8 = 16383;
  }

  memcpy(a2, *(const void **)(v10 + 4), v8);
  *((_BYTE *)a2 + v8) = 0;
  BIO_free(v6);
  return v7 == 0;
}
