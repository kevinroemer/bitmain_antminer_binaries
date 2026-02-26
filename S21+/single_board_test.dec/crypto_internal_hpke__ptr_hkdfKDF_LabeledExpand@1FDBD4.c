// crypto/internal/hpke.(*hkdfKDF).LabeledExpand
_slice_uint8 __gostk crypto_internal_hpke__ptr_hkdfKDF_LabeledExpand(
        crypto_internal_hpke_hkdfKDF *kdf,
        _slice_uint8 suiteID,
        _slice_uint8 randomKey,
        string label,
        _slice_uint8 info,
        uint16 length)
{
  int v6; // r10
  int v7; // r1
  uint8 *array; // r0
  unsigned int cap; // r1
  int len; // r3
  int v11; // r2
  int v12; // r3
  void *v13; // r4
  int v14; // r2
  int v15; // r3
  void *v16; // r4
  __int64 v17; // r2
  void *v18; // r4
  interface__0 et; // [sp+4h] [bp-40h]
  uint8 *num; // [sp+10h] [bp-34h]
  _slice_uint8 infob; // [sp+14h] [bp-30h]
  int infoa; // [sp+14h] [bp-30h]
  _slice_uint8 info_4; // [sp+18h] [bp-2Ch]
  _slice_uint8 info_4a; // [sp+18h] [bp-2Ch]
  _slice_uint8 info_4b; // [sp+18h] [bp-2Ch]
  _slice_uint8 info_4c; // [sp+18h] [bp-2Ch]
  _slice_uint8 info_4d; // [sp+18h] [bp-2Ch]
  int info_4e; // [sp+18h] [bp-2Ch]
  io_Reader_0 v29; // [sp+20h] [bp-24h]
  int v30; // [sp+2Ch] [bp-18h]
  int v31; // [sp+2Ch] [bp-18h]
  int v32; // [sp+2Ch] [bp-18h]
  __int64 v33; // [sp+2Ch] [bp-18h]
  unsigned __int32 oldCap; // [sp+30h] [bp-14h]
  unsigned int oldCapa; // [sp+30h] [bp-14h]
  unsigned int oldCapb; // [sp+30h] [bp-14h]
  unsigned int oldCapc; // [sp+30h] [bp-14h]
  hash_Hash_0 (*hash)(); // [sp+34h] [bp-10h] BYREF
  crypto_Hash v39; // [sp+38h] [bp-Ch]
  void *oldPtr; // [sp+3Ch] [bp-8h]
  uint8 *v41; // [sp+40h] [bp-4h]
  _slice_uint8 result; // [sp+7Ch] [bp+38h]

  v7 = *(_DWORD *)(v6 + 8);
  oldCap = info.len + suiteID.len + label.len + 9;
  num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, oldCap);
  array = num;
  cap = oldCap;
  if ( oldCap < 2 )
  {
    info_4 = (_slice_uint8)runtime_growslice(num, 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    array = info_4.array;
    cap = info_4.cap;
  }

  *array = HIBYTE(length);
  array[1] = length;
  if ( cap < 9 )
  {
    info_4a = (_slice_uint8)runtime_growslice(array, 9, cap, 7, (internal_abi_Type *)&RTYPE_uint8);
    array = info_4a.array;
    len = info_4a.len;
    cap = info_4a.cap;
  }
  else
  {
    len = 9;
  }

  oldPtr = array;
  oldCapa = cap;
  v30 = len;
  runtime_memmove();
  v11 = suiteID.len + v30;
  v12 = oldCapa;
  if ( oldCapa < suiteID.len + v30 )
  {
    info_4b = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              suiteID.len + v30,
                              oldCapa,
                              suiteID.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v11 = info_4b.len;
    v12 = info_4b.cap;
    v13 = info_4b.array;
  }
  else
  {
    v13 = oldPtr;
  }

  oldCapb = v12;
  v31 = v11;
  oldPtr = v13;
  runtime_memmove();
  v14 = label.len + v31;
  v15 = oldCapb;
  if ( oldCapb < label.len + v31 )
  {
    info_4c = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              label.len + v31,
                              oldCapb,
                              label.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v16 = info_4c.array;
    v14 = info_4c.len;
    v15 = info_4c.cap;
  }
  else
  {
    v16 = oldPtr;
  }

  oldCapc = v15;
  v32 = v14;
  oldPtr = v16;
  runtime_memmove();
  LODWORD(v17) = info.len + v32;
  HIDWORD(v17) = oldCapc;
  if ( oldCapc < info.len + v32 )
  {
    info_4d = (_slice_uint8)runtime_growslice(
                              oldPtr,
                              info.len + v32,
                              oldCapc,
                              info.len,
                              (internal_abi_Type *)&RTYPE_uint8);
    v18 = info_4d.array;
    v17 = *(_QWORD *)&info_4d.len;
  }
  else
  {
    v18 = oldPtr;
  }

  v33 = v17;
  oldPtr = v18;
  runtime_memmove();
  v41 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, length, length);
  v39 = 0;
  hash = crypto_Hash_New_fm;
  v39 = kdf->hash;
  infob.array = (uint8 *)v18;
  *(_QWORD *)&infob.len = v33;
  v29 = vendor_golang_org_x_crypto_hkdf_Expand(&hash, randomKey, infob);
  infoa = ((int (__gostk *)(void *, uint8 *, _DWORD, _DWORD))v29.tab->Fun[0])(v29.data, v41, length, length);
  if ( info_4e || length != infoa )
  {
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = "Ve1";
    runtime_gopanic(et);
  }

  result.array = v41;
  result.len = length;
  result.cap = length;
  return result;
}
