// crypto/tls.CurveID.String
string __gostk crypto_tls_CurveID_String(unsigned __int16 i)
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 v3; // r4
  unsigned int v4; // r3
  uint8 v5; // r5
  uint8 v6; // r3
  string v7; // [sp+10h] [bp-18h]
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = i - 23;
  if ( (unsigned __int16)(i - 23) > 2u )
  {
    if ( i == 29 )
    {
      result.str = (uint8 *)"X25519";
      result.len = 6;
    }

    else if ( i == 25497 )
    {
      result.str = (uint8 *)"X25519Kyber768Draft00";
      result.len = 21;
    }
    else
    {
      v7 = strconv_FormatInt(i, 10);
      return runtime_concatstring3(
               nullptr,
               (string)(*(unsigned int *)"q\x960\x00Έ0" | 0x800000000LL),
               v7,
               (string)(*(unsigned int *)"Έ0" | 0x100000000LL));
    }
  }
  else
  {
    if ( v3 >= 4u )
    {
      runtime_panicIndex();
    }

    v4 = (unsigned __int16)(i - 22);
    v5 = crypto_tls__CurveID_index_0[v3];
    if ( v4 >= 4 )
    {
      runtime_panicIndex();
    }

    v6 = crypto_tls__CurveID_index_0[v4];
    if ( v6 > 27u )
    {
      runtime_panicSliceAlen();
    }

    if ( v5 > (unsigned int)v6 )
    {
      runtime_panicSliceB();
    }

    result.str = (uint8 *)&aCurvep256curve[v5 & ((v5 - v6) >> 31)];
    result.len = v6 - v5;
  }

  return result;
}
