// crypto/x509/pkix.Name.ToRDNSequence
crypto_x509_pkix_RDNSequence_0 __gostk crypto_x509_pkix_Name_ToRDNSequence(crypto_x509_pkix_Name_0 n)
{
  int v1; // r10
  int v2; // r1
  signed __int32 *array; // r5
  __int64 v4; // r6
  unsigned int v5; // r3
  signed __int32 *v6; // r8
  signed __int32 len; // r9
  unsigned int v8; // r3
  signed __int32 *v9; // r8
  signed __int32 v10; // r9
  unsigned int v11; // r3
  signed __int32 *v12; // r8
  signed __int32 v13; // r9
  unsigned int v14; // r3
  signed __int32 *v15; // r8
  signed __int32 v16; // r9
  unsigned int v17; // r3
  signed __int32 *v18; // r8
  signed __int32 v19; // r9
  unsigned int v20; // r3
  signed __int32 *v21; // r8
  signed __int32 v22; // r9
  unsigned int v23; // r3
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v24; // r3
  __int64 v25; // r4
  signed __int32 v26; // r7
  signed __int32 *v27; // r9
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v28; // r3
  signed __int32 v29; // r6
  signed __int32 *v30; // r7
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v31; // r3
  crypto_x509_pkix_AttributeTypeAndValue_0 *v32; // r0
  int v33; // r6
  int v34; // r0
  int v35; // r4
  char *v36; // r6
  crypto_x509_pkix_AttributeTypeAndValue_0 *v37; // r6
  crypto_x509_pkix_Name_0 typ; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typb; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typc; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typd; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 type; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typf; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typg; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_Name_0 typa; // [sp+4h] [bp-E4h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *dst; // [sp+8h] [bp-E0h]
  runtime_slice v47; // [sp+18h] [bp-D0h]
  crypto_x509_pkix_RDNSequence_0 in; // [sp+80h] [bp-68h] BYREF
  _slice_string values; // [sp+8Ch] [bp-5Ch]
  encoding_asn1_ObjectIdentifier oid; // [sp+98h] [bp-50h]
  crypto_x509_pkix_RDNSequence_0 appended; // [sp+A4h] [bp-44h]
  signed __int32 cap; // [sp+B8h] [bp-30h]
  crypto_x509_pkix_AttributeTypeAndValue_0 atv; // [sp+BCh] [bp-2Ch] BYREF
  string CommonName; // [sp+D0h] [bp-18h] BYREF
  crypto_x509_pkix_AttributeTypeAndValue_0 *v55; // [sp+D8h] [bp-10h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v56; // [sp+DCh] [bp-Ch]
  crypto_x509_pkix_RDNSequence_0 var8; // [sp+E0h] [bp-8h]
  crypto_x509_pkix_RDNSequence_0 ret; // [sp+168h] [bp+80h]

  v2 = *(_DWORD *)(v1 + 8);
  var8.len = (int)n.Country.array;
  array = crypto_x509_pkix_oidCountry.array;
  v4 = *(_QWORD *)&crypto_x509_pkix_oidCountry.len;
  ((void (*)(void))loc_8EFDC)();
  memset(&in, 0, sizeof(in));
  values.array = n.Country.array;
  *(_QWORD *)&values.len = __PAIR64__(n.Country.cap, v5);
  oid.array = array;
  *(_QWORD *)&oid.len = v4;
  appended = crypto_x509_pkix_Name_appendRDNs(typ, in, values, oid);
  v6 = crypto_x509_pkix_oidProvince.array;
  len = crypto_x509_pkix_oidProvince.len;
  cap = crypto_x509_pkix_oidProvince.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v8);
  oid.array = v6;
  *(_QWORD *)&oid.len = __PAIR64__(cap, len);
  appended = crypto_x509_pkix_Name_appendRDNs(typb, in, n.Province, oid);
  v9 = crypto_x509_pkix_oidLocality.array;
  v10 = crypto_x509_pkix_oidLocality.len;
  cap = crypto_x509_pkix_oidLocality.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v11);
  oid.array = v9;
  *(_QWORD *)&oid.len = __PAIR64__(cap, v10);
  appended = crypto_x509_pkix_Name_appendRDNs(typc, in, n.Locality, oid);
  v12 = crypto_x509_pkix_oidStreetAddress.array;
  v13 = crypto_x509_pkix_oidStreetAddress.len;
  cap = crypto_x509_pkix_oidStreetAddress.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v14);
  oid.array = v12;
  *(_QWORD *)&oid.len = __PAIR64__(cap, v13);
  appended = crypto_x509_pkix_Name_appendRDNs(typd, in, n.StreetAddress, oid);
  v15 = crypto_x509_pkix_oidPostalCode.array;
  v16 = crypto_x509_pkix_oidPostalCode.len;
  cap = crypto_x509_pkix_oidPostalCode.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v17);
  oid.array = v15;
  *(_QWORD *)&oid.len = __PAIR64__(cap, v16);
  appended = crypto_x509_pkix_Name_appendRDNs(type, in, n.PostalCode, oid);
  v18 = crypto_x509_pkix_oidOrganization.array;
  v19 = crypto_x509_pkix_oidOrganization.len;
  cap = crypto_x509_pkix_oidOrganization.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v20);
  oid.array = v18;
  *(_QWORD *)&oid.len = __PAIR64__(cap, v19);
  appended = crypto_x509_pkix_Name_appendRDNs(typf, in, n.Organization, oid);
  var8.array = appended.array;
  v21 = crypto_x509_pkix_oidOrganizationalUnit.array;
  v22 = crypto_x509_pkix_oidOrganizationalUnit.len;
  cap = crypto_x509_pkix_oidOrganizationalUnit.cap;
  ((void (*)(void))loc_8EFDC)();
  in.array = appended.array;
  *(_QWORD *)&in.len = __PAIR64__(appended.cap, v23);
  oid.array = v21;
  *(_QWORD *)&oid.len = __PAIR64__(cap, v22);
  appended = crypto_x509_pkix_Name_appendRDNs(typg, in, n.OrganizationalUnit, oid);
  v24 = appended.array;
  v25 = *(_QWORD *)&appended.len;
  if ( n.CommonName.len )
  {
    CommonName = n.CommonName;
    v26 = crypto_x509_pkix_oidCommonName.len;
    v21 = (signed __int32 *)crypto_x509_pkix_oidCommonName.cap;
    v27 = crypto_x509_pkix_oidCommonName.array;
    ((void (*)(void))loc_8EFDC)();
    in.array = v28;
    *(_QWORD *)&in.len = *(_QWORD *)&appended.len;
    values.array = &CommonName;
    *(_QWORD *)&values.len = 4294967297LL;
    oid.array = v27;
    *(_QWORD *)&oid.len = __PAIR64__((unsigned int)v21, v26);
    appended = crypto_x509_pkix_Name_appendRDNs(typa, in, values, oid);
    v24 = appended.array;
    v25 = *(_QWORD *)&appended.len;
  }

  if ( n.SerialNumber.len )
  {
    CommonName = n.SerialNumber;
    cap = crypto_x509_pkix_oidSerialNumber.len;
    v29 = crypto_x509_pkix_oidSerialNumber.cap;
    v30 = crypto_x509_pkix_oidSerialNumber.array;
    ((void (*)(void))loc_8EFDC)();
    in.array = v31;
    *(_QWORD *)&in.len = v25;
    values.array = &CommonName;
    *(_QWORD *)&values.len = 4294967297LL;
    oid.array = v30;
    *(_QWORD *)&oid.len = __PAIR64__(v29, cap);
    appended = crypto_x509_pkix_Name_appendRDNs(typa, in, values, oid);
    v24 = appended.array;
    v25 = *(_QWORD *)&appended.len;
  }

  v32 = n.ExtraNames.array;
  v33 = n.ExtraNames.len;
  while ( v33 > 0 )
  {
    cap = v33;
    var8.array = v24;
    v56 = v32;
    ((void (*)(void))loc_8F0AC)();
    dst = (crypto_x509_pkix_AttributeTypeAndValue_0 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_x509_pkix_AttributeTypeAndValue);
    v55 = dst;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue, dst, &atv);
    }

    ((void (*)(void))loc_8F0AC)();
    v34 = v25 + 1;
    if ( HIDWORD(v25) < (unsigned int)(v25 + 1) )
    {
      v47 = runtime_growslice(
              var8.array,
              (int)v25 + 1,
              SHIDWORD(v25),
              1,
              (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET);
      v24 = (crypto_x509_pkix_RelativeDistinguishedNameSET_0 *)v47.array;
      v34 = v47.len;
      HIDWORD(v25) = v47.cap;
    }
    else
    {
      v24 = var8.array;
    }

    v35 = 12 * v34 - 12;
    v36 = (char *)v24 + v35;
    *((_DWORD *)v36 + 1) = 1;
    *((_DWORD *)v36 + 2) = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v37 = v55;
      *v21 = (signed __int32)v55;
      v21[1] = *(signed __int32 *)((char *)&v24->array + v35);
    }
    else
    {
      v37 = v55;
    }

    *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&v24->array + v35) = v37;
    v21 = (signed __int32 *)&v56[1];
    v33 = cap - 1;
    LODWORD(v25) = v34;
    v32 = v56 + 1;
  }

  ret.array = v24;
  *(_QWORD *)&ret.len = v25;
  return ret;
}
