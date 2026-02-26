int *__fastcall i2v_AUTHORITY_KEYID(int a1, int *a2, int *a3)
{
  int v3; // r3
  char *v5; // r5
  _DWORD *v6; // r1
  int v7; // r3
  char *v8; // r4
  int *v10[2]; // [sp+4h] [bp-8h] BYREF

  v3 = *a2;
  v10[0] = a3;
  if ( v3 )
  {
    v5 = hex_to_string(*(unsigned __int8 **)(v3 + 8), *(_DWORD *)v3);
    X509V3_add_value("keyid", v5, v10);
    CRYPTO_free(v5);
  }

  v6 = (_DWORD *)a2[1];
  if ( v6 )
  {
    v10[0] = i2v_GENERAL_NAMES(0, v6, v10[0]);
  }

  v7 = a2[2];
  if ( v7 )
  {
    v8 = hex_to_string(*(unsigned __int8 **)(v7 + 8), *(_DWORD *)v7);
    X509V3_add_value("serial", v8, v10);
    CRYPTO_free(v8);
  }

  return v10[0];
}
