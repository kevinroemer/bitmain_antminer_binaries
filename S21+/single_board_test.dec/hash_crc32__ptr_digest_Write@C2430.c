// hash/crc32.(*digest).Write
retval_C2430 __gostk hash_crc32__ptr_digest_Write(hash_crc32_digest *d, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  retval_C2430 result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  d->crc = hash_crc32_update(d->crc, d->tab, p, 0);
  result.n = p.len;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
