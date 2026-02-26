int *__fastcall i2v_GENERAL_NAME(int a1, int *a2, int *a3)
{
  int v3; // r3
  _DWORD *v4; // r3
  unsigned __int8 *v5; // r5
  int *v7; // [sp+14h] [bp-110h] BYREF
  char v8[8]; // [sp+18h] [bp-10Ch] BYREF
  char v9[260]; // [sp+20h] [bp-104h] BYREF

  v3 = *a2;
  v7 = a3;
  switch ( v3 )
  {
    case 0:
      X509V3_add_value("othername", "<unsupported>", &v7);
      return v7;

    case 1:
      X509V3_add_value_uchar("email", *(char **)(a2[1] + 8), &v7);
      return v7;

    case 2:
      X509V3_add_value_uchar("DNS", *(char **)(a2[1] + 8), &v7);
      return v7;

    case 3:
      X509V3_add_value("X400Name", "<unsupported>", &v7);
      return v7;

    case 4:
      X509_NAME_oneline((int *)a2[1], v9, 256u);
      X509V3_add_value("DirName", v9, &v7);
      return v7;

    case 5:
      X509V3_add_value("EdiPartyName", "<unsupported>", &v7);
      return v7;

    case 6:
      X509V3_add_value_uchar("URI", *(char **)(a2[1] + 8), &v7);
      return v7;

    case 7:
      v4 = (_DWORD *)a2[1];
      v5 = (unsigned __int8 *)v4[2];
      if ( *v4 == 4 )
      {
        BIO_snprintf(v9, 256u, "%d.%d.%d.%d", *v5, v5[1], v5[2], v5[3]);
        goto LABEL_x3F8;
      }

      if ( *v4 == 16 )
      {
        v9[0] = 0;
        BIO_snprintf(v8, 5u, "%X", v5[1] | (*v5 << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[3] | (v5[2] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[5] | (v5[4] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[7] | (v5[6] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[9] | (v5[8] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[11] | (v5[10] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[13] | (v5[12] << 8));
        sub_4B4E0(v9, v8);
        *(_WORD *)&v9[sub_4B2A4(v9)] = 58;
        BIO_snprintf(v8, 5u, "%X", v5[15] | (v5[14] << 8));
        sub_4B4E0(v9, v8);

LABEL_x3F8:
        X509V3_add_value("IP Address", v9, &v7);
        return v7;
      }

      X509V3_add_value("IP Address", "<invalid>", &v7);
      return v7;

    case 8:
      i2t_ASN1_OBJECT(v9, 256, (char *)a2[1]);
      X509V3_add_value("Registered ID", v9, &v7);
      return v7;

    default:
      return v7;
  }
}
