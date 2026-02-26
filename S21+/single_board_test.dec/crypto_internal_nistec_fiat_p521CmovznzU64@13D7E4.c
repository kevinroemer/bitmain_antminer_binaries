// crypto/internal/nistec/fiat.p521CmovznzU64
void __gostk crypto_internal_nistec_fiat_p521CmovznzU64(uint64 *out1, unsigned __int64 arg1, uint64 arg2, uint64 arg3)
{
  *out1 = __PAIR64__(HIDWORD(arg2) & (unsigned int)~((unsigned __int64)-(__int64)arg1 >> 32), arg2 & (arg1 - 1))
        | -(__int64)arg1 & arg3;
}
