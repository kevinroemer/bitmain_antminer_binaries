// vendor/golang.org/x/net/dns/dnsmessage.(*Name).unpack
retval_1B5FE0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_unpack(
        vendor_golang_org_x_net_dns_dnsmessage_Name *n,
        _slice_uint8 msg,
        int off)
{
  int v3; // r10
  int v4; // r1
  void *oldPtr; // r3
  int v6; // r11
  int v7; // r4
  uint8 *array; // r5
  unsigned __int32 cap; // r6
  signed __int32 len; // r7
  int v11; // r0
  unsigned int oldCap; // r2
  int v13; // r8
  int v14; // r9
  int v15; // r12
  int num; // lr
  unsigned int v17; // r0
  unsigned int v18; // r1
  uint8 *v19; // r0
  int i; // r4
  uint8 v21; // r0
  int v22; // r4
  int v23; // r1
  int v24; // r1
  int v25; // r4
  int v26; // r0
  runtime_slice v27; // [sp+18h] [bp-38h]
  runtime_slice v28; // [sp+18h] [bp-38h]
  runtime_slice v29; // [sp+18h] [bp-38h]
  int v30; // [sp+2Ch] [bp-24h]
  unsigned int v31; // [sp+34h] [bp-1Ch]
  int endOff; // [sp+44h] [bp-Ch]
  void *v33; // [sp+48h] [bp-8h]
  retval_1B5FE0 result; // [sp+68h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  oldPtr = n;
  v6 = (char)n->Data[0];
  v7 = off;
  array = msg.array;
  cap = msg.cap;
  len = msg.len;
  v11 = off;
  oldCap = 255;
  v13 = 0;
  v14 = 0;
  v15 = off;
  while ( 1 )
  {
    if ( len <= v7 )
    {
      result._r0 = v11;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen;
      return result;
    }

    if ( len <= (unsigned int)v7 )
    {
      runtime_panicIndex();
    }

    num = array[v7];
    v17 = v7 + 1;
    if ( (num & 0xC0) == 0 )
    {
      break;
    }

    if ( (num & 0xC0) != 192 )
    {
      result._r0 = off;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errReserved;
      return result;
    }

    if ( len <= (int)v17 )
    {
      result._r0 = off;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errInvalidPtr;
      return result;
    }

    if ( len <= v17 )
    {
      runtime_panicIndex();
    }

    v21 = array[v17];
    if ( !v14 )
    {
      v15 = v7 + 2;
    }

    v22 = v14 + 1;
    if ( v14 + 1 > 10 )
    {
      result._r0 = off;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errTooManyPtr;
      return result;
    }

    v23 = v21 | ((num ^ 0xC0) << 8);

LABEL_x6024:
    v11 = off;
    v14 = v22;
    v7 = v23;
  }

  v30 = v15;
  if ( array[v7] )
  {
    v18 = v7 + num + 1;
    if ( len < (int)v18 )
    {
      result._r0 = off;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen;
      return result;
    }

    if ( cap < v18 )
    {
      runtime_panicSliceAcap();
    }

    if ( v18 < v17 )
    {
      runtime_panicSliceB();
    }

    v19 = &array[v17 & ((int)(1 - (cap - v7)) >> 31)];
    for ( i = 0; i < num; ++i )
    {
      if ( v19[i] == 46 )
      {
        result._r0 = off;
        result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errInvalidName;
        return result;
      }
    }

    endOff = v18;
    v25 = v13 + num;
    if ( oldCap < v13 + num )
    {
      v28 = runtime_growslice(oldPtr, v13 + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v28.array;
      v25 = v28.len;
      oldCap = v28.cap;
    }

    v33 = oldPtr;
    v31 = oldCap;
    runtime_memmove();
    v26 = v25 + 1;
    if ( v31 < v25 + 1 )
    {
      v29 = runtime_growslice(v33, v25 + 1, v31, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v29.array;
      v26 = v29.len;
      oldCap = v29.cap;
    }
    else
    {
      oldPtr = v33;
      oldCap = v31;
    }

    *((_BYTE *)oldPtr + v26 - 1) = 46;
    array = msg.array;
    cap = msg.cap;
    len = msg.len;
    v23 = endOff;
    v13 = v26;
    v22 = v14;
    v15 = v30;
    goto LABEL_x6024;
  }

  if ( v13 )
  {
    v24 = v13;
  }
  else
  {
    if ( oldCap )
    {
      v24 = 1;
    }
    else
    {
      v27 = runtime_growslice(oldPtr, 1, 0, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v27.array;
      v15 = v30;
      v24 = v27.len;
      v17 = v7 + 1;
    }

    *((_BYTE *)oldPtr + v24 - 1) = 46;
  }

  if ( v24 > 254 )
  {
    result._r0 = off;
    result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errNameTooLong;
  }
  else
  {
    n->Length = v24;
    if ( v14 )
    {
      v17 = v15;
    }

    result._r0 = v17;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
