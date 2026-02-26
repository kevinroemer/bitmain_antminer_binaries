int __fastcall CMS_is_detached(int *a1)
{
  _DWORD *v1; // r0

  v1 = (_DWORD *)CMS_get0_content(a1);
  if ( v1 )
  {
    return *v1 == 0;
  }
  else
  {
    return -1;
  }
}
