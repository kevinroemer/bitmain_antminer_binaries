// crypto/x509.signaturePublicKeyAlgoMismatchError
error_0 __gostk crypto_x509_signaturePublicKeyAlgoMismatchError(int expectedPubKeyAlgo, interface__0 pubKey)
{
  int v2; // r10
  int v3; // r1
  string v4; // r2
  string v5; // r2
  int64 i; // [sp+4h] [bp-2Ch]
  void *base; // [sp+Ch] [bp-24h]
  _slice_interface__0 basea; // [sp+Ch] [bp-24h]
  _DWORD v9[2]; // [sp+20h] [bp-10h] BYREF
  interface__0 v10; // [sp+28h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)(expectedPubKeyAlgo - 1) >= 4 )
  {
    v4 = strconv_FormatInt(expectedPubKeyAlgo, 10);
  }
  else
  {
    v4 = crypto_x509_publicKeyAlgoName[expectedPubKeyAlgo];
  }

  ((void (__fastcall *)(_DWORD, _DWORD *, uint8 *, __int32))loc_8ECC0)(0, v9, v4.str, v4.len);
  base = runtime_convTstring(v5);
  v9[0] = &RTYPE_string;
  v9[1] = base;
  v10 = pubKey;
  LODWORD(i) = "x509: signature algorithm specifies an %s public key, but have public key of type %T";
  HIDWORD(i) = 84;
  basea.array = (interface__0 *)v9;
  *(_QWORD *)&basea.len = 8589934594LL;
  return fmt_Errorf((string)i, basea);
}
