_DWORD *__fastcall CMS_add0_recipient_key(
        int *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v13; // r8
  int v14; // r3
  _DWORD *v15; // r4
  int v17; // r3
  _DWORD *v18; // r7
  int v19; // r10
  int v20; // r0
  int v21; // r3
  void *v22; // r0
  _DWORD *v23; // r0
  int v24; // r2
  _DWORD *v25; // r3
  int v26; // r6
  char **v27; // r0

  if ( OBJ_obj2nid(*a1) != (char *)23 )
  {
    ERR_put_error(46, 131, 107, (int)"cms_env.c", 79);
    return nullptr;
  }

  v13 = a1[1];
  if ( !v13 )
  {
    return nullptr;
  }

  if ( a2 )
  {
    if ( a2 - 788 > 2 || (v17 = CSWTCH_9[a2 - 788]) == 0 )
    {
      ERR_put_error(46, 100, 153, (int)"cms_env.c", 566);
      return nullptr;
    }

    if ( a4 != v17 )
    {
      v14 = 571;
      goto LABEL_x379A;
    }
  }
  else
  {
    switch ( a4 )
    {
      case 24:
        a2 = 789;
        break;

      case 32:
        a2 = 790;
        break;

      case 16:
        a2 = 788;
        break;

      default:
        v14 = 556;

LABEL_x379A:
        ERR_put_error(46, 100, 118, (int)"cms_env.c", v14);
        return nullptr;
    }
  }

  v15 = (_DWORD *)ASN1_item_new((int)&CMS_RecipientInfo_it);
  if ( v15 )
  {
    v18 = (_DWORD *)ASN1_item_new((int)&CMS_KEKRecipientInfo_it);
    v15[1] = v18;
    if ( !v18 )
    {
      goto LABEL_x3826;
    }

    *v15 = 2;
    if ( a8 )
    {
      v19 = v18[1];
      v20 = ASN1_item_new((int)&CMS_OtherKeyAttribute_it);
      v21 = v18[1];
      *(_DWORD *)(v19 + 8) = v20;
      if ( !*(_DWORD *)(v21 + 8) )
      {
        goto LABEL_x3826;
      }
    }

    if ( sk_push(*(int **)(v13 + 8), (int)v15) )
    {
      v23 = *(_DWORD **)v18[1];
      v18[4] = a3;
      *v18 = 4;
      v18[5] = a4;
      ASN1_STRING_set0(v23, a5, a6);
      v24 = v18[1];
      v25 = *(_DWORD **)(v24 + 8);
      *(_DWORD *)(v24 + 4) = a7;
      if ( v25 )
      {
        *v25 = a8;
        v25[1] = a9;
      }

      v26 = v18[2];
      v27 = OBJ_nid2obj(a2);
      X509_ALGOR_set0(v26, (int)v27, -1, 0);
    }
    else
    {
LABEL_x3826:
      ERR_put_error(46, 100, 65, (int)"cms_env.c", 620);
      v22 = v15;
      v15 = nullptr;
      ASN1_item_free(v22, (int)&CMS_RecipientInfo_it);
    }
  }
  else
  {
    ERR_put_error(46, 100, 65, (int)"cms_env.c", 620);
  }

  return v15;
}
