int __fastcall cms_get0_enveloped(int *a1)
{
  if ( OBJ_obj2nid(*a1) == (char *)23 )
  {
    return a1[1];
  }

  ERR_put_error(46, 131, 107, (int)"cms_env.c", 79);
  return 0;
}
