int __fastcall CMS_set1_eContentType(int *a1, char **a2)
{
  char *v4; // r0
  int result; // r0
  int *v6; // r4
  char **v7; // r5

  v4 = OBJ_obj2nid(*a1);
  if ( v4 == (char *)25 )
  {
    goto LABEL_xBF2;
  }

  if ( (int)v4 > 25 )
  {
    if ( v4 == (char *)205 )
    {
      v6 = *(int **)(a1[1] + 20);
      goto LABEL_xBD4;
    }

    if ( v4 != (char *)786 )
    {
      if ( v4 != (char *)26 )
      {
LABEL_xBB0:
        ERR_put_error(46, 130, 152, (int)"crypto/cms/cms_lib.c", 219);
        return 0;
      }

      v6 = *(int **)(a1[1] + 4);
      goto LABEL_xBD4;
    }

    goto LABEL_xBD0;
  }

  if ( v4 == (char *)22 )
  {
LABEL_xBF2:
    v6 = *(int **)(a1[1] + 8);
    goto LABEL_xBD4;
  }

  if ( v4 != (char *)23 )
  {
    goto LABEL_xBB0;
  }

LABEL_xBD0:
  v6 = *(int **)(a1[1] + 12);

LABEL_xBD4:
  if ( !v6 )
  {
    return 0;
  }

  result = 1;
  if ( !a2 )
  {
    return result;
  }

  v7 = OBJ_dup(a2);
  if ( !v7 )
  {
    return 0;
  }

  ASN1_OBJECT_free(*v6);
  result = 1;
  *v6 = (int)v7;
  return result;
}
