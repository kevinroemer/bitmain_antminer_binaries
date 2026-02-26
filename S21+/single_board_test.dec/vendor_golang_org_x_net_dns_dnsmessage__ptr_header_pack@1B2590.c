// vendor/golang.org/x/net/dns/dnsmessage.(*header).pack
_slice_uint8 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_header_pack(
        vendor_golang_org_x_net_dns_dnsmessage_header *h,
        _slice_uint8 msg)
{
  int v2; // r10
  int v3; // r1
  int len; // r0
  vendor_golang_org_x_net_dns_dnsmessage_header *v5; // r1
  uint16 id; // r2
  unsigned __int32 oldCap; // r3
  char *oldPtr; // r4
  char *v9; // r6
  unsigned int newLen; // r0
  uint16 bits; // r2
  char *v12; // r6
  unsigned int v13; // r0
  uint16 questions; // r2
  char *v15; // r6
  unsigned int v16; // r0
  uint16 answers; // r2
  char *v18; // r6
  unsigned int v19; // r0
  uint16 authorities; // r2
  char *v21; // r6
  unsigned int v22; // r0
  uint16 additionals; // r1
  char *v24; // r5
  runtime_slice v25; // [sp+18h] [bp-1Ch]
  runtime_slice v26; // [sp+18h] [bp-1Ch]
  runtime_slice v27; // [sp+18h] [bp-1Ch]
  runtime_slice v28; // [sp+18h] [bp-1Ch]
  runtime_slice v29; // [sp+18h] [bp-1Ch]
  runtime_slice v30; // [sp+18h] [bp-1Ch]
  uint16 v31; // [sp+28h] [bp-Ch]
  uint16 v32; // [sp+2Ah] [bp-Ah]
  uint16 v33; // [sp+2Ch] [bp-8h]
  uint16 v34; // [sp+2Eh] [bp-6h]
  uint16 v35; // [sp+30h] [bp-4h]
  uint16 v36; // [sp+32h] [bp-2h]
  _slice_uint8 result; // [sp+48h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = msg.len + 2;
  v5 = h;
  id = h->id;
  oldCap = msg.cap;
  if ( msg.cap < (unsigned int)(msg.len + 2) )
  {
    v36 = h->id;
    v25 = runtime_growslice(msg.array, msg.len + 2, msg.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v25.array;
    oldCap = v25.cap;
    len = v25.len;
    v5 = h;
    id = v36;
  }
  else
  {
    oldPtr = (char *)msg.array;
  }

  v9 = &oldPtr[len - 2];
  *v9 = HIBYTE(id);
  v9[1] = id;
  newLen = len + 2;
  bits = v5->bits;
  if ( oldCap < newLen )
  {
    v35 = v5->bits;
    v26 = runtime_growslice(oldPtr, newLen, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v26.array;
    newLen = v26.len;
    oldCap = v26.cap;
    v5 = h;
    bits = v35;
  }

  v12 = &oldPtr[newLen - 2];
  *v12 = HIBYTE(bits);
  v12[1] = bits;
  v13 = newLen + 2;
  questions = v5->questions;
  if ( oldCap < v13 )
  {
    v34 = v5->questions;
    v27 = runtime_growslice(oldPtr, v13, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v27.array;
    v13 = v27.len;
    oldCap = v27.cap;
    v5 = h;
    questions = v34;
  }

  v15 = &oldPtr[v13 - 2];
  *v15 = HIBYTE(questions);
  v15[1] = questions;
  v16 = v13 + 2;
  answers = v5->answers;
  if ( oldCap < v16 )
  {
    v33 = v5->answers;
    v28 = runtime_growslice(oldPtr, v16, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v28.array;
    v16 = v28.len;
    oldCap = v28.cap;
    v5 = h;
    answers = v33;
  }

  v18 = &oldPtr[v16 - 2];
  *v18 = HIBYTE(answers);
  v18[1] = answers;
  v19 = v16 + 2;
  authorities = v5->authorities;
  if ( oldCap < v19 )
  {
    v32 = v5->authorities;
    v29 = runtime_growslice(oldPtr, v19, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v29.array;
    v19 = v29.len;
    oldCap = v29.cap;
    v5 = h;
    authorities = v32;
  }

  v21 = &oldPtr[v19 - 2];
  *v21 = HIBYTE(authorities);
  v21[1] = authorities;
  v22 = v19 + 2;
  additionals = v5->additionals;
  if ( oldCap < v22 )
  {
    v31 = additionals;
    v30 = runtime_growslice(oldPtr, v22, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (char *)v30.array;
    v22 = v30.len;
    oldCap = v30.cap;
    additionals = v31;
  }

  v24 = &oldPtr[v22 - 2];
  *v24 = HIBYTE(additionals);
  v24[1] = additionals;
  result.array = (uint8 *)oldPtr;
  result.len = v22;
  result.cap = oldCap;
  return result;
}
