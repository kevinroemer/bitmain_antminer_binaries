int __fastcall PKCS8_pkey_get0(_DWORD *a1, int *a2, int *a3, _DWORD *a4, int a5)
{
  if ( a1 )
  {
    *a1 = **(_DWORD **)(a5 + 4);
  }

  if ( a2 )
  {
    *a2 = ASN1_STRING_get0_data(*(_DWORD *)(a5 + 8));
    *a3 = ASN1_STRING_length(*(_DWORD *)(a5 + 8));
  }

  if ( a4 )
  {
    *a4 = *(_DWORD *)(a5 + 4);
  }

  return 1;
}
