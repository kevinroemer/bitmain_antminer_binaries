int __fastcall SRP_Calc_A_param(_DWORD *a1)
{
  int v2; // r0
  _BYTE v4[48]; // [sp+0h] [bp-30h] BYREF

  if ( RAND_bytes(v4, 48) <= 0 )
  {
    return -1;
  }

  a1[111] = BN_bin2bn(v4, 48, a1[111]);
  OPENSSL_cleanse((int)v4, 48u);
  v2 = SRP_Calc_A(a1[111], a1[106], a1[107]);
  a1[110] = v2;
  if ( v2 )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
