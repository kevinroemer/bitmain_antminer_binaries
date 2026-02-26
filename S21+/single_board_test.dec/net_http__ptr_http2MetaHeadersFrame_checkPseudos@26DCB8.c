// net/http.(*http2MetaHeadersFrame).checkPseudos
error_0 __gostk net_http__ptr_http2MetaHeadersFrame_checkPseudos(net_http_http2MetaHeadersFrame *mh)
{
  int v1; // r10
  int v2; // r1
  net_http_http2MetaHeadersFrame *v3; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r3
  signed __int32 len; // r4
  signed __int32 v6; // r1
  signed __int32 v7; // r5
  int v8; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *v9; // r0
  signed __int32 v10; // r1
  signed __int32 v11; // r1
  int v12; // r2
  int v13; // r6
  int v14; // r7
  int j; // r1
  int v16; // r8
  int v17; // r3
  char v18; // [sp+10h] [bp-4Ch]
  bool isResponse; // [sp+15h] [bp-47h]
  signed __int32 v20; // [sp+18h] [bp-44h]
  int i; // [sp+1Ch] [bp-40h]
  vendor_golang_org_x_net_http2_hpack_HeaderField hf2; // [sp+28h] [bp-34h] BYREF
  vendor_golang_org_x_net_http2_hpack_HeaderField hf; // [sp+3Ch] [bp-20h] BYREF
  int v24; // [sp+50h] [bp-Ch]
  uint8 *str; // [sp+54h] [bp-8h]
  vendor_golang_org_x_net_http2_hpack_HeaderField *v26; // [sp+58h] [bp-4h]
  error_0 result; // [sp+64h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = mh;
  array = mh->Fields.array;
  len = mh->Fields.len;
  v6 = 0;
  while ( 1 )
  {
    if ( v6 >= len )
    {
      v10 = v3->Fields.len;
      v9 = v3->Fields.array;
      v7 = v10;
      goto LABEL_xDD50;
    }

    v7 = v6;
    v8 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, vendor_golang_org_x_net_http2_hpack_HeaderField *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(
      v8,
      &hf,
      &hf2);
    if ( !hf2.Name.len || *hf2.Name.str != 58 )
    {
      break;
    }

    v6 = v7 + 1;
    v3 = mh;
  }

  if ( (unsigned int)v7 > mh->Fields.cap )
  {
    runtime_panicSliceAcap();
  }

  v9 = mh->Fields.array;

LABEL_xDD50:
  v20 = v7;
  v11 = 0;
  v12 = 0;

LABEL_xDD88:
  if ( v11 >= v7 )
  {
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  i = v11;
  v26 = v9;
  v13 = v12;
  v14 = v11;
  ((void (*)(void))loc_8F0AC)();
  switch ( hf.Name.len )
  {
    case 5:
      if ( *hf.Name.str != 58
        || hf.Name.str[1] != 112
        || hf.Name.str[2] != 97
        || hf.Name.str[3] != 116
        || hf.Name.str[4] != 104 )
      {
        goto LABEL_xDF18;
      }

      break;

    case 7:
      str = hf.Name.str;
      runtime_memequal();
      if ( !v18 )
      {
        runtime_memequal();
        runtime_memequal();

LABEL_xDF18:
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convTstring(hf.Name);
        return result;
      }

      v7 = v20;
      v13 = (unsigned __int8)v13;
      v14 = i;
      break;

    case 10:
      runtime_memequal();
      if ( !v18 )
      {
        goto LABEL_xDF18;
      }

      v7 = v20;
      v13 = (unsigned __int8)v13;
      v14 = i;
      break;

    default:
      goto LABEL_xDF18;
  }

  isResponse = v13;
  for ( j = v14; ; j = v16 )
  {
    if ( v14 <= 0 )
    {
      v11 = j + 1;
      v9 = v26 + 1;
      v12 = v13;
      goto LABEL_xDD88;
    }

    v16 = j;
    ((void (*)(void))loc_8F0AC)();
    if ( hf.Name.len == hf2.Name.len )
    {
      break;
    }

LABEL_xDF80:
    --v14;
  }

  v24 = v17;
  runtime_memequal();
  if ( !v18 )
  {
    v7 = v20;
    v13 = isResponse;
    v16 = i;
    goto LABEL_xDF80;
  }

  result.tab = (internal_abi_ITab *)"`]-";
  result.data = runtime_convTstring(hf.Name);
  return result;
}
