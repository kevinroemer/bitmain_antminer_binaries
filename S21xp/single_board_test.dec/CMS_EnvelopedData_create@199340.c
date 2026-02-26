int *__fastcall CMS_EnvelopedData_create(int a1)
{
  int *v2; // r0
  int *v3; // r4
  int v4; // r2
  _DWORD *v6; // r0
  char ***v7; // r5
  char **v8; // r0

  v2 = (int *)CMS_ContentInfo_new();
  v3 = v2;
  if ( !v2 )
  {
    goto LABEL_x384;
  }

  if ( v2[1] )
  {
    v4 = cms_get0_enveloped(v2);
  }
  else
  {
    v6 = (_DWORD *)ASN1_item_new(CMS_EnvelopedData_it);
    v3[1] = (int)v6;
    if ( !v6 )
    {
      ERR_put_error(46, 126, 65, (int)"crypto/cms/cms_env.c", 38);
      goto LABEL_x384;
    }

    v7 = (char ***)v6[3];
    *v6 = 0;
    *v7 = OBJ_nid2obj(21u);
    ASN1_OBJECT_free(*v3);
    v8 = OBJ_nid2obj(23u);
    v4 = v3[1];
    *v3 = (int)v8;
  }

  if ( v4 && cms_EncryptedContent_init(*(_DWORD *)(v4 + 12), a1, 0) )
  {
    return v3;
  }

LABEL_x384:
  CMS_ContentInfo_free(v3);
  ERR_put_error(46, 124, 65, (int)"crypto/cms/cms_env.c", 120);
  return nullptr;
}
