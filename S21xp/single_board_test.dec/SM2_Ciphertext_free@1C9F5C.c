int __fastcall SM2_Ciphertext_free(int a1)
{
  return ASN1_item_free(a1, (int)SM2_Ciphertext_it);
}
