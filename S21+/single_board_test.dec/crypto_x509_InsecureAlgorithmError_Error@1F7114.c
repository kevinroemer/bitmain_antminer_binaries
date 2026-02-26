// crypto/x509.InsecureAlgorithmError.Error
string __gostk crypto_x509_InsecureAlgorithmError_Error(int e)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  uint8 *v4; // r2
  string val; // [sp+4h] [bp-2Ch]
  _slice_interface__0 a0_4; // [sp+Ch] [bp-24h]
  string a0; // [sp+18h] [bp-18h]
  int v8; // [sp+20h] [bp-10h]
  string a1; // [sp+24h] [bp-Ch] BYREF
  void *v10; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e == 3 || e == 9 )
  {
    v3 = 47;
    v4 = (uint8 *)" (temporarily override with GODEBUG=x509sha1=1)";
  }
  else
  {
    v3 = 0;
    v4 = nullptr;
  }

  a1.str = v4;
  v8 = v3;
  a1.len = (__int32)&RTYPE_crypto_x509_SignatureAlgorithm;
  v10 = runtime_convT32(e);
  val.str = (uint8 *)"x509: cannot verify signature: insecure algorithm %v";
  val.len = 52;
  a0_4.array = (interface__0 *)&a1.len;
  *(_QWORD *)&a0_4.len = 4294967297LL;
  a0 = fmt_Sprintf(val, a0_4);
  return runtime_concatstring2(nullptr, a0, (string)__PAIR64__(v8, (unsigned int)a1.str));
}
