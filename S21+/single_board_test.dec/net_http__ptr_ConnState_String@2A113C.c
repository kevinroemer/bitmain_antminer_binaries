// net/http.(*ConnState).String
string __gostk net_http__ptr_ConnState_String(int *c)
{
  int v1; // r10
  int v2; // r1
  internal_abi_MapType ***v3; // r1
  __int32 v4; // r0
  internal_abi_MapType *v5; // [sp+4h] [bp-10h] BYREF
  uint8 **v6; // [sp+10h] [bp-4h]
  string result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_abi_MapType ****)(v1 + 16);
  if ( v3 )
  {
    if ( &c == (int **)*v3 )
    {
      *v3 = &v5;
    }
  }

  if ( !c )
  {
    runtime_panicwrap();
  }

  v6 = (uint8 **)runtime_mapaccess1_fast32(
                   (internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string,
                   (runtime_hmap *)net_http_stateName,
                   *c);
  v4 = (__int32)v6[1];
  result.str = *v6;
  result.len = v4;
  return result;
}
