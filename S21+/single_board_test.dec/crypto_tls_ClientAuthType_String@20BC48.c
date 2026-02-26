// crypto/tls.ClientAuthType.String
string __gostk crypto_tls_ClientAuthType_String(int i)
{
  int v1; // r10
  int v2; // r1
  uint8 v3; // r4
  uint8 v4; // r3
  int64 v5; // [sp+8h] [bp-20h]
  string v6; // [sp+10h] [bp-18h]
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)i >= 5 )
  {
    v6 = strconv_FormatInt(i, 10);
    LODWORD(v5) = "ClientAuthType(";
    HIDWORD(v5) = 15;
    return runtime_concatstring3(nullptr, (string)v5, v6, (string)(*(unsigned int *)asc_20BD30 | 0x100000000LL));
  }
  else
  {
    v3 = crypto_tls__ClientAuthType_index[i + 1];
    v4 = crypto_tls__ClientAuthType_index[i];
    if ( v3 > 98u )
    {
      runtime_panicSliceAlen();
    }

    if ( v4 > (unsigned int)v3 )
    {
      runtime_panicSliceB();
    }

    result.str = (uint8 *)&aNoclientcertre[v4 & ((v4 - v3) >> 31)];
    result.len = v3 - v4;
  }

  return result;
}
