// type:.eq.crypto/elliptic.CurveParams
bool __gostk type__eq_crypto_elliptic_CurveParams(crypto_elliptic_CurveParams *p, crypto_elliptic_CurveParams *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->P != p->P
    || q->N != p->N
    || q->B != p->B
    || q->Gx != p->Gx
    || q->Gy != p->Gy
    || q->BitSize != p->BitSize
    || p->Name.len != q->Name.len )
  {
    return 0;
  }

  str = p->Name.str;
  v6 = q->Name.str;
  len = p->Name.len;
  runtime_memequal();
  return v8;
}
