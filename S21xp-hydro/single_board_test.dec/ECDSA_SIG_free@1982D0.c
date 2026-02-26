void __fastcall ECDSA_SIG_free(void *a1)
{
  ASN1_item_free(a1, (int)ECDSA_SIG_it);
}
