// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).Question
retval_1B3598 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Question(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p)
{
  int v1; // r10
  int v2; // r1
  retval_1B3598 *p_result; // r1
  unsigned int section; // r4
  internal_abi_ITab *tab; // r4
  void *data; // r5
  vendor_golang_org_x_net_dns_dnsmessage_Name *p_n; // r1
  signed __int32 cap; // r6
  vendor_golang_org_x_net_dns_dnsmessage_Name *v9; // r8
  unsigned __int32 len; // r1
  unsigned int r0; // r4
  uint8 *array; // r5
  void *v13; // r6
  unsigned __int16 v14; // r7
  internal_abi_ITab *v15; // r0
  signed __int32 v16; // r6
  internal_abi_ITab *v17; // r0
  void *v18; // r5
  void **v19; // r8
  unsigned __int32 v20; // r0
  uint8 v21; // r4
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v23; // r2
  retval_1B3598 *v24; // r1
  retval_1B3598 *v25; // r1
  retval_1B3598 *v26; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Name *v27; // r1
  uint8 v28; // t1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v29; // r0
  void *v30; // r2
  retval_1B3598 *v31; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v32; // r0
  void *v33; // r2
  retval_1B3598 *v34; // r1
  retval_1B3598 *v35; // r1
  retval_1B5FE0 v36; // [sp+18h] [bp-114h]
  vendor_golang_org_x_net_dns_dnsmessage_Name n; // [sp+24h] [bp-108h] BYREF
  error_0 r1; // [sp+124h] [bp-8h]
  retval_1B3598 result; // [sp+134h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    *(_WORD *)p_result->_r0.Name.Data = 0;
    p_result = (retval_1B3598 *)((char *)p_result + 2);
  }
  while ( (int)p_result <= (int)&result._r0.Class );

  section = p->section;
  if ( section >= 2 )
  {
    if ( section <= 2 )
    {
      p->resHeaderValid = 0;
      if ( p->header.questions == p->index )
      {
        p->index = 0;
        ++p->section;
        tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
        data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
      }
      else
      {
        tab = nullptr;
        data = nullptr;
      }
    }
    else
    {
      tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
    }
  }
  else
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.tab;
    data = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.data;
  }

  if ( tab )
  {
    v35 = &result;
    do
    {
      *(_WORD *)v35->_r0.Name.Data = 0;
      v35 = (retval_1B3598 *)((char *)v35 + 2);
    }
    while ( (int)v35 <= (int)&result._r0.Class );

    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    p_n = &n;
    do
    {
      p_n->Data[0] = 0;
      p_n = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)p_n + 1);
    }
    while ( (int)p_n <= (int)&n.Length );

    cap = p->msg.cap;
    v9 = &n;
    v36 = vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_unpack(&n, p->msg, p->off);
    if ( v36._r1.tab )
    {
      r1 = v36._r1;
      v32 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      v32->s.len = 23;
      v32->s.str = (uint8 *)"unpacking Question.Name";
      v32->err.tab = r1.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v33 = r1.data;
        *(_DWORD *)n.Data = r1.data;
      }
      else
      {
        v33 = r1.data;
      }

      v32->err.data = v33;
      v34 = &result;
      do
      {
        *(_WORD *)v34->_r0.Name.Data = 0;
        v34 = (retval_1B3598 *)((char *)v34 + 2);
      }
      while ( (int)v34 <= (int)&result._r0.Class );

      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v32;
    }
    else
    {
      len = p->msg.len;
      r0 = v36._r0 + 2;
      array = p->msg.array;
      if ( (int)len >= v36._r0 + 2 )
      {
        if ( len <= v36._r0 )
        {
          runtime_panicIndex();
        }

        if ( len <= v36._r0 + 1 )
        {
          runtime_panicIndex();
        }

        v9 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)array[v36._r0 + 1];
        v14 = (unsigned __int16)v9 | (array[v36._r0] << 8);
        v15 = nullptr;
        v13 = nullptr;
      }
      else
      {
        v13 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        v14 = 0;
        v15 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
        r0 = v36._r0;
      }

      if ( v15 )
      {
        r1.data = v13;
        r1.tab = v15;
        v29 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
        v29->s.len = 23;
        v29->s.str = (uint8 *)"unpacking Question.Type";
        v29->err.tab = r1.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v30 = r1.data;
          *(_DWORD *)v9->Data = r1.data;
        }
        else
        {
          v30 = r1.data;
        }

        v29->err.data = v30;
        v31 = &result;
        do
        {
          *(_WORD *)v31->_r0.Name.Data = 0;
          v31 = (retval_1B3598 *)((char *)v31 + 2);
        }
        while ( (int)v31 <= (int)&result._r0.Class );

        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v29;
      }
      else
      {
        v16 = r0 + 2;
        if ( (int)len >= (int)(r0 + 2) )
        {
          if ( r0 >= len )
          {
            runtime_panicIndex();
          }

          v20 = r0 + 1;
          v21 = array[r0];
          if ( len <= v20 )
          {
            runtime_panicIndex();
          }

          v19 = (void **)(array[v20] | (v21 << 8));
          v17 = nullptr;
          v18 = nullptr;
        }
        else
        {
          v17 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
          v18 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
          v19 = nullptr;
          v16 = r0;
        }

        if ( v17 )
        {
          r1.data = v18;
          r1.tab = v17;
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 24;
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"unpacking Question.Class";
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = r1.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v23 = r1.data;
            *v19 = r1.data;
          }
          else
          {
            v23 = r1.data;
          }

          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v23;
          v24 = &result;
          do
          {
            *(_WORD *)v24->_r0.Name.Data = 0;
            v24 = (retval_1B3598 *)((char *)v24 + 2);
          }
          while ( (int)v24 <= (int)&result._r0.Class );

          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
        }
        else
        {
          p->off = v16;
          ++p->index;
          v25 = &result;
          do
          {
            *(_WORD *)v25->_r0.Name.Data = 0;
            v25 = (retval_1B3598 *)((char *)v25 + 2);
          }
          while ( (int)v25 <= (int)&result._r0.Class );

          v26 = &result;
          v27 = &n;
          do
          {
            v28 = v27->Data[0];
            v27 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v27 + 1);
            v26->_r0.Name.Data[0] = v28;
            v26 = (retval_1B3598 *)((char *)v26 + 1);
          }
          while ( (int)v27 <= (int)&n.Length );

          result._r0.Type = v14;
          result._r0.Class = (unsigned __int16)v19;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
    }
  }

  return result;
}
