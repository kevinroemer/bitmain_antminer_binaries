bool __fastcall SRP_Calc_A_param(_DWORD *a1)
{
  int v3; // r0
  _BYTE v4[52]; // [sp+0h] [bp-34h] BYREF

  if ( RAND_priv_bytes(v4, 48) <= 0 )
  {
    return 0;
  }

  a1[397] = BN_bin2bn(v4, 48, a1[397]);
  OPENSSL_cleanse((int)v4, 48u);
  v3 = SRP_Calc_A(a1[397], a1[392], a1[393]);
  a1[396] = v3;
  return v3 != 0;
}
