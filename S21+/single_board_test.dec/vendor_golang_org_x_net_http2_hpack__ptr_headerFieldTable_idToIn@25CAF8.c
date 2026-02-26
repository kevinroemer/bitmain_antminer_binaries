// vendor/golang.org/x/net/http2/hpack.(*headerFieldTable).idToIndex
uint64 __gostk vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_idToIndex(
        vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *t,
        uint64 id)
{
  int v2; // r10
  int v3; // r1
  unsigned int evictCount; // r3
  unsigned int evictCount_high; // r4
  uint64 val; // [sp+4h] [bp-2Ch]
  uint64 vala; // [sp+4h] [bp-2Ch]
  void *a; // [sp+Ch] [bp-24h]
  void *aa; // [sp+Ch] [bp-24h]
  _slice_interface__0 ab; // [sp+Ch] [bp-24h]
  void *ac; // [sp+Ch] [bp-24h]
  string v12; // [sp+18h] [bp-18h]
  _DWORD v13[4]; // [sp+20h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  evictCount = t->evictCount;
  evictCount_high = HIDWORD(t->evictCount);
  if ( HIDWORD(id) < evictCount_high || HIDWORD(id) == evictCount_high && (unsigned int)id <= evictCount )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v13);
    a = runtime_convT64(id);
    v13[0] = &RTYPE_uint64;
    v13[1] = a;
    aa = runtime_convT64(t->evictCount);
    v13[2] = &RTYPE_uint64;
    v13[3] = aa;
    LODWORD(val) = "id (%v) <= evictCount (%v)";
    HIDWORD(val) = 26;
    ab.array = (interface__0 *)v13;
    *(_QWORD *)&ab.len = 8589934594LL;
    v12 = fmt_Sprintf((string)val, ab);
    ac = runtime_convTstring(v12);
    LODWORD(vala) = &RTYPE_string;
    HIDWORD(vala) = ac;
    runtime_gopanic((interface__0)vala);
  }

  if ( t == vendor_golang_org_x_net_http2_hpack_staticTable )
  {
    return id - __PAIR64__(evictCount_high, evictCount);
  }
  else
  {
    return t->ents.len - (id - __PAIR64__(evictCount_high, evictCount)) + 1;
  }
}
