int __fastcall CMS_RecipientInfo_set0_pkey(_DWORD *a1, int a2)
{
  int v2; // r3

  if ( *a1 )
  {
    ERR_put_error(46, 145, 124, (int)"cms_env.c", 339);
    return 0;
  }
  else
  {
    v2 = a1[1];
    *(_DWORD *)(v2 + 20) = a2;
    return 1;
  }
}
