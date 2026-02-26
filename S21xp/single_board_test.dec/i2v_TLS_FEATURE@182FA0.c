int __fastcall i2v_TLS_FEATURE(int a1, _DWORD *a2, int a3)
{
  signed int v4; // r4
  int v5; // r6
  int v6; // r3
  char *v8; // r1
  int v9; // [sp+4h] [bp-4h] BYREF

  v4 = 0;
  v9 = a3;
  while ( v4 < OPENSSL_sk_num((int)a2) )
  {
    v5 = OPENSSL_sk_value(a2, v4);
    v6 = ASN1_INTEGER_get(v5);
    if ( v6 == 5 )
    {
      v8 = "status_request";
    }
    else
    {
      if ( v6 != 17 )
      {
        X509V3_add_value_int(0, v5, &v9);
        goto LABEL_x2FDE;
      }

      v8 = "status_request_v2";
    }

    X509V3_add_value(0, v8);

LABEL_x2FDE:
    ++v4;
  }

  return v9;
}
