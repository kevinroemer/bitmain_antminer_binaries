// crypto/internal/hpke.(*hkdfKDF).LabeledExtract
_slice_uint8 __gostk crypto_internal_hpke__ptr_hkdfKDF_LabeledExtract(
        crypto_internal_hpke_hkdfKDF *kdf,
        _slice_uint8 suiteID,
        _slice_uint8 salt,
        string label,
        _slice_uint8 inputKey)
{
  int v5; // r10
  int v6; // r1
  uint8 *array; // r0
  int cap; // r1
  int v9; // r2
  int v10; // r2
  int v11; // r3
  void *v12; // r4
  int v13; // r2
  int v14; // r3
  void *v15; // r4
  __int64 v16; // r2
  void *v17; // r4
  _slice_uint8 len; // [sp+8h] [bp-38h]
  uint8 *num; // [sp+10h] [bp-30h]
  _slice_uint8 salt_4; // [sp+18h] [bp-28h]
  _slice_uint8 salt_4a; // [sp+18h] [bp-28h]
  _slice_uint8 salt_4b; // [sp+18h] [bp-28h]
  _slice_uint8 salt_4c; // [sp+18h] [bp-28h]
  int v24; // [sp+2Ch] [bp-14h]
  int v25; // [sp+2Ch] [bp-14h]
  int v26; // [sp+2Ch] [bp-14h]
  __int64 v27; // [sp+2Ch] [bp-14h]
  unsigned __int32 oldCap; // [sp+30h] [bp-10h]
  unsigned int oldCapa; // [sp+30h] [bp-10h]
  unsigned int oldCapb; // [sp+30h] [bp-10h]
  unsigned int oldCapc; // [sp+30h] [bp-10h]
  hash_Hash_0 (*hash)(); // [sp+34h] [bp-Ch] BYREF
  crypto_Hash v33; // [sp+38h] [bp-8h]
  void *oldPtr; // [sp+3Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  oldCap = inputKey.len + suiteID.len + label.len + 7;
  num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, oldCap);
  array = num;
  cap = oldCap;
  if ( oldCap < 7 )
  {
    salt_4 = (_slice_uint8)runtime_growslice(num, 7, oldCap, 7, (internal_abi_Type *)&RTYPE_uint8);
    array = salt_4.array;
    v9 = salt_4.len;
    cap = salt_4.cap;
  }
  else
  {
    v9 = 7;
  }

  oldCapa = cap;
  v24 = v9;
  oldPtr = array;
  runtime_memmove();
  v10 = suiteID.len + v24;
  v11 = oldCapa;
  if ( oldCapa < suiteID.len + v24 )
  {
    salt_4a = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              suiteID.len + v24,
                              oldCapa,
                              suiteID.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v10 = salt_4a.len;
    v11 = salt_4a.cap;
    v12 = salt_4a.array;
  }
  else
  {
    v12 = oldPtr;
  }

  oldCapb = v11;
  v25 = v10;
  oldPtr = v12;
  runtime_memmove();
  v13 = label.len + v25;
  v14 = oldCapb;
  if ( oldCapb < label.len + v25 )
  {
    salt_4b = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              label.len + v25,
                              oldCapb,
                              label.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v15 = salt_4b.array;
    v13 = salt_4b.len;
    v14 = salt_4b.cap;
  }
  else
  {
    v15 = oldPtr;
  }

  oldCapc = v14;
  v26 = v13;
  oldPtr = v15;
  runtime_memmove();
  LODWORD(v16) = inputKey.len + v26;
  HIDWORD(v16) = oldCapc;
  if ( oldCapc < inputKey.len + v26 )
  {
    salt_4c = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              inputKey.len + v26,
                              oldCapc,
                              inputKey.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v17 = salt_4c.array;
    v16 = *(_QWORD *)&salt_4c.len;
  }
  else
  {
    v17 = oldPtr;
  }

  oldPtr = v17;
  v27 = v16;
  runtime_memmove();
  v33 = 0;
  hash = crypto_Hash_New_fm;
  v33 = kdf->hash;
  len.array = (uint8 *)v17;
  *(_QWORD *)&len.len = v27;
  return vendor_golang_org_x_crypto_hkdf_Extract(&hash, len, salt);
}
