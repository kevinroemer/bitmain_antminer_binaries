void __fastcall NAMING_AUTHORITY_set0_authorityId(int *a1, int a2)
{
  ASN1_OBJECT_free(*a1);
  *a1 = a2;
}
