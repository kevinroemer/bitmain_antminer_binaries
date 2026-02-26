int __fastcall CMS_get0_eContentType(int *a1)
{
  char *v2; // r0
  int result; // r0
  int v4; // r3

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)25 )
  {
    goto LABEL_xF83E;
  }

  if ( (int)v2 <= 25 )
  {
    if ( v2 != (char *)22 )
    {
      if ( v2 != (char *)23 )
      {
        goto LABEL_xF812;
      }

      goto LABEL_xF830;
    }

LABEL_xF83E:
    v4 = *(_DWORD *)(a1[1] + 8);
    goto LABEL_xF834;
  }

  if ( v2 == (char *)205 )
  {
    v4 = *(_DWORD *)(a1[1] + 20);
    goto LABEL_xF834;
  }

  if ( v2 == (char *)786 )
  {
LABEL_xF830:
    v4 = *(_DWORD *)(a1[1] + 12);
    goto LABEL_xF834;
  }

  if ( v2 != (char *)26 )
  {
LABEL_xF812:
    ERR_put_error(46, 130, 152, (int)"cms_lib.c", 268);
    return 0;
  }

  v4 = *(_DWORD *)(a1[1] + 4);

LABEL_xF834:
  result = v4;
  if ( v4 )
  {
    return *(_DWORD *)v4;
  }

  return result;
}
