int __fastcall ASN1_ENUMERATED_to_BN(int a1, int a2)
{
  int v3; // r0
  int v4; // r5

  v3 = BN_bin2bn(*(unsigned __int8 **)(a1 + 8), *(_DWORD *)a1, a2);
  v4 = v3;
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 4) == 266 )
    {
      BN_set_negative(v3, 1);
    }
  }
  else
  {
    ERR_put_error(13, 113, 105, (int)"a_enum.c", 177);
  }

  return v4;
}
