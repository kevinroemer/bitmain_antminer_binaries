// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).AResource
retval_1B3F04 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_AResource(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r5
  unsigned __int32 off; // r0
  unsigned __int32 v5; // r1
  unsigned __int32 cap; // r2
  uint8 *array; // r6
  internal_abi_ITab *tab; // r0
  void *data; // r1
  int v10; // r0
  uint8 *v11; // r1
  uint8 v12; // r2
  uint8 v13; // r5
  uint8 v14; // r1
  vendor_golang_org_x_net_dns_dnsmessage_AResource v18; // [sp+14h] [bp-4h] BYREF
  retval_1B3F04 result; // [sp+20h] [bp+8h]
  vendor_golang_org_x_net_dns_dnsmessage_AResource v20; // 0:^C.4

  v2 = *(_DWORD *)(v1 + 8);
  result._r0.A[0] = 0;
  result._r0.A[1] = 0;
  result._r0.A[2] = 0;
  result._r0.A[3] = 0;
  if ( p->resHeaderValid && p->resHeaderType == 1 )
  {
    len = p->msg.len;
    off = p->off;
    v5 = off + 4;
    cap = p->msg.cap;
    array = p->msg.array;
    v18.A[0] = 0;
    v18.A[1] = 0;
    v18.A[2] = 0;
    v18.A[3] = 0;
    if ( len >= (int)(off + 4) )
    {
      if ( cap < v5 )
      {
        runtime_panicSliceAcap();
      }

      if ( off > v5 )
      {
        runtime_panicSliceB();
      }

      v10 = off & ((int)(off - cap) >> 31);
      v11 = &array[v10];
      if ( &v18 != (vendor_golang_org_x_net_dns_dnsmessage_AResource *)&array[v10] )
      {
        v12 = v11[1];
        v13 = v11[2];
        v14 = v11[3];
        v18.A[0] = array[v10];
        v18.A[1] = v12;
        v18.A[2] = v13;
        v18.A[3] = v14;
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
      v20.A[0] = 0;
      v20.A[1] = 0;
      v20.A[2] = 0;
      v20.A[3] = 0;
    }
    else
    {
      v20 = v18;
      tab = nullptr;
      data = nullptr;
    }

    if ( tab )
    {
      result._r0.A[0] = 0;
      result._r0.A[1] = 0;
      result._r0.A[2] = 0;
      result._r0.A[3] = 0;
      result._r1.tab = tab;
      result._r1.data = data;
    }
    else
    {
      p->off += p->resHeaderLength;
      p->resHeaderValid = 0;
      ++p->index;
      result._r0 = v20;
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
