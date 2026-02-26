void __fastcall ACCESS_DESCRIPTION_free(void *a1)
{
  ASN1_item_free(a1, (int)&ACCESS_DESCRIPTION_it);
}
