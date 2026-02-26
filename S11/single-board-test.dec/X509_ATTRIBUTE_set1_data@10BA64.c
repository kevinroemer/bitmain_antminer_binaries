int __fastcall X509_ATTRIBUTE_set1_data(int result, int a2, char *a3, int a4)
{
  int v4; // r5
  int v8; // r7
  signed int *v9; // r0
  int v10; // r8
  int v11; // r10
  _DWORD *v12; // r0
  char *v13; // r0
  signed int *v14; // r0
  _DWORD *v15; // r0
  int v16; // r11

  v4 = result;
  if ( result )
  {
    v8 = a2 & 0x1000;
    if ( (a2 & 0x1000) != 0 )
    {
      v13 = OBJ_obj2nid(*(_DWORD *)result);
      v14 = ASN1_STRING_set_by_NID(nullptr, a3, a4, a2, (int)v13);
      v10 = (int)v14;
      if ( !v14 )
      {
        ERR_put_error(11, 138, 13, (int)"x509_att.c", 308);
        return 0;
      }

      v11 = v14[1];
    }

    else if ( a4 == -1 )
    {
      v11 = a2 & 0x1000;
      v10 = v11;
    }
    else
    {
      v9 = ASN1_STRING_type_new(a2);
      v10 = (int)v9;
      if ( !v9 || !ASN1_STRING_set(v9, a3, a4) )
      {
        goto LABEL_xA94;
      }

      v11 = a2;
    }

    v12 = sk_new_null();
    *(_DWORD *)(v4 + 8) = v12;
    if ( v12 )
    {
      *(_DWORD *)(v4 + 4) = 0;
      if ( !a2 )
      {
        return 1;
      }

      v15 = (_DWORD *)ASN1_TYPE_new();
      v16 = (int)v15;
      if ( v15 )
      {
        if ( a4 == -1 && !v8 )
        {
          if ( !ASN1_TYPE_set1(v15, a2, (const char **)a3) )
          {
            goto LABEL_xA94;
          }
        }
        else
        {
          ASN1_TYPE_set(v15, v11, v10);
        }

        if ( sk_push(*(int **)(v4 + 8), v16) )
        {
          return 1;
        }
      }
    }

LABEL_xA94:
    ERR_put_error(11, 138, 65, (int)"x509_att.c", 340);
    return 0;
  }

  return result;
}
