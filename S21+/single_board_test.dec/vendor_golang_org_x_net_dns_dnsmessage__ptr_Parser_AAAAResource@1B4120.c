// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).AAAAResource
retval_1B4120 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_AAAAResource(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p)
{
  int v1; // r10
  int v2; // r1
  retval_1B4120 *p_result; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Parser *v4; // r5
  signed __int32 len; // r6
  unsigned __int32 off; // r0
  unsigned __int32 v7; // r7
  unsigned __int32 cap; // r2
  uint8 *array; // r8
  char *v10; // r1
  char *v11; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  void *v14; // r2
  char *v15; // r1
  char *v16; // r1
  _BYTE *v17; // r2
  char *v18; // r1
  char v19; // t1
  uint8 *v20; // r1
  void *v21; // r6
  vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *p_r; // r2
  uint8 v23; // t1
  retval_1B4120 *v24; // r1
  retval_1B4120 *v25; // r2
  vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *v26; // r1
  uint8 v27; // t1
  _BYTE v28[15]; // [sp+10h] [bp-30h] BYREF
  char v29; // [sp+1Fh] [bp-21h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_AAAAResource r; // [sp+20h] [bp-20h] BYREF
  _BYTE v31[15]; // [sp+30h] [bp-10h] BYREF
  char v32; // [sp+3Fh] [bp-1h] BYREF
  retval_1B4120 result; // [sp+48h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->_r0.AAAA[0] = 0;
    p_result = (retval_1B4120 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result._r0.AAAA[15] );

  v4 = p;
  if ( p->resHeaderValid && p->resHeaderType == 28 )
  {
    len = p->msg.len;
    off = p->off;
    v7 = off + 16;
    cap = p->msg.cap;
    array = p->msg.array;
    v10 = v28;
    do
    {
      *v10++ = 0;
    }
    while ( (int)v10 <= (int)&v29 );

    v11 = v31;
    do
    {
      *v11++ = 0;
    }
    while ( (int)v11 <= (int)&v32 );

    if ( len >= (int)v7 )
    {
      if ( cap < v7 )
      {
        runtime_panicSliceAcap();
      }

      if ( off > v7 )
      {
        runtime_panicSliceB();
      }

      if ( v31 != &array[off & ((int)(off - cap) >> 31)] )
      {
        runtime_memmove();
        v4 = p;
      }

      tab = nullptr;
      data = nullptr;
    }
    else
    {
      tab = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
    }

    if ( tab )
    {
      v14 = data;
      v15 = v28;
      do
      {
        *v15++ = 0;
      }
      while ( (int)v15 <= (int)&v29 );
    }
    else
    {
      v16 = v28;
      do
      {
        *v16++ = 0;
      }
      while ( (int)v16 <= (int)&v29 );

      v17 = v28;
      v18 = v31;
      do
      {
        v19 = *v18++;
        *v17++ = v19;
      }
      while ( (int)v18 <= (int)&v32 );

      tab = nullptr;
      v14 = nullptr;
    }

    v20 = v28;
    v21 = v14;
    p_r = &r;
    do
    {
      v23 = *v20++;
      p_r->AAAA[0] = v23;
      p_r = (vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *)((char *)p_r + 1);
    }
    while ( (int)v20 <= (int)&v29 );

    if ( tab )
    {
      v24 = &result;
      do
      {
        v24->_r0.AAAA[0] = 0;
        v24 = (retval_1B4120 *)((char *)v24 + 1);
      }
      while ( (int)v24 <= (int)&result._r0.AAAA[15] );

      result._r1.tab = tab;
      result._r1.data = v21;
    }
    else
    {
      v4->off += v4->resHeaderLength;
      v4->resHeaderValid = 0;
      ++v4->index;
      v25 = &result;
      v26 = &r;
      do
      {
        v27 = v26->AAAA[0];
        v26 = (vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *)((char *)v26 + 1);
        v25->_r0.AAAA[0] = v27;
        v25 = (retval_1B4120 *)((char *)v25 + 1);
      }
      while ( (int)v26 <= (int)&r.AAAA[15] );

      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    result._r1 = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted;
  }

  return result;
}
