// net/http.http2curGoroutineID
uint64 __gostk net_http_http2curGoroutineID()
{
  int v0; // r10
  int v1; // r1
  unsigned __int32 v2; // r1
  unsigned int v3; // r2
  unsigned __int32 len; // r0
  int v5; // r3
  unsigned __int32 v6; // r3
  uint8 *array; // r2
  _ptr_internal_abi_Type j; // r0
  internal_abi_Type *v9; // r2
  _slice_uint8 p; // [sp+4h] [bp-70h]
  _slice_uint8 pa; // [sp+4h] [bp-70h]
  string pb; // [sp+4h] [bp-70h]
  interface__0 pc; // [sp+4h] [bp-70h]
  _slice_uint8 pd; // [sp+4h] [bp-70h]
  string pe; // [sp+4h] [bp-70h]
  interface__0 pf; // [sp+4h] [bp-70h]
  interface__0 want; // [sp+8h] [bp-6Ch]
  _slice_interface__0 a; // [sp+Ch] [bp-68h]
  void *aa; // [sp+Ch] [bp-68h]
  _slice_interface__0 ab; // [sp+Ch] [bp-68h]
  void *ac; // [sp+Ch] [bp-68h]
  unsigned __int8 a_4; // [sp+10h] [bp-64h]
  void *a_4a; // [sp+10h] [bp-64h]
  void *a_4b; // [sp+10h] [bp-64h]
  signed __int32 a_8; // [sp+14h] [bp-60h]
  retval_26FC94 val; // [sp+18h] [bp-5Ch]
  string vala; // [sp+18h] [bp-5Ch]
  string valb; // [sp+18h] [bp-5Ch]
  int i; // [sp+2Ch] [bp-48h]
  signed __int32 v30; // [sp+30h] [bp-44h]
  unsigned __int64 v31; // [sp+38h] [bp-3Ch]
  unsigned int v32; // [sp+3Ch] [bp-38h]
  _slice_uint8 s; // [sp+44h] [bp-30h] BYREF
  const internal_abi_Type *v34; // [sp+50h] [bp-24h]
  void *data; // [sp+54h] [bp-20h]
  _DWORD v36[4]; // [sp+58h] [bp-1Ch] BYREF
  const internal_abi_Type *v37; // [sp+68h] [bp-Ch] BYREF
  void *v38; // [sp+6Ch] [bp-8h]
  signed __int32 *p_len; // [sp+70h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_len = nullptr;
  want = sync__ptr_Pool_Get(&net_http_http2littleBuf);
  if ( want._type != &RTYPE__ptr__slice_uint8 )
  {
    runtime_panicdottypeE(
      want._type,
      (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  s.len = (signed __int32)net_http_http2curGoroutineID_deferwrap1;
  s.cap = (signed __int32)&net_http_http2littleBuf;
  v34 = &RTYPE__ptr__slice_uint8;
  data = want.data;
  p_len = &s.len;
  v32 = *((_DWORD *)want.data + 2);
  s.array = *(uint8 **)want.data;
  a_8 = runtime_Stack(*(_slice_uint8 *)want.data, 0);
  v2 = a_8;
  v3 = v32;
  if ( a_8 > v32 )
  {
    runtime_panicSliceAcap();
  }

  len = net_http_http2goroutineSpace.len;
  if ( net_http_http2goroutineSpace.len <= a_8 )
  {
    v30 = net_http_http2goroutineSpace.len;
    runtime_memequal();
    v2 = a_8;
    v3 = v32;
    v5 = a_4;
    len = v30;
  }
  else
  {
    v5 = 0;
  }

  if ( v5 )
  {
    if ( len > v2 )
    {
      goto LABEL_xBD0;
    }

    v6 = v3 - len;
    v2 -= len;
    array = &s.array[len & ((int)(len - v3) >> 31)];
  }
  else
  {
    v6 = v3;
    array = s.array;
  }

  s.array = array;
  v31 = __PAIR64__(v6, v2);
  internal_bytealg_IndexByte();
  if ( a_8 < 0 )
  {
    v37 = nullptr;
    v38 = nullptr;
    pd.array = s.array;
    *(_QWORD *)&pd.len = v31;
    a_4b = runtime_convTslice(pd);
    v37 = &RTYPE__slice_uint8;
    v38 = a_4b;
    pe.str = (uint8 *)"No space found in %q";
    pe.len = 20;
    ab.array = (interface__0 *)&v37;
    *(_QWORD *)&ab.len = 4294967297LL;
    valb = fmt_Sprintf(pe, ab);
    ac = runtime_convTstring(valb);
    pf._type = (internal_abi_Type *)&RTYPE_string;
    pf.data = ac;
    runtime_gopanic(pf);

LABEL_xBD0:
    runtime_panicSliceB();
  }

  if ( HIDWORD(v31) < a_8 )
  {
    runtime_panicSliceAcap();
  }

  i = a_8;
  p.array = s.array;
  *(_QWORD *)&p.len = __PAIR64__(HIDWORD(v31), a_8);
  val = net_http_http2parseUintBytes(p, 10, 64);
  if ( val.err.tab )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v36);
    pa.array = s.array;
    *(_QWORD *)&pa.len = __PAIR64__(HIDWORD(v31), i);
    a_4a = runtime_convTslice(pa);
    v36[0] = &RTYPE__slice_uint8;
    v36[1] = a_4a;
    for ( j = val.err.tab->Type; ; j = v9 )
    {
      v36[2] = j;
      v36[3] = val.err.data;
      pb.str = (uint8 *)"Failed to parse goroutine ID out of %q: %v";
      pb.len = 42;
      a.array = (interface__0 *)v36;
      *(_QWORD *)&a.len = 8589934594LL;
      vala = fmt_Sprintf(pb, a);
      aa = runtime_convTstring(vala);
      pc._type = (internal_abi_Type *)&RTYPE_string;
      pc.data = aa;
      runtime_gopanic(pc);
    }
  }

  ((void (*)(void))*p_len)();
  return val.n;
}
