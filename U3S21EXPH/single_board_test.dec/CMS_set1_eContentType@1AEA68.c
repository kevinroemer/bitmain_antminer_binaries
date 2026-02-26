int __fastcall CMS_set1_eContentType(int *a1, const char **a2)
{
  char *v4; // r0
  int result; // r0
  void ***v6; // r4
  const char **v7; // r5

  v4 = OBJ_obj2nid(*a1);
  if ( v4 == (char *)25 )
  {
    goto LABEL_xACC;
  }

  if ( (int)v4 > 25 )
  {
    if ( v4 == (char *)205 )
    {
      v6 = *(void ****)(a1[1] + 20);
      goto LABEL_xAAE;
    }

    if ( v4 != (char *)786 )
    {
      if ( v4 != (char *)26 )
      {
LABEL_xA8C:
        ERR_put_error(46, 130, 152, (int)"cms_lib.c", 268);
        return 0;
      }

      v6 = *(void ****)(a1[1] + 4);
      goto LABEL_xAAE;
    }

    goto LABEL_xAAA;
  }

  if ( v4 == (char *)22 )
  {
LABEL_xACC:
    v6 = *(void ****)(a1[1] + 8);
    goto LABEL_xAAE;
  }

  if ( v4 != (char *)23 )
  {
    goto LABEL_xA8C;
  }

LABEL_xAAA:
  v6 = *(void ****)(a1[1] + 12);

LABEL_xAAE:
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
  *v6 = (void **)v7;
  return result;
}
