int __fastcall SSL_srp_server_param_with_username(_DWORD *a1, _DWORD *a2)
{
  int (__fastcall *v2)(_DWORD *); // r3
  int v5; // r2
  int result; // r0
  int v7; // r3
  int v8; // r3
  _BYTE v9[52]; // [sp+0h] [bp-34h] BYREF

  v2 = (int (__fastcall *)(_DWORD *))a1[102];
  *a2 = 115;
  if ( !v2 || (v5 = a1[101], (result = v2(a1)) == 0) )
  {
    v7 = a1[106];
    *a2 = 80;
    if ( v7 && a1[107] && a1[108] && a1[113] && RAND_bytes(v9, 48) > 0 )
    {
      a1[112] = BN_bin2bn(v9, 48, 0);
      OPENSSL_cleanse((int)v9, 48u);
      v8 = SRP_Calc_B(a1[112], a1[106], a1[107], a1[113]);
      if ( v8 )
      {
        result = 0;
      }
      else
      {
        result = 2;
      }

      a1[109] = v8;
    }
    else
    {
      return 2;
    }
  }

  return result;
}
