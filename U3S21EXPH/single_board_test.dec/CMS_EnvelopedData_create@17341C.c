int *__fastcall CMS_EnvelopedData_create(int a1)
{
  int *v2; // r0
  int *v3; // r4
  int v4; // r3
  _DWORD *v6; // r0
  char ***v7; // r7
  char **v8; // r0

  v2 = (int *)CMS_ContentInfo_new();
  v3 = v2;
  if ( !v2 )
  {
    goto LABEL_x46A;
  }

  if ( !v2[1] )
  {
    v6 = (_DWORD *)ASN1_item_new((int)&CMS_EnvelopedData_it);
    v3[1] = (int)v6;
    if ( v6 )
    {
      v7 = (char ***)v6[3];
      *v6 = 0;
      *v7 = OBJ_nid2obj(21u);
      ASN1_OBJECT_free((void **)*v3);
      v8 = OBJ_nid2obj(23u);
      v4 = v3[1];
      *v3 = (int)v8;
      goto LABEL_x43E;
    }

    ERR_put_error(46, 126, 65, (int)"cms_env.c", 90);

LABEL_x464:
    CMS_ContentInfo_free(v3);

LABEL_x46A:
    ERR_put_error(46, 124, 65, (int)"cms_env.c", 173);
    return nullptr;
  }

  if ( OBJ_obj2nid(*v2) != (char *)23 )
  {
    ERR_put_error(46, 131, 107, (int)"cms_env.c", 79);
    goto LABEL_x464;
  }

  v4 = v3[1];

LABEL_x43E:
  if ( !v4 || !cms_EncryptedContent_init(*(_DWORD *)(v4 + 12), a1, 0, 0) )
  {
    goto LABEL_x464;
  }

  return v3;
}
