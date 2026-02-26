// crypto/tls.alert.String
string __gostk crypto_tls_alert_String(unsigned __int8 e)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r0
  string h; // [sp+8h] [bp-20h]
  string ha; // [sp+8h] [bp-20h]
  string a1; // [sp+10h] [bp-18h]
  string a1a; // [sp+10h] [bp-18h]
  string a1b; // [sp+10h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a1 = (string)runtime_mapaccess2(
                 (internal_abi_MapType *)&RTYPE_map_crypto_tls_alert_string,
                 (runtime_hmap *)crypto_tls_alertText,
                 &e);
  if ( LOBYTE(a1.len) )
  {
    v3 = *((_DWORD *)a1.str + 1);
    h.str = (uint8 *)"tls: ";
    h.len = 5;
    a1a.str = *(uint8 **)a1.str;
    a1a.len = v3;
    return runtime_concatstring2(nullptr, h, a1a);
  }
  else
  {
    a1b = strconv_FormatInt(e, 10);
    ha.str = (uint8 *)"tls: alert(";
    ha.len = 11;
    return runtime_concatstring3(nullptr, ha, a1b, (string)(*(unsigned int *)asc_20839C | 0x100000000LL));
  }
}
