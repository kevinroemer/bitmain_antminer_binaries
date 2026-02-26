int __fastcall CMS_dataFinal(int *a1, _DWORD *a2)
{
  int result; // r0
  _DWORD **v5; // r4
  char *v6; // r0
  _DWORD *type; // r0
  int v8; // r7
  int v9; // r8
  int v10; // [sp+Ch] [bp-4h] BYREF

  result = CMS_get0_content(a1);
  v5 = (_DWORD **)result;
  if ( result )
  {
    if ( *(_DWORD *)result && (*(_DWORD *)(*(_DWORD *)result + 12) & 0x20) != 0 )
    {
      type = BIO_find_type(a2, 1025);
      v8 = (int)type;
      if ( !type )
      {
        ERR_put_error(46, 110, 105, (int)"crypto/cms/cms_lib.c", 120);
        return 0;
      }

      v9 = BIO_ctrl((int)type, 3, 0, (int)&v10);
      BIO_set_flags(v8, 512);
      BIO_ctrl(v8, 130, 0, 0);
      ASN1_STRING_set0(*v5, v10, v9);
      (*v5)[3] &= ~0x20u;
    }

    v6 = OBJ_obj2nid(*a1);
    if ( v6 != (char *)23 )
    {
      if ( (int)v6 <= 23 )
      {
        if ( v6 != (char *)21 )
        {
          if ( v6 == (char *)22 )
          {
            return cms_SignedData_final(a1, a2);
          }

          goto LABEL_xA98;
        }
      }

      else if ( v6 != (char *)26 && v6 != (char *)786 )
      {
        if ( v6 == (char *)25 )
        {
          return cms_DigestedData_do_final(a1, a2, 0);
        }

LABEL_xA98:
        ERR_put_error(46, 110, 156, (int)"crypto/cms/cms_lib.c", 147);
        return 0;
      }
    }

    return 1;
  }

  return result;
}
