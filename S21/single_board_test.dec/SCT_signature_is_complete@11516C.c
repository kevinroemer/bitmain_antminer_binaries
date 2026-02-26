int __fastcall SCT_signature_is_complete(int a1)
{
  int result; // r0

  result = SCT_get_signature_nid((_BYTE *)a1);
  if ( result )
  {
    result = *(_DWORD *)(a1 + 44);
    if ( result )
    {
      return *(_DWORD *)(a1 + 48) != 0;
    }
  }

  return result;
}
