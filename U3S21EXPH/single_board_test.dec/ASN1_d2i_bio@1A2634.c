int __fastcall ASN1_d2i_bio(int a1, int (__fastcall *a2)(int, int *, int), _DWORD *a3, int a4)
{
  int v4; // r5
  int bio; // r2
  void *ptr; // [sp+0h] [bp-Ch] BYREF
  int v10; // [sp+4h] [bp-8h] BYREF

  v4 = 0;
  ptr = nullptr;
  bio = asn1_d2i_read_bio(a3, (unsigned int **)&ptr);
  if ( bio >= 0 )
  {
    v10 = *((_DWORD *)ptr + 1);
    v4 = a2(a4, &v10, bio);
  }

  if ( ptr )
  {
    BUF_MEM_free(ptr);
  }

  return v4;
}
