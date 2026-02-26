int __fastcall CMS_get0_content(int *a1)
{
  char *v2; // r0
  _DWORD *v3; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)25 )
  {
    return *(_DWORD *)(a1[1] + 8) + 4;
  }

  if ( (int)v2 <= 25 )
  {
    if ( v2 != (char *)22 )
    {
      if ( v2 == (char *)23 )
      {
        return *(_DWORD *)(a1[1] + 12) + 8;
      }

      if ( v2 == (char *)21 )
      {
        return (int)(a1 + 1);
      }

      goto LABEL_xD1A;
    }

    return *(_DWORD *)(a1[1] + 8) + 4;
  }

  if ( v2 == (char *)205 )
  {
    return *(_DWORD *)(a1[1] + 20) + 4;
  }

  if ( v2 == (char *)786 )
  {
    return *(_DWORD *)(a1[1] + 12) + 4;
  }

  if ( v2 == (char *)26 )
  {
    return *(_DWORD *)(a1[1] + 4) + 8;
  }

LABEL_xD1A:
  v3 = (_DWORD *)a1[1];
  if ( *v3 == 4 )
  {
    return (int)(v3 + 1);
  }

  ERR_put_error(46, 129, 152, (int)"crypto/cms/cms_lib.c", 185);
  return 0;
}
