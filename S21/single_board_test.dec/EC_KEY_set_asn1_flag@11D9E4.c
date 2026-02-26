int __fastcall EC_KEY_set_asn1_flag(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
  {
    return EC_GROUP_set_asn1_flag(result, a2);
  }

  return result;
}
