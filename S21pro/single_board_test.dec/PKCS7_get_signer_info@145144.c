int __fastcall PKCS7_get_signer_info(int a1)
{
  if ( !a1 || !*(_DWORD *)(a1 + 20) )
  {
    return 0;
  }

  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)22 || OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)24 )
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 20) + 16);
  }

  return 0;
}
