// crypto/tls.SignatureScheme.String
string __gostk crypto_tls_SignatureScheme_String(unsigned __int16 i)
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 v3; // r5
  unsigned int v4; // r3
  uint8 v5; // r5
  uint8 v6; // r3
  int64 v7; // [sp+8h] [bp-20h]
  string v8; // [sp+10h] [bp-18h]
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  switch ( i )
  {
    case 513u:
      result.str = (uint8 *)"PKCS1WithSHA1";
      result.len = 13;
      break;

    case 515u:
      result.str = (uint8 *)"ECDSAWithSHA1";
      result.len = 13;
      break;

    case 1025u:
      result.str = (uint8 *)"PKCS1WithSHA256";
      result.len = 15;
      break;

    case 1027u:
      result.str = (uint8 *)"ECDSAWithP256AndSHA256";
      result.len = 22;
      break;

    case 1281u:
      result.str = (uint8 *)"PKCS1WithSHA384";
      result.len = 15;
      break;

    case 1283u:
      result.str = (uint8 *)"ECDSAWithP384AndSHA384";
      result.len = 22;
      break;

    case 1537u:
      result.str = (uint8 *)"PKCS1WithSHA512";
      result.len = 15;
      break;

    case 1539u:
      result.str = (uint8 *)"ECDSAWithP521AndSHA512";
      result.len = 22;
      break;

    default:
      v3 = i - 2052;
      if ( (unsigned __int16)(i - 2052) > 3u )
      {
        v8 = strconv_FormatInt(i, 10);
        LODWORD(v7) = "SignatureScheme(";
        HIDWORD(v7) = 16;
        return runtime_concatstring3(nullptr, (string)v7, v8, (string)(*(unsigned int *)asc_20BABC | 0x100000000LL));
      }
      else
      {
        if ( v3 >= 5u )
        {
          runtime_panicIndex();
        }

        v4 = (unsigned __int16)(i - 2051);
        v5 = crypto_tls__SignatureScheme_index_8[v3];
        if ( v4 >= 5 )
        {
          runtime_panicIndex();
        }

        v6 = crypto_tls__SignatureScheme_index_8[v4];
        if ( v6 > 46u )
        {
          runtime_panicSliceAlen();
        }

        if ( v5 > (unsigned int)v6 )
        {
          runtime_panicSliceB();
        }

        result.str = (uint8 *)&aPsswithsha256p[v5 & ((v5 - v6) >> 31)];
        result.len = v6 - v5;
      }

      break;
  }

  return result;
}
