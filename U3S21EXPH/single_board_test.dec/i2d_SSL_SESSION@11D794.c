int __fastcall i2d_SSL_SESSION(int *a1, _DWORD *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r2
  int v7; // r1
  int v8; // r2
  int v9; // r2
  int v10; // r2
  int v11; // r1
  int v12; // r1
  int v13; // r6
  int v14; // r2
  int v15; // r1
  int v16; // r6
  int v17; // r6
  int v18; // r6
  int v19; // r7
  int v20; // r7
  int v21; // r7
  int v22; // r7
  int v23; // r7
  int v24; // r0
  int v25; // r6
  int v26; // r8
  int v27; // r11
  int v28; // r10
  int v29; // r9
  int v30; // r7
  _BYTE *v32; // [sp+Ch] [bp-178h]
  int v33; // [sp+10h] [bp-174h]
  int v34; // [sp+14h] [bp-170h]
  int v35; // [sp+18h] [bp-16Ch]
  int v36; // [sp+1Ch] [bp-168h]
  int v37; // [sp+20h] [bp-164h]
  int v38; // [sp+24h] [bp-160h]
  int v39; // [sp+28h] [bp-15Ch]
  int v40; // [sp+2Ch] [bp-158h]
  char v41; // [sp+30h] [bp-154h] BYREF
  char v42; // [sp+38h] [bp-14Ch] BYREF
  char v43; // [sp+39h] [bp-14Bh]
  char v44; // [sp+3Ah] [bp-14Ah]
  _BYTE *v45; // [sp+3Ch] [bp-148h] BYREF
  char v46; // [sp+40h] [bp-144h] BYREF
  char v47; // [sp+48h] [bp-13Ch] BYREF
  char v48; // [sp+50h] [bp-134h] BYREF
  char v49; // [sp+58h] [bp-12Ch] BYREF
  char v50; // [sp+60h] [bp-124h] BYREF
  char v51; // [sp+68h] [bp-11Ch] BYREF
  _DWORD v52[4]; // [sp+70h] [bp-114h] BYREF
  _DWORD v53[4]; // [sp+80h] [bp-104h] BYREF
  _DWORD v54[4]; // [sp+90h] [bp-F4h] BYREF
  _DWORD v55[4]; // [sp+A0h] [bp-E4h] BYREF
  _DWORD v56[4]; // [sp+B0h] [bp-D4h] BYREF
  _DWORD v57[4]; // [sp+C0h] [bp-C4h] BYREF
  _DWORD v58[4]; // [sp+D0h] [bp-B4h] BYREF
  _DWORD v59[4]; // [sp+E0h] [bp-A4h] BYREF
  _DWORD v60[4]; // [sp+F0h] [bp-94h] BYREF
  _DWORD v61[4]; // [sp+100h] [bp-84h] BYREF
  _DWORD v62[4]; // [sp+110h] [bp-74h] BYREF
  _DWORD v63[4]; // [sp+120h] [bp-64h] BYREF
  _DWORD v64[4]; // [sp+130h] [bp-54h] BYREF
  _DWORD v65[4]; // [sp+140h] [bp-44h] BYREF
  _DWORD v66[4]; // [sp+150h] [bp-34h] BYREF
  _DWORD v67[4]; // [sp+160h] [bp-24h] BYREF
  _DWORD v68[5]; // [sp+170h] [bp-14h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  if ( a1[45] || (v30 = a1[46]) != 0 )
  {
    v52[2] = &v46;
    v52[0] = 8;
    v52[1] = 2;
    ASN1_INTEGER_set(v52, 1);
    v4 = *a1;
    v53[2] = &v47;
    v53[0] = 8;
    v53[1] = 2;
    ASN1_INTEGER_set(v53, v4);
    v5 = a1[45];
    v54[1] = 4;
    v54[2] = &v42;
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 8);
    }
    else
    {
      v6 = a1[46];
    }

    if ( *a1 == 2 )
    {
      v44 = v6;
      v42 = BYTE2(v6);
      v43 = BYTE1(v6);
      v54[0] = 3;
    }
    else
    {
      v42 = BYTE1(v6);
      v43 = v6;
      v54[0] = 2;
    }

    if ( a1[44] )
    {
      v41 = a1[44];
      v55[2] = &v41;
      v55[0] = 1;
      v55[1] = 4;
    }

    v7 = a1[43];
    v56[0] = a1[4];
    v8 = a1[17];
    v56[1] = 4;
    v57[1] = 4;
    v57[0] = v8;
    v9 = a1[26];
    v58[1] = 4;
    v59[1] = 4;
    v58[0] = v9;
    v10 = a1[1];
    v56[2] = a1 + 5;
    v57[2] = a1 + 18;
    v59[0] = v10;
    v58[2] = a1 + 27;
    v59[2] = a1 + 2;
    if ( v7 )
    {
      v60[0] = 8;
      v60[1] = 2;
      v60[2] = &v48;
      ASN1_INTEGER_set(v60, v7);
    }

    v11 = a1[42];
    if ( v11 )
    {
      v61[0] = 8;
      v61[1] = 2;
      v61[2] = &v49;
      ASN1_INTEGER_set(v61, v11);
      v12 = a1[40];
      if ( !v12 )
      {
        goto LABEL_xD854;
      }
    }
    else
    {
      v12 = a1[40];
      if ( !v12 )
      {
        goto LABEL_xD854;
      }
    }

    v62[0] = 8;
    v62[1] = 2;
    v62[2] = &v50;
    ASN1_INTEGER_set(v62, v12);

LABEL_xD854:
    v13 = a1[52];
    if ( v13 )
    {
      v63[0] = sub_4B2A4((const char *)a1[52]);
      v63[2] = v13;
      v63[1] = 4;
    }

    if ( a1[57] )
    {
      v14 = a1[58];
      v65[2] = a1[57];
      v65[1] = 4;
      v65[0] = v14;
    }

    v15 = a1[59];
    if ( v15 > 0 )
    {
      v64[0] = 8;
      v64[1] = 2;
      v64[2] = &v51;
      ASN1_INTEGER_set(v64, v15);
    }

    v16 = a1[35];
    if ( v16 )
    {
      v66[0] = sub_4B2A4((const char *)a1[35]);
      v66[2] = v16;
      v66[1] = 4;
    }

    v17 = a1[36];
    if ( v17 )
    {
      v67[0] = sub_4B2A4((const char *)a1[36]);
      v67[2] = v17;
      v67[1] = 4;
    }

    v18 = a1[60];
    if ( v18 )
    {
      v68[0] = sub_4B2A4((const char *)a1[60]);
      v68[2] = v18;
      v68[1] = 4;
    }

    v19 = i2d_ASN1_INTEGER(v52, 0);
    v20 = v19 + i2d_ASN1_INTEGER(v53, 0);
    v21 = i2d_ASN1_OCTET_STRING(v54, 0) + v20;
    v22 = i2d_ASN1_OCTET_STRING(v57, 0) + v21;
    v23 = i2d_ASN1_OCTET_STRING(v56, 0) + v22;
    if ( a1[1] )
    {
      v23 += i2d_ASN1_OCTET_STRING(v59, 0);
    }

    if ( a1[43] )
    {
      v37 = i2d_ASN1_INTEGER(v60, 0);
      v23 += ASN1_object_size(1, v37, 1);
    }
    else
    {
      v37 = 0;
    }

    if ( a1[42] )
    {
      v38 = i2d_ASN1_INTEGER(v61, 0);
      v23 += ASN1_object_size(1, v38, 2);
      v24 = a1[39];
      if ( v24 )
      {
        goto LABEL_xD92C;
      }
    }
    else
    {
      v24 = a1[39];
      v38 = 0;
      if ( v24 )
      {
LABEL_xD92C:
        v36 = i2d_X509(v24, 0);
        v23 += ASN1_object_size(1, v36, 3);

LABEL_xD940:
        v25 = i2d_ASN1_OCTET_STRING(v58, 0);
        v26 = ASN1_object_size(1, v25, 4) + v23;
        if ( a1[40] )
        {
          v39 = i2d_ASN1_INTEGER(v62, 0);
          v26 += ASN1_object_size(1, v39, 5);
        }
        else
        {
          v39 = 0;
        }

        if ( a1[59] > 0 )
        {
          v35 = i2d_ASN1_INTEGER(v64, 0);
          v26 += ASN1_object_size(1, v35, 9);
        }
        else
        {
          v35 = 0;
        }

        if ( a1[57] )
        {
          v33 = i2d_ASN1_OCTET_STRING(v65, 0);
          v26 += ASN1_object_size(1, v33, 10);
        }
        else
        {
          v33 = 0;
        }

        v27 = a1[52];
        if ( v27 )
        {
          v27 = i2d_ASN1_OCTET_STRING(v63, 0);
          v26 += ASN1_object_size(1, v27, 6);
        }

        if ( a1[44] )
        {
          v40 = i2d_ASN1_OCTET_STRING(v55, 0);
          v26 += ASN1_object_size(1, v40, 11);
        }
        else
        {
          v40 = 0;
        }

        v28 = a1[35];
        if ( v28 )
        {
          v28 = i2d_ASN1_OCTET_STRING(v66, 0);
          v26 += ASN1_object_size(1, v28, 7);
        }

        v29 = a1[36];
        if ( v29 )
        {
          v29 = i2d_ASN1_OCTET_STRING(v67, 0);
          v26 += ASN1_object_size(1, v29, 8);
        }

        if ( a1[60] )
        {
          v34 = i2d_ASN1_OCTET_STRING(v68, 0);
          v26 += ASN1_object_size(1, v34, 12);
        }
        else
        {
          v34 = 0;
        }

        v30 = ASN1_object_size(1, v26, 16);
        if ( a2 )
        {
          v45 = (_BYTE *)*a2;
          ASN1_put_object(&v45, 1, v26, 16, 0);
          i2d_ASN1_INTEGER(v52, &v45);
          i2d_ASN1_INTEGER(v53, &v45);
          i2d_ASN1_OCTET_STRING(v54, &v45);
          i2d_ASN1_OCTET_STRING(v57, &v45);
          i2d_ASN1_OCTET_STRING(v56, &v45);
          if ( a1[1] )
          {
            v32 = v45;
            i2d_ASN1_OCTET_STRING(v59, &v45);
            *v32 = *v32 & 0x20 | 0x80;
          }

          if ( a1[43] )
          {
            ASN1_put_object(&v45, 1, v37, 1, 128);
            i2d_ASN1_INTEGER(v60, &v45);
          }

          if ( a1[42] )
          {
            ASN1_put_object(&v45, 1, v38, 2, 128);
            i2d_ASN1_INTEGER(v61, &v45);
          }

          if ( a1[39] )
          {
            ASN1_put_object(&v45, 1, v36, 3, 128);
            i2d_X509(a1[39], &v45);
          }

          ASN1_put_object(&v45, 1, v25, 4, 128);
          i2d_ASN1_OCTET_STRING(v58, &v45);
          if ( a1[40] )
          {
            ASN1_put_object(&v45, 1, v39, 5, 128);
            i2d_ASN1_INTEGER(v62, &v45);
          }

          if ( a1[52] )
          {
            ASN1_put_object(&v45, 1, v27, 6, 128);
            i2d_ASN1_OCTET_STRING(v63, &v45);
          }

          if ( a1[35] )
          {
            ASN1_put_object(&v45, 1, v28, 7, 128);
            i2d_ASN1_OCTET_STRING(v66, &v45);
          }

          if ( a1[36] )
          {
            ASN1_put_object(&v45, 1, v29, 8, 128);
            i2d_ASN1_OCTET_STRING(v67, &v45);
          }

          if ( a1[59] > 0 )
          {
            ASN1_put_object(&v45, 1, v35, 9, 128);
            i2d_ASN1_INTEGER(v64, &v45);
          }

          if ( a1[57] )
          {
            ASN1_put_object(&v45, 1, v33, 10, 128);
            i2d_ASN1_OCTET_STRING(v65, &v45);
          }

          if ( a1[44] )
          {
            ASN1_put_object(&v45, 1, v40, 11, 128);
            i2d_ASN1_OCTET_STRING(v55, &v45);
          }

          if ( a1[60] )
          {
            ASN1_put_object(&v45, 1, v34, 12, 128);
            i2d_ASN1_OCTET_STRING(v68, &v45);
          }

          *a2 = v45;
        }

        return v30;
      }
    }

    v36 = v24;
    goto LABEL_xD940;
  }

  return v30;
}
