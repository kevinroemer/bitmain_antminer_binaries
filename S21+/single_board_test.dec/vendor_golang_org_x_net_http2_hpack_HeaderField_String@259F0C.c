// vendor/golang.org/x/net/http2/hpack.HeaderField.String
string __gostk vendor_golang_org_x_net_http2_hpack_HeaderField_String(
        vendor_golang_org_x_net_http2_hpack_HeaderField hf)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  uint8 *v4; // r1
  string val; // [sp+4h] [bp-3Ch]
  void *a; // [sp+Ch] [bp-34h]
  void *aa; // [sp+Ch] [bp-34h]
  void *ab; // [sp+Ch] [bp-34h]
  _slice_interface__0 ac; // [sp+Ch] [bp-34h]
  int v10; // [sp+20h] [bp-20h]
  string v11; // [sp+24h] [bp-1Ch] BYREF
  void *v12; // [sp+2Ch] [bp-14h]
  const internal_abi_Type *v13; // [sp+30h] [bp-10h]
  void *v14; // [sp+34h] [bp-Ch]
  const internal_abi_Type *v15; // [sp+38h] [bp-8h]
  void *v16; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( hf.Sensitive )
  {
    v3 = 12;
    v4 = (uint8 *)" (sensitive)";
  }
  else
  {
    v3 = 0;
    v4 = nullptr;
  }

  v11.str = v4;
  v10 = v3;
  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECB8)(0, &v11.len);
  a = runtime_convTstring(hf.Name);
  v11.len = (__int32)&RTYPE_string;
  v12 = a;
  aa = runtime_convTstring(hf.Value);
  v13 = &RTYPE_string;
  v14 = aa;
  ab = runtime_convTstring((string)__PAIR64__(v10, (unsigned int)v11.str));
  v15 = &RTYPE_string;
  v16 = ab;
  val.str = (uint8 *)"header field %q = %q%s";
  val.len = 22;
  ac.array = (interface__0 *)&v11.len;
  *(_QWORD *)&ac.len = 12884901891LL;
  return fmt_Sprintf(val, ac);
}
