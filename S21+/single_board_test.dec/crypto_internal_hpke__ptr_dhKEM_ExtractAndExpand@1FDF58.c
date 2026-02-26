// crypto/internal/hpke.(*dhKEM).ExtractAndExpand
_slice_uint8 __gostk crypto_internal_hpke__ptr_dhKEM_ExtractAndExpand(
        crypto_internal_hpke_dhKEM_0 *dh,
        _slice_uint8 dhKey,
        _slice_uint8 kemContext)
{
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r6
  _slice_uint8 salt; // [sp+14h] [bp-34h] BYREF
  string label; // [sp+20h] [bp-28h]
  _slice_uint8 length; // [sp+34h] [bp-14h]
  _slice_uint8 suiteID; // 0:^8.12
  _slice_uint8 suiteIDa; // 0:^8.12

  v4 = *(_DWORD *)(v3 + 8);
  suiteID = dh->suiteID;
  memset(&salt, 0, sizeof(salt));
  label.str = (uint8 *)"eae_prk";
  label.len = 7;
  length = crypto_internal_hpke__ptr_hkdfKDF_LabeledExtract(&dh->kdf, suiteID, salt, label, dhKey);
  cap = dh->suiteID.cap;
  suiteIDa = dh->suiteID;
  label.str = (uint8 *)"shared_secret";
  label.len = 13;
  return crypto_internal_hpke__ptr_hkdfKDF_LabeledExpand(&dh->kdf, suiteIDa, length, label, kemContext, dh->nSecret);
}
