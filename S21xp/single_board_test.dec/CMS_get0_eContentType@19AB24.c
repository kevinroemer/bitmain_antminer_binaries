int __fastcall CMS_get0_eContentType(int *a1)
{
  char *v2; // r0
  int result; // r0
  int v4; // r3

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)25 )
  {
    goto LABEL_xB74;
  }

  if ( (int)v2 <= 25 )
  {
    if ( v2 != (char *)22 )
    {
      if ( v2 != (char *)23 )
      {
        goto LABEL_xB46;
      }

      goto LABEL_xB66;
    }

LABEL_xB74:
    v4 = *(_DWORD *)(a1[1] + 8);
    goto LABEL_xB6A;
  }

  if ( v2 == (char *)205 )
  {
    v4 = *(_DWORD *)(a1[1] + 20);
    goto LABEL_xB6A;
  }

  if ( v2 == (char *)786 )
  {
LABEL_xB66:
    v4 = *(_DWORD *)(a1[1] + 12);
    goto LABEL_xB6A;
  }

  if ( v2 != (char *)26 )
  {
LABEL_xB46:
    ERR_put_error(46, 130, 152, (int)"crypto/cms/cms_lib.c", 219);
    return 0;
  }

  v4 = *(_DWORD *)(a1[1] + 4);

LABEL_xB6A:
  result = v4;
  if ( v4 )
  {
    return *(_DWORD *)v4;
  }

  return result;
}
