void __fastcall CERTIFICATEPOLICIES_free(void *a1)
{
  ASN1_item_free(a1, (int)CERTIFICATEPOLICIES_it);
}
