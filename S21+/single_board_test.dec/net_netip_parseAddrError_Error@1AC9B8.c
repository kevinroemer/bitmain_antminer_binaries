// net/netip.parseAddrError.Error
// local variable allocation has failed, the output may be wrong!
string __gostk net_netip_parseAddrError_Error(net_netip_parseAddrError err)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  _slice_uint8 et; // [sp+4h] [bp-E8h]
  _slice_uint8 eta; // [sp+4h] [bp-E8h]
  _slice_uint8 etb; // [sp+4h] [bp-E8h]
  _DWORD *len; // [sp+8h] [bp-E4h]
  string lena; // [sp+8h] [bp-E4h]
  _BYTE cap[12]; // [sp+Ch] [bp-E0h] OVERLAPPED
  string s; // [sp+10h] [bp-DCh]
  string sa; // [sp+10h] [bp-DCh]
  _slice_uint8 ptr; // [sp+1Ch] [bp-D0h]
  _slice_uint8 ptra; // [sp+1Ch] [bp-D0h]
  _slice_uint8 ptrb; // [sp+1Ch] [bp-D0h]
  runtime_tmpBuf v16; // [sp+30h] [bp-BCh] BYREF
  runtime_tmpBuf v17; // [sp+50h] [bp-9Ch] BYREF
  runtime_tmpBuf buf; // [sp+70h] [bp-7Ch] BYREF
  __int32 v19; // [sp+90h] [bp-5Ch]
  __int32 v20; // [sp+94h] [bp-58h]
  __int32 v21; // [sp+98h] [bp-54h]
  __int32 v22; // [sp+9Ch] [bp-50h]
  int v23; // [sp+A0h] [bp-4Ch]
  uint8 *v24; // [sp+A4h] [bp-48h]
  string a1; // [sp+A8h] [bp-44h]
  uint8 *str; // [sp+B0h] [bp-3Ch]
  _DWORD v27[4]; // [sp+B4h] [bp-38h] BYREF
  _DWORD v28[2]; // [sp+C4h] [bp-28h] BYREF
  string msg; // [sp+CCh] [bp-20h]
  const char *v30; // [sp+D4h] [bp-18h]
  int v31; // [sp+D8h] [bp-14h]
  int v32; // [sp+DCh] [bp-10h]
  int v33; // [sp+E0h] [bp-Ch]
  const char *v34; // [sp+E4h] [bp-8h]
  int v35; // [sp+E8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( err.at.len )
  {
    v22 = err.in.len;
    str = err.in.str;
    v23 = 3 * err.in.len / 2;
    *(_QWORD *)&et.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v23);
    et.cap = v23;
    ptr = strconv_appendQuotedWith(et, err.in, 34u, 0, 0);
    s = runtime_slicebytetostring((runtime_tmpBuf *)buf, ptr.array, ptr.len);
    v21 = err.at.len;
    a1.len = (__int32)err.at.str;
    v19 = s.len;
    v24 = s.str;
    v23 = 3 * err.at.len / 2;
    *(_QWORD *)&eta.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v23);
    eta.cap = v23;
    ptra = strconv_appendQuotedWith(eta, (string)__PAIR64__(v21, a1.len), 34u, 0, 0);
    *(string *)&cap[4] = runtime_slicebytetostring((runtime_tmpBuf *)v17, ptra.array, ptra.len);
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8EC98)(0, v27, *(_DWORD *)&cap[8], *(_DWORD *)&cap[4]);
    v27[1] = 10;
    v27[0] = "ParseAddr(";
    v27[3] = v19;
    v27[2] = v24;
    v28[1] = 3;
    strcpy((char *)v28, "\x9B\x8A0");
    msg = err.msg;
    v31 = 5;
    v30 = " (at ";
    v33 = v3;
    v32 = v4;
    v35 = 1;
    v34 = ")";
    len = v27;
    *(_QWORD *)cap = 30064771079LL;
    return runtime_concatstrings(nullptr, *(_slice_string *)&cap[-4]);
  }
  else
  {
    v20 = err.in.len;
    a1.str = err.in.str;
    v23 = 3 * err.in.len / 2;
    *(_QWORD *)&etb.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v23);
    etb.cap = v23;
    ptrb = strconv_appendQuotedWith(etb, err.in, 34u, 0, 0);
    sa = runtime_slicebytetostring((runtime_tmpBuf *)v16, ptrb.array, ptrb.len);
    lena.str = (uint8 *)"ParseAddr(";
    lena.len = 10;
    return runtime_concatstring4(nullptr, lena, sa, (string)(*(unsigned int *)"\x9B\x8A0" | 0x300000000LL), err.msg);
  }
}
