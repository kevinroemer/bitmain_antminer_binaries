int __fastcall CMS_dataInit(int *a1, int *a2)
{
  int *v4; // r5
  int result; // r0
  int inited; // r0

  v4 = a2;
  if ( a2 || (v4 = cms_content_bio(a1)) != nullptr )
  {
    switch ( (unsigned int)OBJ_obj2nid(*a1) )
    {
      case 21u:
        return (int)v4;

      case 22u:
        inited = cms_SignedData_init_bio(a1);
        goto LABEL_xDF0;

      case 23u:
        inited = cms_EnvelopedData_init_bio((int)a1);
        goto LABEL_xDF0;

      case 25u:
        inited = cms_DigestedData_init_bio(a1);
        goto LABEL_xDF0;

      case 26u:
        inited = cms_EncryptedData_init_bio(a1);

LABEL_xDF0:
        if ( !inited )
        {
          goto LABEL_xE28;
        }

        result = BIO_push(inited, (int)v4);
        break;

      default:
        ERR_put_error(46, 111, 156, (int)"crypto/cms/cms_lib.c", 94);

LABEL_xE28:
        result = 0;
        if ( !a2 )
        {
          BIO_free((int)v4);
          result = 0;
        }

        break;
    }
  }
  else
  {
    ERR_put_error(46, 111, 127, (int)"crypto/cms/cms_lib.c", 64);
    return 0;
  }

  return result;
}
