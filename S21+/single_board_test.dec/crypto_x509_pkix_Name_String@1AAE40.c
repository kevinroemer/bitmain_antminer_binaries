// crypto/x509/pkix.Name.String
string __gostk crypto_x509_pkix_Name_String(crypto_x509_pkix_Name_0 n)
{
  signed __int32 *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_x509_pkix_AttributeTypeAndValue_0 *array; // r0
  int len; // r3
  unsigned int v6; // r1
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v7; // r2
  string *v8; // r4
  string *v9; // r0
  int v10; // r0
  string *v11; // r3
  int v12; // r4
  crypto_x509_pkix_RelativeDistinguishedNameSET *v13; // r5
  int v14; // r6
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v15; // r2
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v16; // r5
  unsigned int v17; // r6
  int v18; // r3
  int v19; // r0
  string *v20; // r0
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *cap; // r2
  unsigned __int32 v22; // r1
  int v23; // r3
  char *v24; // r4
  crypto_x509_pkix_AttributeTypeAndValue_0 *v25; // r4
  crypto_x509_pkix_Name_0 oldPtr; // [sp+4h] [bp-B8h]
  crypto_x509_pkix_RDNSequence_0 oldPtra; // [sp+4h] [bp-B8h]
  runtime_slice v28; // [sp+18h] [bp-A4h]
  crypto_x509_pkix_RDNSequence_0 srcPtr; // [sp+80h] [bp-3Ch]
  string *v30; // [sp+8Ch] [bp-30h]
  unsigned int oldCap; // [sp+90h] [bp-2Ch]
  unsigned int v32; // [sp+90h] [bp-2Ch]
  int v33; // [sp+94h] [bp-28h]
  crypto_x509_pkix_RDNSequence_0 r; // [sp+98h] [bp-24h] BYREF
  signed __int32 v35; // [sp+B0h] [bp-Ch]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v36; // [sp+B4h] [bp-8h]
  crypto_x509_pkix_RelativeDistinguishedNameSET *v37; // [sp+B8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( n.ExtraNames.array )
  {
    v9 = nullptr;
    v6 = 0;
    v7 = nullptr;
  }
  else
  {
    array = n.Names.array;
    len = n.Names.len;
    v6 = 0;
    v7 = nullptr;
    v8 = nullptr;
    while ( len > 0 )
    {
      v33 = len;
      r.array = v7;
      v32 = v6;
      v36 = array;
      v16 = v7;
      v17 = v6;
      ((void (*)(void))loc_8F0AC)();
      if ( r.cap != 4
        || *(_DWORD *)r.len != 2
        || *(_DWORD *)(r.len + 4) != 5
        || *(_DWORD *)(r.len + 8) != 4
        || (v19 = *(_DWORD *)(r.len + 12), v19 != 3) && (unsigned int)(v19 - 5) > 6 && v19 != 17 )
      {
        oldPtr.Country.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_x509_pkix_AttributeTypeAndValue);
        v35 = oldPtr.Country.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue,
            (void *)oldPtr.Country.len,
            &r.len);
        }

        ((void (*)(void))loc_8F0AC)();
        v20 = (string *)((char *)&v8->str + 1);
        if ( v32 < (unsigned int)&v8->str + 1 )
        {
          *(runtime_slice *)&oldPtr.Organization.cap = runtime_growslice(
                                                         r.array,
                                                         (int)&v8->str + 1,
                                                         v32,
                                                         1,
                                                         (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET);
          cap = (crypto_x509_pkix_RelativeDistinguishedNameSET_0 *)oldPtr.Organization.cap;
          v20 = oldPtr.OrganizationalUnit.array;
          v22 = oldPtr.OrganizationalUnit.len;
        }
        else
        {
          cap = r.array;
          v22 = v32;
        }

        v23 = 12 * (_DWORD)v20 - 12;
        v24 = (char *)cap + v23;
        *((_DWORD *)v24 + 1) = 1;
        *((_DWORD *)v24 + 2) = 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v25 = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v35;
          *v1 = v35;
          v1[1] = *(signed __int32 *)((char *)&cap->array + v23);
        }
        else
        {
          v25 = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v35;
        }

        *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&cap->array + v23) = v25;
        v18 = v33;
        v17 = v22;
        v8 = v20;
        v16 = cap;
      }

      array = v36 + 1;
      len = v18 - 1;
      v6 = v17;
      v7 = v16;
    }

    v9 = v8;
  }

  r.array = v7;
  oldCap = v6;
  v30 = v9;
  ((void (*)(void))loc_8EFDC)();
  srcPtr = crypto_x509_pkix_Name_ToRDNSequence(oldPtr);
  v10 = srcPtr.len;
  v11 = v30;
  v12 = (int)v30 + srcPtr.len;
  v13 = (crypto_x509_pkix_RelativeDistinguishedNameSET *)srcPtr.array;
  v14 = oldCap;
  if ( oldCap < (unsigned int)v30 + srcPtr.len )
  {
    v37 = (crypto_x509_pkix_RelativeDistinguishedNameSET *)srcPtr.array;
    v28 = runtime_growslice(
            r.array,
            (int)v30 + srcPtr.len,
            oldCap,
            srcPtr.len,
            (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET);
    v15 = (crypto_x509_pkix_RelativeDistinguishedNameSET_0 *)v28.array;
    v12 = v28.len;
    v10 = srcPtr.len;
    v11 = v30;
    v13 = v37;
    v14 = v28.cap;
  }
  else
  {
    v15 = r.array;
  }

  r.array = v15;
  runtime_typedslicecopy(
    (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET,
    (char *)v15 + ((((int)v11 - v14) >> 31) & (12 * (_DWORD)v11)),
    v12 - (_DWORD)v11,
    v13,
    v10);
  oldPtra.array = r.array;
  *(_QWORD *)&oldPtra.len = __PAIR64__(v14, v12);
  return crypto_x509_pkix_RDNSequence_String(oldPtra);
}
