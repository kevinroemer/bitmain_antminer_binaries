int __fastcall use_ecc(_DWORD *a1)
{
  int v1; // r4
  bool v2; // zf
  int v4; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r6
  _DWORD *v8; // r0
  unsigned int v9; // r4
  int v10; // r1
  int v12; // [sp+0h] [bp-Ch] BYREF
  unsigned int v13; // [sp+4h] [bp-8h] BYREF

  v1 = 0;
  v2 = *a1 == 768;
  v12 = 0;
  if ( v2 )
  {
    return 0;
  }

  v4 = SSL_get1_supported_ciphers((int)a1);
  v7 = OPENSSL_sk_num(v4, v5, v6);
  if ( v7 <= 0 )
  {
LABEL_xB58:
    OPENSSL_sk_free(v4);
    return 0;
  }

  while ( 1 )
  {
    v8 = (_DWORD *)OPENSSL_sk_value(v4, v1++);
    if ( (v8[4] & 0x84) != 0 || (v8[5] & 8) != 0 || (int)v8[8] >= 772 )
    {
      break;
    }

    if ( v1 == v7 )
    {
      goto LABEL_xB58;
    }
  }

  OPENSSL_sk_free(v4);
  v9 = 0;
  tls1_get_supported_groups(a1, &v12, &v13);
  if ( !v13 )
  {
    return 0;
  }

  while ( 1 )
  {
    v10 = *(unsigned __int16 *)(v12 + 2 * v9++);
    if ( tls_curve_allowed(a1, v10, (char *)&loc_20002 + 2) )
    {
      break;
    }

    if ( v13 <= v9 )
    {
      return 0;
    }
  }

  return 1;
}
