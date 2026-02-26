// vendor/golang.org/x/net/dns/dnsmessage.(*Builder).Question
error_0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_Question(
        vendor_golang_org_x_net_dns_dnsmessage_Builder *b,
        vendor_golang_org_x_net_dns_dnsmessage_Question q)
{
  int v2; // r10
  int v3; // r1
  unsigned int section; // r1
  uint8 *array; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Builder *v6; // r0
  unsigned int v7; // r4
  uint16 *p_authorities; // r4
  internal_abi_ITab *tab; // r5
  void *data; // r6
  uint8 **v11; // r8
  retval_1B63F0 v12; // [sp+1Ch] [bp-14h]
  error_0 result; // [sp+13Ch] [bp+10Ch]

  v3 = *(_DWORD *)(v2 + 8);
  section = b->section;
  if ( section < 2 )
  {
    return vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted;
  }

  if ( section > 2 )
  {
    return vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone;
  }

  v12 = vendor_golang_org_x_net_dns_dnsmessage__ptr_Question_pack(&q, b->msg, b->compression, b->start);
  array = v12._r0.array;
  if ( v12._r1.tab )
  {
    return v12._r1;
  }

  v6 = b;
  v7 = b->section;
  if ( v7 > 3 )
  {
    if ( v7 == 4 )
    {
      p_authorities = &b->header.authorities;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAuthorities.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAuthorities.data;
      goto LABEL_x644;
    }

    if ( v7 == 5 )
    {
      p_authorities = &b->header.additionals;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAdditionals.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAdditionals.data;
      goto LABEL_x644;
    }

    goto LABEL_x638;
  }

  if ( v7 != 2 )
  {
    if ( v7 == 3 )
    {
      p_authorities = &b->header.answers;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAnswers.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAnswers.data;
      goto LABEL_x644;
    }

LABEL_x638:
    p_authorities = nullptr;
    tab = nullptr;
    data = nullptr;
    goto LABEL_x644;
  }

  p_authorities = &b->header.questions;
  tab = vendor_golang_org_x_net_dns_dnsmessage_errTooManyQuestions.tab;
  data = vendor_golang_org_x_net_dns_dnsmessage_errTooManyQuestions.data;

LABEL_x644:
  v11 = (uint8 **)*p_authorities;
  if ( v11 != (uint8 **)65535 )
  {
    ++*p_authorities;
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }
  else
  {
    b->msg.len = v12._r0.len;
    b->msg.cap = v12._r0.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v11 = array;
      v11[1] = v6->msg.array;
    }

    v6->msg.array = array;
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
