int __fastcall cms_EncryptedData_init_bio(int a1)
{
  _DWORD *v1; // r3
  int v2; // r0

  v1 = *(_DWORD **)(a1 + 4);
  v2 = v1[1];
  if ( *(_DWORD *)(v2 + 12) )
  {
    if ( v1[2] )
    {
      *v1 = 2;
    }
  }

  return cms_EncryptedContent_init_bio(v2);
}
