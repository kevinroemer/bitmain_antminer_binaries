// crypto/tls.(*cipherSuiteTLS13).exportKeyingMaterial.func1
// local variable allocation has failed, the output may be wrong!
retval_23E910 __gostk crypto_tls__ptr_cipherSuiteTLS13_exportKeyingMaterial_func1(
        string label,
        _slice_uint8 context,
        int length)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  hash_Hash_0 v6; // kr00_8
  int v7; // r0
  unsigned int v8; // r1
  unsigned int v9; // r2
  string labela; // [sp+14h] [bp-3Ch]
  unsigned int label_4; // [sp+18h] [bp-38h]
  unsigned int transcript; // [sp+1Ch] [bp-34h]
  int transcripta; // [sp+1Ch] [bp-34h]
  __int128 transcript_4; // [sp+20h] [bp-30h] OVERLAPPED
  crypto_tls_cipherSuiteTLS13_0 *c; // [sp+4Ch] [bp-4h]
  retval_23E910 result; // [sp+6Ch] [bp+1Ch]
  _slice_uint8 v19; // 0:^8.12

  v5 = *(_DWORD *)(v4 + 8);
  c = *(crypto_tls_cipherSuiteTLS13_0 **)(v3 + 4);
  *(_slice_uint8 *)((char *)&transcript_4 + 4) = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                                   c,
                                                   *(_slice_uint8 *)(v3 + 8),
                                                   label,
                                                   0);
  v6 = crypto_Hash_New(c->hash);
  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v6.tab[1].Fun[0])(
    v6.data,
    context.array,
    context.len,
    context.cap);
  v7 = ((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v6.tab[1].Hash)(v6.data, 0, 0, 0);
  v8 = label_4;
  v9 = transcript;
  v19 = *(_slice_uint8 *)((char *)&transcript_4 + 4);
  labela.str = (uint8 *)"exporter";
  labela.len = 8;
  transcripta = v7;
  *(_QWORD *)&transcript_4 = __PAIR64__(v9, v8);
  result._r0 = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
                 c,
                 v19,
                 labela,
                 *(_slice_uint8 *)((char *)&transcript_4 - 4),
                 length);
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
