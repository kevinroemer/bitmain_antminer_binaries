// net/http.(*http2headerFieldNameError).Error
string __gostk net_http__ptr_http2headerFieldNameError_Error(net_http_http2headerFieldNameError *e)
{
  int v1; // r10
  int v2; // r1
  string **v3; // r1
  net_http_http2headerFieldNameError v4; // r0
  string val; // [sp+4h] [bp-24h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  const internal_abi_Type *v7; // [sp+20h] [bp-8h] BYREF
  interface__0 *array; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(string ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (net_http_http2headerFieldNameError **)*v3 )
    {
      *v3 = &val;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v4 = *e;
  v7 = nullptr;
  array = nullptr;
  a.array = (interface__0 *)runtime_convTstring(v4);
  v7 = &RTYPE_string;
  array = a.array;
  val.str = (uint8 *)"invalid header field name %q";
  val.len = 28;
  a.array = (interface__0 *)&v7;
  a.len = 1;
  a.cap = 1;
  return fmt_Sprintf(val, a);
}
