// vendor/golang.org/x/net/dns/dnsmessage.(*Builder).OPTResource
error_0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_OPTResource(
        vendor_golang_org_x_net_dns_dnsmessage_Builder *b,
        vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader h,
        vendor_golang_org_x_net_dns_dnsmessage_OPTResource r)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  unsigned int section; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  unsigned int lenOff; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Option *array; // r0
  char *v11; // r3
  signed __int32 len; // r4
  unsigned __int32 cap; // r5
  int v14; // r6
  signed __int32 v15; // r2
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v17; // r1
  unsigned int v18; // r4
  int v19; // r7
  uint16 Code; // r8
  char *v21; // lr
  int v22; // r1
  char *v23; // r8
  uint16 v24; // r0
  internal_abi_ITab *v25; // r0
  void *v26; // r1
  unsigned int v27; // r2
  char *v28; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Builder *v29; // r0
  unsigned int v30; // r1
  uint16 *p_authorities; // r1
  internal_abi_ITab *v32; // r2
  void *v33; // r6
  _DWORD *v34; // r8
  runtime_slice compressionOff; // [sp+18h] [bp-58h]
  runtime_slice compressionOffa; // [sp+18h] [bp-58h]
  runtime_slice compressionOffb; // [sp+18h] [bp-58h]
  retval_1B4D40 oldPtr; // [sp+1Ch] [bp-54h]
  signed __int32 v39; // [sp+3Ch] [bp-34h]
  uint16 v40; // [sp+50h] [bp-20h]
  char *v41; // [sp+5Ch] [bp-14h]
  char *v42; // [sp+60h] [bp-10h]
  uint8 *v43; // [sp+68h] [bp-8h]
  vendor_golang_org_x_net_dns_dnsmessage_Option *v44; // [sp+6Ch] [bp-4h]
  error_0 result; // [sp+190h] [bp+120h]

  v5 = *(_DWORD *)(v4 + 8);
  section = b->section;
  if ( section >= 3 )
  {
    if ( section <= 5 )
    {
      tab = nullptr;
      data = nullptr;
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
    result.tab = tab;
    result.data = data;
    return result;
  }

  h.Type = 41;
  oldPtr = vendor_golang_org_x_net_dns_dnsmessage__ptr_ResourceHeader_pack(&h, b->msg, b->compression, b->start);
  lenOff = oldPtr.lenOff;
  if ( !oldPtr.err.tab )
  {
    array = r.Options.array;
    v11 = (char *)oldPtr.msg.array;
    len = oldPtr.msg.len;
    v39 = oldPtr.msg.len;
    cap = oldPtr.msg.cap;
    v14 = r.Options.len;
    v15 = oldPtr.msg.len;
    while ( v14 > 0 )
    {
      v44 = array;
      v18 = len + 2;
      v19 = array->Data.len;
      Code = array->Code;
      v43 = array->Data.array;
      if ( cap < v18 )
      {
        compressionOff = runtime_growslice(v11, v18, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v11 = (char *)compressionOff.array;
        v18 = compressionOff.len;
        cap = compressionOff.cap;
      }

      v21 = &v11[v18 - 2];
      *v21 = HIBYTE(Code);
      v21[1] = Code;
      v22 = v18 + 2;
      if ( cap < v18 + 2 )
      {
        compressionOffa = runtime_growslice(v11, v18 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v11 = (char *)compressionOffa.array;
        v22 = compressionOffa.len;
        cap = compressionOffa.cap;
      }

      v23 = &v11[v22 - 2];
      *v23 = BYTE1(v19);
      v23[1] = v19;
      len = v22 + v19;
      if ( cap < v22 + v19 )
      {
        compressionOffb = runtime_growslice(v11, v22 + v19, cap, v19, (internal_abi_Type *)&RTYPE_uint8);
        v11 = (char *)compressionOffb.array;
        len = compressionOffb.len;
        cap = compressionOffb.cap;
      }

      v41 = v11;
      runtime_memmove();
      array = v44 + 1;
      --v14;
      lenOff = oldPtr.lenOff;
      v15 = v39;
      v11 = v41;
    }

    v24 = len - v15;
    if ( len - v15 <= 65535 )
    {
      if ( cap < lenOff )
      {
        runtime_panicSliceAcap();
      }

      v27 = cap - lenOff;
      v28 = &v11[lenOff & ((int)(lenOff - cap) >> 31)];
      if ( v27 < 2 )
      {
        v42 = v11;
        v40 = v24;
        v28 = (char *)runtime_growslice(v28, 2, v27, 2, (internal_abi_Type *)&RTYPE_uint8).array;
        v24 = v40;
        v11 = v42;
      }

      *v28 = HIBYTE(v24);
      v28[1] = v24;
      h.Length = v24;
      v25 = nullptr;
      v26 = nullptr;
    }
    else
    {
      v25 = vendor_golang_org_x_net_dns_dnsmessage_errResTooLong.tab;
      v26 = vendor_golang_org_x_net_dns_dnsmessage_errResTooLong.data;
    }

    if ( v25 )
    {
      result.tab = v25;
      result.data = v26;
      return result;
    }

    v29 = b;
    v30 = b->section;
    if ( v30 > 3 )
    {
      if ( v30 == 4 )
      {
        p_authorities = &b->header.authorities;
        v32 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAuthorities.tab;
        v33 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAuthorities.data;
        goto LABEL_x4B64;
      }

      if ( v30 == 5 )
      {
        p_authorities = &b->header.additionals;
        v32 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAdditionals.tab;
        v33 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAdditionals.data;
        goto LABEL_x4B64;
      }
    }
    else
    {
      if ( v30 == 2 )
      {
        p_authorities = &b->header.questions;
        v32 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyQuestions.tab;
        v33 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyQuestions.data;

LABEL_x4B64:
        v34 = (_DWORD *)*p_authorities;
        if ( v34 != (_DWORD *)65535 )
        {
          ++*p_authorities;
          v32 = nullptr;
          v33 = nullptr;
        }

        if ( v32 )
        {
          result.tab = v32;
          result.data = v33;
        }
        else
        {
          b->msg.len = len;
          b->msg.cap = cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v34 = v11;
            v34[1] = v29->msg.array;
          }

          v29->msg.array = (uint8 *)v11;
          result.tab = nullptr;
          result.data = nullptr;
        }

        return result;
      }

      if ( v30 == 3 )
      {
        p_authorities = &b->header.answers;
        v32 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAnswers.tab;
        v33 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyAnswers.data;
        goto LABEL_x4B64;
      }
    }

    p_authorities = nullptr;
    v32 = nullptr;
    v33 = nullptr;
    goto LABEL_x4B64;
  }

  p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
  p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 14;
  p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"ResourceHeader";
  p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = oldPtr.err.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v17 = oldPtr.err.data;
    *v3 = oldPtr.err.data;
  }
  else
  {
    v17 = oldPtr.err.data;
  }

  p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v17;
  result.tab = (internal_abi_ITab *)"`]-";
  result.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
  return result;
}
