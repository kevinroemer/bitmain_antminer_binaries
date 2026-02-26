// crypto/x509.init
void __gostk crypto_x509_init()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  uint8 *array; // r4
  uint8 *v9; // r2
  uint8 *v10; // r2

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BE60, &encoding_asn1_NullRawValue);
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BEA8, &encoding_asn1_NullRawValue);
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BEF0, &encoding_asn1_NullRawValue);
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BF38, &encoding_asn1_NullRawValue);
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BF80, &encoding_asn1_NullRawValue);
    runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, &unk_50BFC8, &encoding_asn1_NullRawValue);
  }

  v3 = ((int (*)(void))loc_8F08C)();
  v4 = ((int (__fastcall *)(int, encoding_asn1_RawValue *, void *))loc_8F08C)(
         v3,
         &encoding_asn1_NullRawValue,
         &unk_50BEA8);
  v5 = ((int (__fastcall *)(int, encoding_asn1_RawValue *, void *))loc_8F08C)(
         v4,
         &encoding_asn1_NullRawValue,
         &unk_50BEF0);
  v6 = ((int (__fastcall *)(int, encoding_asn1_RawValue *, void *))loc_8F08C)(
         v5,
         &encoding_asn1_NullRawValue,
         &unk_50BF38);
  v7 = ((int (__fastcall *)(int, encoding_asn1_RawValue *, void *))loc_8F08C)(
         v6,
         &encoding_asn1_NullRawValue,
         &unk_50BF80);
  ((void (__fastcall *)(int, encoding_asn1_RawValue *, void *))loc_8F08C)(v7, &encoding_asn1_NullRawValue, &unk_50BFC8);
  array = crypto_x509_pssParametersSHA256.FullBytes.array;
  dword_50C02C = crypto_x509_pssParametersSHA256.FullBytes.len;
  dword_50C030 = crypto_x509_pssParametersSHA256.FullBytes.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = array;
    v0[1] = (uint8 *)dword_50C028;
  }

  dword_50C028 = (int)array;
  v9 = crypto_x509_pssParametersSHA384.FullBytes.array;
  dword_50C074 = crypto_x509_pssParametersSHA384.FullBytes.len;
  dword_50C078 = crypto_x509_pssParametersSHA384.FullBytes.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v9;
    v0[1] = (uint8 *)dword_50C070;
  }

  dword_50C070 = (int)v9;
  v10 = crypto_x509_pssParametersSHA512.FullBytes.array;
  dword_50C0BC = crypto_x509_pssParametersSHA512.FullBytes.len;
  dword_50C0C0 = crypto_x509_pssParametersSHA512.FullBytes.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v10;
    v0[1] = (uint8 *)dword_50C0B8;
  }

  dword_50C0B8 = (int)v10;
}
