int __fastcall cms_EncryptedData_init_bio(int a1, int a2)
{
  _DWORD *v2; // r3
  int v3; // r0

  v2 = *(_DWORD **)(a1 + 4);
  v3 = v2[1];
  if ( *(_DWORD *)(v3 + 12) )
  {
    if ( v2[2] )
    {
      *v2 = 2;
    }
  }

  return cms_EncryptedContent_init_bio(v3, a2);
}
