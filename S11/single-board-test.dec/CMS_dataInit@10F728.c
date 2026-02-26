int __fastcall CMS_dataInit(int *a1, _DWORD *a2)
{
  _DWORD *v4; // r6
  int v5; // r1
  int *v6; // r0
  int v7; // r3
  int inited; // r0
  void *v10; // r0
  int v11; // r0
  void *v12; // r0

  v4 = a2;
  if ( a2 )
  {
    goto LABEL_x734;
  }

  v6 = (int *)CMS_get0_content(a1);
  if ( !v6 )
  {
    goto LABEL_x76A;
  }

  v7 = *v6;
  if ( *v6 )
  {
    if ( *(_DWORD *)(v7 + 12) == 32 )
    {
      v10 = BIO_s_mem();
      v4 = (_DWORD *)BIO_new((int)v10);
    }
    else
    {
      v4 = BIO_new_mem_buf(*(const char **)(v7 + 8), *(_DWORD *)v7);
    }
  }
  else
  {
    v12 = BIO_s_null();
    v4 = (_DWORD *)BIO_new((int)v12);
  }

  if ( v4 )
  {
LABEL_x734:
    switch ( (unsigned int)OBJ_obj2nid(*a1) )
    {
      case 21u:
        return (int)v4;

      case 22u:
        inited = cms_SignedData_init_bio(a1);
        goto LABEL_x788;

      case 23u:
        inited = cms_EnvelopedData_init_bio((int)a1);
        if ( !inited )
        {
          goto LABEL_x7B4;
        }

        return BIO_push(inited, (int)v4);

      case 25u:
        inited = cms_DigestedData_init_bio(a1);
        goto LABEL_x788;

      case 26u:
        inited = cms_EncryptedData_init_bio((int)a1, v5);

LABEL_x788:
        if ( inited )
        {
          return BIO_push(inited, (int)v4);
        }

LABEL_x7B4:
        if ( a2 )
        {
          v4 = (_DWORD *)inited;
        }
        else
        {
          v11 = (int)v4;
          v4 = nullptr;
          BIO_free(v11);
        }

        break;

      default:
        ERR_put_error(46, 111, 156, (int)"cms_lib.c", 144);
        return 0;
    }
  }
  else
  {
LABEL_x76A:
    v4 = nullptr;
    ERR_put_error(46, 111, 127, (int)"cms_lib.c", 114);
  }

  return (int)v4;
}
