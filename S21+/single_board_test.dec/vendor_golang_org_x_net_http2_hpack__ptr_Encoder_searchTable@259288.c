// vendor/golang.org/x/net/http2/hpack.(*Encoder).searchTable
retval_259288 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Encoder_searchTable(
        vendor_golang_org_x_net_http2_hpack_Encoder_0 *e,
        vendor_golang_org_x_net_http2_hpack_HeaderField f)
{
  int v2; // r10
  int v3; // r1
  int array_low; // r11
  vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *v5; // [sp+4h] [bp-2Ch]
  vendor_golang_org_x_net_http2_hpack_HeaderField v6; // [sp+8h] [bp-28h]
  vendor_golang_org_x_net_http2_hpack_HeaderField v7; // [sp+8h] [bp-28h]
  retval_25C96C v8; // [sp+1Ch] [bp-14h]
  _BYTE v9[20]; // [sp+1Ch] [bp-14h]
  retval_259288 result; // [sp+4Ch] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = vendor_golang_org_x_net_http2_hpack_staticTable;
  ((void (*)(void))loc_8F0AC)();
  v8 = vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_search(v5, v6);
  if ( v8.nameValueMatch )
  {
    result.i = v8.i;
    result.nameValueMatch = 1;
  }
  else
  {
    *(_QWORD *)&v9[12] = v8.i;
    array_low = SLOBYTE(e->dynTab.table.ents.array);
    ((void (*)(void))loc_8F0AC)();
    *(retval_25C96C *)v9 = vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_search(&e->dynTab.table, v7);
    if ( v9[8] || *(_DWORD *)&v9[16] == 0 && *(_DWORD *)&v9[12] == 0 && (*(_DWORD *)&v9[4] != 0 || *(_DWORD *)v9 != 0) )
    {
      result.i = *(_QWORD *)v9 + vendor_golang_org_x_net_http2_hpack_staticTable->ents.len;
      result.nameValueMatch = v9[8];
    }
    else
    {
      result.i = *(_QWORD *)&v9[12];
      result.nameValueMatch = 0;
    }
  }

  return result;
}
