int __fastcall ASN1_STRING_free(int result)
{
  if ( result )
  {
    return asn1_string_embed_free(result, *(_DWORD *)(result + 12) & 0x80);
  }

  return result;
}
