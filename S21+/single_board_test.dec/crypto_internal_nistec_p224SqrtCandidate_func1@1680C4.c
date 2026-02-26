// crypto/internal/nistec.p224SqrtCandidate.func1
void __gostk crypto_internal_nistec_p224SqrtCandidate_func1()
{
  _96_crypto_internal_nistec_fiat_P224Element **v0; // r8
  int v1; // r10
  int v2; // r1
  _96_crypto_internal_nistec_fiat_P224Element *p__96_crypto_internal_nistec_fiat_P224Element; // r1
  int j; // r0
  int v5; // r11
  int v6; // r11
  _slice_uint8 v; // [sp+8h] [bp-38h]
  _BYTE v8[28]; // [sp+20h] [bp-20h] BYREF
  int i; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__96_crypto_internal_nistec_fiat_P224Element = (_96_crypto_internal_nistec_fiat_P224Element *)runtime_newobject((internal_abi_Type *)&RTYPE__96_crypto_internal_nistec_fiat_P224Element);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p__96_crypto_internal_nistec_fiat_P224Element;
    v0[1] = crypto_internal_nistec_p224GG;
  }

  crypto_internal_nistec_p224GG = p__96_crypto_internal_nistec_fiat_P224Element;
  for ( j = 0; j < 96; j = i + 1 )
  {
    i = j;
    if ( j )
    {
      v6 = *(char *)crypto_internal_nistec_p224GG;
      crypto_internal_nistec_fiat_p224Square(
        (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&(*crypto_internal_nistec_p224GG)[j],
        (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&(*crypto_internal_nistec_p224GG)[j - 1]);
    }
    else
    {
      v8[0] = 106;
      v8[1] = 15;
      v8[2] = -20;
      v8[3] = 103;
      v8[4] = -123;
      v8[5] = -104;
      v8[6] = -89;
      v8[7] = -110;
      v8[8] = 12;
      v8[9] = 85;
      v8[10] = -78;
      v8[11] = -44;
      v8[12] = 11;
      v8[13] = 45;
      v8[14] = 111;
      v8[15] = -5;
      v8[16] = -66;
      v8[17] = -93;
      v8[18] = -40;
      v8[19] = -50;
      v8[20] = -13;
      v8[21] = -5;
      v8[22] = 54;
      v8[23] = 50;
      v8[24] = -36;
      v8[25] = 105;
      v8[26] = 27;
      v8[27] = 116;
      v5 = *(char *)crypto_internal_nistec_p224GG;
      v.array = v8;
      *(_QWORD *)&v.len = 120259084316LL;
      crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(
        (crypto_internal_nistec_fiat_P224Element *)crypto_internal_nistec_p224GG,
        v);
    }
  }
}
