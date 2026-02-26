// vendor/golang.org/x/crypto/internal/poly1305.initialize
void __gostk vendor_golang_org_x_crypto_internal_poly1305_initialize(
        uint8 (*key)[32],
        vendor_golang_org_x_crypto_internal_poly1305_macState *m)
{
  int v3; // r2
  int v4; // r2
  int v5; // r2
  int v6; // r1
  int v7; // r0

  v3 = ((*key)[4] | ((*key)[5] << 8) | ((*key)[6] << 16) | ((*key)[7] << 24)) & 0xFFFFFFC;
  LODWORD(m->r[0]) = ((*key)[0] | ((*key)[1] << 8) | ((*key)[2] << 16) | ((*key)[3] << 24)) & 0xFFFFFFF;
  HIDWORD(m->r[0]) = v3;
  v4 = ((*key)[12] | ((*key)[13] << 8) | ((*key)[14] << 16) | ((*key)[15] << 24)) & 0xFFFFFFC;
  LODWORD(m->r[1]) = ((*key)[8] | ((*key)[9] << 8) | ((*key)[10] << 16) | ((*key)[11] << 24)) & 0xFFFFFFC;
  HIDWORD(m->r[1]) = v4;
  v5 = (*key)[20] | ((*key)[21] << 8) | ((*key)[22] << 16) | ((*key)[23] << 24);
  LODWORD(m->s[0]) = (*key)[16] | ((*key)[17] << 8) | ((*key)[18] << 16) | ((*key)[19] << 24);
  HIDWORD(m->s[0]) = v5;
  v6 = (*key)[24] | ((*key)[25] << 8) | ((*key)[26] << 16) | ((*key)[27] << 24);
  v7 = (*key)[28] | ((*key)[29] << 8) | ((*key)[30] << 16) | ((*key)[31] << 24);
  LODWORD(m->s[1]) = v6;
  HIDWORD(m->s[1]) = v7;
}
