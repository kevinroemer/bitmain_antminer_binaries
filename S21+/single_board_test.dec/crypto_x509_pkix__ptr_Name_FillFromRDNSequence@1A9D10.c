// crypto/x509/pkix.(*Name).FillFromRDNSequence
void __gostk crypto_x509_pkix__ptr_Name_FillFromRDNSequence(
        crypto_x509_pkix_Name_0 *n,
        crypto_x509_pkix_RDNSequence_0 *rdns)
{
  int v2; // r10
  int v3; // r1
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *array; // r3
  int len; // r0
  crypto_x509_pkix_Name_0 *v6; // r4
  int v7; // r5
  crypto_x509_pkix_AttributeTypeAndValue_0 *v8; // r6
  unsigned int oldCap; // r0
  unsigned int newLen; // r7
  crypto_x509_pkix_AttributeTypeAndValue_0 *v11; // r8
  crypto_x509_pkix_AttributeTypeAndValue_0 *v12; // r1
  int v13; // r2
  crypto_x509_pkix_Name_0 *v14; // r3
  uint8 *v15; // r8
  __int32 v16; // r0
  int v17; // r9
  uint8 *v18; // r0
  uint8 *v19; // r0
  unsigned int v20; // r9
  unsigned int v21; // r12
  string *v22; // lr
  string *v23; // r1
  int v24; // r2
  crypto_x509_pkix_Name_0 *v25; // r3
  unsigned int v26; // r9
  uint8 *v27; // r0
  string *v28; // r12
  unsigned int v29; // r9
  unsigned int v30; // r12
  string *v31; // lr
  string *v32; // r1
  int v33; // r2
  crypto_x509_pkix_Name_0 *v34; // r3
  unsigned int v35; // r9
  uint8 *v36; // r0
  string *v37; // r12
  unsigned int v38; // r9
  unsigned int v39; // r12
  string *v40; // lr
  string *v41; // r1
  int v42; // r2
  crypto_x509_pkix_Name_0 *v43; // r3
  unsigned int v44; // r9
  uint8 *v45; // r0
  string *v46; // r12
  unsigned int v47; // r9
  unsigned int v48; // r12
  string *v49; // lr
  string *v50; // r1
  int v51; // r2
  crypto_x509_pkix_Name_0 *v52; // r3
  unsigned int v53; // r9
  uint8 *v54; // r0
  string *v55; // r12
  unsigned int cap; // r9
  unsigned int v57; // r12
  string *v58; // lr
  string *v59; // r1
  int v60; // r2
  crypto_x509_pkix_Name_0 *v61; // r3
  unsigned int v62; // r9
  uint8 *v63; // r0
  string *v64; // r12
  unsigned int v65; // r9
  unsigned int v66; // r12
  string *v67; // lr
  string *v68; // r1
  int v69; // r2
  crypto_x509_pkix_Name_0 *v70; // r3
  unsigned int v71; // r9
  uint8 *v72; // r0
  string *v73; // r12
  unsigned int v74; // r9
  unsigned int v75; // r12
  string *v76; // lr
  string *v77; // r1
  int v78; // r2
  crypto_x509_pkix_Name_0 *v79; // r3
  unsigned int v80; // r9
  uint8 *v81; // r0
  string *v82; // r12
  runtime_slice v83; // [sp+18h] [bp-44h]
  runtime_slice v84; // [sp+18h] [bp-44h]
  runtime_slice v85; // [sp+18h] [bp-44h]
  runtime_slice v86; // [sp+18h] [bp-44h]
  runtime_slice v87; // [sp+18h] [bp-44h]
  runtime_slice v88; // [sp+18h] [bp-44h]
  runtime_slice v89; // [sp+18h] [bp-44h]
  runtime_slice v90; // [sp+18h] [bp-44h]
  __int32 v91; // [sp+28h] [bp-34h]
  int v92; // [sp+30h] [bp-2Ch]
  crypto_x509_pkix_AttributeTypeAndValue_0 atv; // [sp+38h] [bp-24h] BYREF
  string *v94; // [sp+4Ch] [bp-10h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v95; // [sp+50h] [bp-Ch]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v96; // [sp+54h] [bp-8h]
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v97; // [sp+58h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  array = rdns->array;
  len = rdns->len;
  v6 = n;
  while ( len > 0 )
  {
    v7 = array->len;
    if ( v7 )
    {
      v92 = len;
      v97 = array;
      v8 = array->array;
      while ( v7 > 0 )
      {
        v96 = v8;
        ((void (*)(void))loc_8F0AC)();
        oldCap = v6->Names.cap;
        newLen = v6->Names.len + 1;
        v11 = v6->Names.array;
        if ( oldCap < newLen )
        {
          v83 = runtime_growslice(
                  v6->Names.array,
                  newLen,
                  oldCap,
                  1,
                  (internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue);
          v12 = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v83.array;
          v13 = v83.len;
          v14 = n;
          n->Names.cap = v83.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v11->Type.array = (signed __int32 *)v12;
            v11->Type.len = (signed __int32)v14->Names.array;
          }

          v14->Names.array = v12;
          v6 = n;
          v8 = v96;
          newLen = v13;
          v11 = v12;
        }

        v6->Names.len = newLen;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v95 = &v11[newLen - 1];
          runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue, v95, &atv);
          v6 = n;
          v8 = v96;
        }

        ((void (*)(void))loc_8F0AC)();
        if ( atv.Value._type == &RTYPE_string )
        {
          v15 = *(uint8 **)atv.Value.data;
          v16 = *((_DWORD *)atv.Value.data + 1);
        }
        else
        {
          v15 = nullptr;
          v16 = 0;
        }

        if ( atv.Value._type == &RTYPE_string
          && atv.Type.len == 4
          && *atv.Type.array == 2
          && atv.Type.array[1] == 5
          && atv.Type.array[2] == 4 )
        {
          v91 = v16;
          v17 = atv.Type.array[3];
          if ( v17 > 7 )
          {
            if ( v17 > 9 )
            {
              switch ( v17 )
              {
                case 10:
                  cap = v6->Organization.cap;
                  v57 = v6->Organization.len + 1;
                  v58 = v6->Organization.array;
                  if ( cap < v57 )
                  {
                    v88 = runtime_growslice(v6->Organization.array, v57, cap, 1, (internal_abi_Type *)&RTYPE_string);
                    v59 = (string *)v88.array;
                    v60 = v88.len;
                    v61 = n;
                    n->Organization.cap = v88.cap;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *(_DWORD *)v15 = v59;
                      *((_DWORD *)v15 + 1) = v61->Organization.array;
                    }

                    v61->Organization.array = v59;
                    v16 = v91;
                    array = v97;
                    v6 = n;
                    v8 = v96;
                    v58 = v59;
                    v57 = v60;
                  }

                  v6->Organization.len = v57;
                  v62 = v57 - 1;
                  v58[v57 - 1].len = v16;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    v94 = v58;
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v15 = v63;
                    v64 = v94;
                    *((_DWORD *)v15 + 1) = v94[v62].str;
                    v15 = v63;
                    v58 = v64;
                  }

                  v58[v62].str = v15;
                  break;

                case 11:
                  v65 = v6->OrganizationalUnit.cap;
                  v66 = v6->OrganizationalUnit.len + 1;
                  v67 = v6->OrganizationalUnit.array;
                  if ( v65 < v66 )
                  {
                    v89 = runtime_growslice(
                            v6->OrganizationalUnit.array,
                            v66,
                            v65,
                            1,
                            (internal_abi_Type *)&RTYPE_string);
                    v68 = (string *)v89.array;
                    v69 = v89.len;
                    v70 = n;
                    n->OrganizationalUnit.cap = v89.cap;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *(_DWORD *)v15 = v68;
                      *((_DWORD *)v15 + 1) = v70->OrganizationalUnit.array;
                    }

                    v70->OrganizationalUnit.array = v68;
                    v16 = v91;
                    array = v97;
                    v6 = n;
                    v8 = v96;
                    v67 = v68;
                    v66 = v69;
                  }

                  v6->OrganizationalUnit.len = v66;
                  v71 = v66 - 1;
                  v67[v66 - 1].len = v16;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    v94 = v67;
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v15 = v72;
                    v73 = v94;
                    *((_DWORD *)v15 + 1) = v94[v71].str;
                    v15 = v72;
                    v67 = v73;
                  }

                  v67[v71].str = v15;
                  break;

                case 17:
                  v74 = v6->PostalCode.cap;
                  v75 = v6->PostalCode.len + 1;
                  v76 = v6->PostalCode.array;
                  if ( v74 < v75 )
                  {
                    v90 = runtime_growslice(v6->PostalCode.array, v75, v74, 1, (internal_abi_Type *)&RTYPE_string);
                    v77 = (string *)v90.array;
                    v78 = v90.len;
                    v79 = n;
                    n->PostalCode.cap = v90.cap;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *(_DWORD *)v15 = v77;
                      *((_DWORD *)v15 + 1) = v79->PostalCode.array;
                    }

                    v79->PostalCode.array = v77;
                    v16 = v91;
                    array = v97;
                    v6 = n;
                    v8 = v96;
                    v76 = v77;
                    v75 = v78;
                  }

                  v6->PostalCode.len = v75;
                  v80 = v75 - 1;
                  v76[v75 - 1].len = v16;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    v94 = v76;
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v15 = v81;
                    v82 = v94;
                    *((_DWORD *)v15 + 1) = v94[v80].str;
                    v15 = v81;
                    v76 = v82;
                  }

                  v76[v80].str = v15;
                  break;
              }
            }

            else if ( v17 == 8 )
            {
              v38 = v6->Province.cap;
              v39 = v6->Province.len + 1;
              v40 = v6->Province.array;
              if ( v38 < v39 )
              {
                v86 = runtime_growslice(v6->Province.array, v39, v38, 1, (internal_abi_Type *)&RTYPE_string);
                v41 = (string *)v86.array;
                v42 = v86.len;
                v43 = n;
                n->Province.cap = v86.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v15 = v41;
                  *((_DWORD *)v15 + 1) = v43->Province.array;
                }

                v43->Province.array = v41;
                v16 = v91;
                array = v97;
                v6 = n;
                v8 = v96;
                v40 = v41;
                v39 = v42;
              }

              v6->Province.len = v39;
              v44 = v39 - 1;
              v40[v39 - 1].len = v16;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v94 = v40;
                runtime_gcWriteBarrier2();
                *(_DWORD *)v15 = v45;
                v46 = v94;
                *((_DWORD *)v15 + 1) = v94[v44].str;
                v15 = v45;
                v40 = v46;
              }

              v40[v44].str = v15;
            }
            else
            {
              v47 = v6->StreetAddress.cap;
              v48 = v6->StreetAddress.len + 1;
              v49 = v6->StreetAddress.array;
              if ( v47 < v48 )
              {
                v87 = runtime_growslice(v6->StreetAddress.array, v48, v47, 1, (internal_abi_Type *)&RTYPE_string);
                v50 = (string *)v87.array;
                v51 = v87.len;
                v52 = n;
                n->StreetAddress.cap = v87.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v15 = v50;
                  *((_DWORD *)v15 + 1) = v52->StreetAddress.array;
                }

                v52->StreetAddress.array = v50;
                v16 = v91;
                array = v97;
                v6 = n;
                v8 = v96;
                v49 = v50;
                v48 = v51;
              }

              v6->StreetAddress.len = v48;
              v53 = v48 - 1;
              v49[v48 - 1].len = v16;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v94 = v49;
                runtime_gcWriteBarrier2();
                *(_DWORD *)v15 = v54;
                v55 = v94;
                *((_DWORD *)v15 + 1) = v94[v53].str;
                v15 = v54;
                v49 = v55;
              }

              v49[v53].str = v15;
            }
          }

          else if ( v17 > 5 )
          {
            if ( v17 == 6 )
            {
              v20 = v6->Country.cap;
              v21 = v6->Country.len + 1;
              v22 = v6->Country.array;
              if ( v20 < v21 )
              {
                v84 = runtime_growslice(v6->Country.array, v21, v20, 1, (internal_abi_Type *)&RTYPE_string);
                v23 = (string *)v84.array;
                v24 = v84.len;
                v25 = n;
                n->Country.cap = v84.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v15 = v23;
                  *((_DWORD *)v15 + 1) = v25->Country.array;
                }

                v25->Country.array = v23;
                v16 = v91;
                array = v97;
                v6 = n;
                v8 = v96;
                v22 = v23;
                v21 = v24;
              }

              v6->Country.len = v21;
              v26 = v21 - 1;
              v22[v21 - 1].len = v16;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v94 = v22;
                runtime_gcWriteBarrier2();
                *(_DWORD *)v15 = v27;
                v28 = v94;
                *((_DWORD *)v15 + 1) = v94[v26].str;
                v15 = v27;
                v22 = v28;
              }

              v22[v26].str = v15;
            }
            else
            {
              v29 = v6->Locality.cap;
              v30 = v6->Locality.len + 1;
              v31 = v6->Locality.array;
              if ( v29 < v30 )
              {
                v85 = runtime_growslice(v6->Locality.array, v30, v29, 1, (internal_abi_Type *)&RTYPE_string);
                v32 = (string *)v85.array;
                v33 = v85.len;
                v34 = n;
                n->Locality.cap = v85.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v15 = v32;
                  *((_DWORD *)v15 + 1) = v34->Locality.array;
                }

                v34->Locality.array = v32;
                v16 = v91;
                array = v97;
                v6 = n;
                v8 = v96;
                v31 = v32;
                v30 = v33;
              }

              v6->Locality.len = v30;
              v35 = v30 - 1;
              v31[v30 - 1].len = v16;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v94 = v31;
                runtime_gcWriteBarrier2();
                *(_DWORD *)v15 = v36;
                v37 = v94;
                *((_DWORD *)v15 + 1) = v94[v35].str;
                v15 = v36;
                v31 = v37;
              }

              v31[v35].str = v15;
            }
          }

          else if ( v17 == 3 )
          {
            v6->CommonName.len = v16;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v15 = v18;
              *((_DWORD *)v15 + 1) = v6->CommonName.str;
              v15 = v18;
            }

            v6->CommonName.str = v15;
          }

          else if ( v17 == 5 )
          {
            v6->SerialNumber.len = v16;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v15 = v19;
              *((_DWORD *)v15 + 1) = v6->SerialNumber.str;
              v15 = v19;
            }

            v6->SerialNumber.str = v15;
          }
        }

        ++v8;
        --v7;
        len = v92;
      }
    }

    ++array;
    --len;
  }
}
