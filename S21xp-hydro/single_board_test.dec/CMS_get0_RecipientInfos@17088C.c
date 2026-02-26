int __fastcall CMS_get0_RecipientInfos(int *a1)
{
  int v2; // r3
  int result; // r0

  if ( OBJ_obj2nid(*a1) == (char *)23 )
  {
    v2 = a1[1];
    result = v2;
    if ( v2 )
    {
      return *(_DWORD *)(v2 + 8);
    }
  }
  else
  {
    ERR_put_error(46, 131, 107, (int)"cms_env.c", 79);
    return 0;
  }

  return result;
}
