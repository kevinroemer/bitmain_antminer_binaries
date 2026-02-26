int __fastcall CERTIFICATEPOLICIES_free(int a1)
{
  return ASN1_item_free(a1, (int)CERTIFICATEPOLICIES_it);
}
