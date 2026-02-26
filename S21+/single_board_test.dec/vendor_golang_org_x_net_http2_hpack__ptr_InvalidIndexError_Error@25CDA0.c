// vendor/golang.org/x/net/http2/hpack.(*InvalidIndexError).Error
string __gostk vendor_golang_org_x_net_http2_hpack__ptr_InvalidIndexError_Error(int *e)
{
  int v1; // r10
  int v2; // r1
  int ***v3; // r1
  uint32 v4; // r0
  string val; // [sp+4h] [bp-24h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  const internal_abi_Type *v7; // [sp+20h] [bp-8h] BYREF
  __int32 len; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (int **)&val;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v4 = *e;
  v7 = nullptr;
  len = 0;
  val.len = (__int32)runtime_convT32(v4);
  v7 = &RTYPE_int;
  len = val.len;
  val.str = (uint8 *)"invalid indexed representation index %d";
  val.len = 39;
  a.array = (interface__0 *)&v7;
  a.len = 1;
  a.cap = 1;
  return fmt_Sprintf(val, a);
}
