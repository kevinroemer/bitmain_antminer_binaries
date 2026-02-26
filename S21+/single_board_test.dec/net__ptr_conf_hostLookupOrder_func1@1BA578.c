// net.(*conf).hostLookupOrder.func1
void __gostk net__ptr_conf_hostLookupOrder_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string v3; // kr00_8
  string v4; // r0
  string buf; // [sp+4h] [bp-58h]
  string h; // [sp+8h] [bp-54h]
  string a1; // [sp+10h] [bp-4Ch]
  runtime_tmpBuf v8; // [sp+28h] [bp-34h] BYREF
  __int32 len; // [sp+48h] [bp-14h]
  int val; // [sp+4Ch] [bp-10h]
  unsigned int v11; // [sp+50h] [bp-Ch]
  string s; // [sp+54h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  val = **(_DWORD **)(v0 + 12);
  s.len = *(_DWORD *)(v0 + 4);
  v11 = *(_DWORD *)(v0 + 8);
  a1 = (string)runtime_mapaccess2_fast32(
                 (internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string,
                 (runtime_hmap *)net_lookupOrderName,
                 val);
  if ( LOBYTE(a1.len) )
  {
    v3 = *(string *)a1.str;
  }
  else
  {
    v4 = internal_itoa_Itoa(val);
    h.str = (uint8 *)"hostLookupOrder=";
    h.len = 16;
    v3 = runtime_concatstring3((runtime_tmpBuf *)v8, h, v4, (string)(*(unsigned int *)"1\x89" | 0x200000000LL));
  }

  len = v3.len;
  s.str = v3.str;
  runtime_printlock();
  buf.str = (uint8 *)"go package net: hostLookupOrder(";
  buf.len = 32;
  runtime_printstring(buf);
  runtime_printstring((string)__PAIR64__(v11, s.len));
  runtime_printstring((string)(*(unsigned int *)"\xAF\x8B0" | 0x400000000LL));
  runtime_printstring((string)__PAIR64__(len, (unsigned int)s.str));
  runtime_printnl();
  runtime_printunlock();
}
