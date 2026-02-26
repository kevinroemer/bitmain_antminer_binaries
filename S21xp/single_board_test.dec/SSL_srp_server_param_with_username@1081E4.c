int __fastcall SSL_srp_server_param_with_username(_DWORD *a1, _DWORD *a2)
{
  int (__fastcall *v2)(_DWORD *); // r3
  int v5; // r2
  int result; // r0
  int v7; // r3
  int v8; // r0
  _BYTE v9[52]; // [sp+0h] [bp-34h] BYREF

  v2 = (int (__fastcall *)(_DWORD *))a1[388];
  *a2 = 115;
  if ( !v2 || (v5 = a1[387], (result = v2(a1)) == 0) )
  {
    v7 = a1[392];
    *a2 = 80;
    if ( !v7 )
    {
      return 2;
    }

    if ( !a1[393] )
    {
      return 2;
    }

    if ( !a1[394] )
    {
      return 2;
    }

    if ( !a1[399] )
    {
      return 2;
    }

    if ( RAND_priv_bytes(v9, 48) <= 0 )
    {
      return 2;
    }

    a1[398] = BN_bin2bn(v9, 48, 0);
    OPENSSL_cleanse((int)v9, 48u);
    v8 = SRP_Calc_B(a1[398], a1[392], a1[393], a1[399]);
    a1[395] = v8;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      return 2;
    }
  }

  return result;
}
