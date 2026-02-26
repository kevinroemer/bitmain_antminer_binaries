int __fastcall PKCS7_simple_smimecap(int *a1, unsigned int a2, int a3)
{
  void ***v6; // r0
  _DWORD *v7; // r4
  int v8; // r0
  int v9; // r3
  int v10; // r6
  int *v11; // r0
  int *v12; // r8
  _DWORD *v13; // r3

  v6 = (void ***)X509_ALGOR_new();
  v7 = v6;
  if ( v6 )
  {
    ASN1_OBJECT_free(*v6);
    *v7 = OBJ_nid2obj(a2);
    if ( a3 <= 0 )
    {
LABEL_xF40:
      sk_push(a1, (int)v7);
      return 1;
    }

    v8 = ASN1_TYPE_new();
    v9 = 112;
    v10 = v8;
    v7[1] = v8;
    if ( !v8 )
    {
      goto LABEL_xF52;
    }

    v11 = (int *)ASN1_INTEGER_new();
    v12 = v11;
    if ( v11 )
    {
      v10 = ASN1_INTEGER_set(v11, a3);
      if ( v10 )
      {
        v13 = (_DWORD *)v7[1];
        *v13 = 2;
        v13[1] = v12;
        goto LABEL_xF40;
      }

      v9 = 120;

LABEL_xF52:
      ERR_put_error(33, 119, 65, (int)"pk7_attr.c", v9);
      return v10;
    }

    ERR_put_error(33, 119, 65, (int)"pk7_attr.c", 116);
    return 0;
  }
  else
  {
    ERR_put_error(33, 119, 65, (int)"pk7_attr.c", 104);
    return 0;
  }
}
