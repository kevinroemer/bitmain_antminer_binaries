// net.checkResponse
bool __gostk net_checkResponse(
        uint16 reqID,
        vendor_golang_org_x_net_dns_dnsmessage_Question reqQues,
        vendor_golang_org_x_net_dns_dnsmessage_Header respHdr,
        vendor_golang_org_x_net_dns_dnsmessage_Question respQues)
{
  int v4; // r10
  int v5; // r1
  uint8 *v6; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_reqQues; // r1
  uint8 v8; // t1
  uint8 *v9; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_respQues; // r1
  uint8 v11; // t1
  int i; // r0
  char v13; // r2
  char v14; // r5
  _BYTE v15[256]; // [sp+Ch] [bp-200h] BYREF
  _BYTE v16[255]; // [sp+10Ch] [bp-100h] BYREF
  unsigned __int8 v17; // [sp+20Bh] [bp-1h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !respHdr.Response )
  {
    return 0;
  }

  if ( respHdr.ID != reqID )
  {
    return 0;
  }

  if ( respQues.Type != reqQues.Type )
  {
    return 0;
  }

  if ( reqQues.Class != respQues.Class )
  {
    return 0;
  }

  v6 = v16;
  p_reqQues = &reqQues;
  do
  {
    v8 = p_reqQues->Name.Data[0];
    p_reqQues = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_reqQues + 1);
    *v6++ = v8;
  }
  while ( (int)p_reqQues <= (int)&reqQues.Name.Length );

  v9 = v15;
  p_respQues = &respQues;
  do
  {
    v11 = p_respQues->Name.Data[0];
    p_respQues = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_respQues + 1);
    *v9++ = v11;
  }
  while ( (int)p_respQues <= (int)&respQues.Name.Length );

  if ( v15[255] != v17 )
  {
    return 0;
  }

  for ( i = 0; i < v17; ++i )
  {
    if ( (unsigned int)i >= 255 )
    {
      runtime_panicIndex();
    }

    v13 = v16[i];
    v14 = v15[i];
    if ( (unsigned __int8)(v13 - 65) <= 25u )
    {
      v13 += 32;
    }

    if ( (unsigned __int8)(v14 - 65) <= 25u )
    {
      v14 += 32;
    }

    if ( v13 != v14 )
    {
      return 0;
    }
  }

  return 1;
}
