// vendor/golang.org/x/net/idna.(*runeError).Error
string __gostk vendor_golang_org_x_net_idna__ptr_runeError_Error(int *e)
{
  int v1; // r10
  int v2; // r1
  int ***v3; // r1
  uint32 v4; // r0
  string val; // [sp+4h] [bp-24h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  RTYPE *v7; // [sp+20h] [bp-8h] BYREF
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
  v7 = &RTYPE_vendor_golang_org_x_net_idna_runeError;
  len = val.len;
  val.str = (uint8 *)"idna: disallowed rune %U";
  val.len = 24;
  a.array = (interface__0 *)&v7;
  a.len = 1;
  a.cap = 1;
  return fmt_Sprintf(val, a);
}
