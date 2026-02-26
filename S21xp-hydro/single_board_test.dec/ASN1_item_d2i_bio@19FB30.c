int __fastcall ASN1_item_d2i_bio(unsigned __int8 *a1, _DWORD *a2, int *a3)
{
  int v3; // r5
  int bio; // r2
  void *ptr; // [sp+0h] [bp-8h] BYREF
  char *v9; // [sp+4h] [bp-4h] BYREF

  v3 = 0;
  ptr = nullptr;
  bio = asn1_d2i_read_bio(a2, (unsigned int **)&ptr);
  if ( bio >= 0 )
  {
    v9 = *((char **)ptr + 1);
    v3 = ASN1_item_d2i(a3, &v9, bio, a1);
  }

  if ( ptr )
  {
    BUF_MEM_free(ptr);
  }

  return v3;
}
