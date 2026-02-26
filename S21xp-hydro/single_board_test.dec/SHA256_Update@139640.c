int __fastcall SHA256_Update(_DWORD *a1, char *a2, size_t a3)
{
  if ( a3 )
  {
    SHA256_Update_part_0(a1, a2, a3);
  }

  return 1;
}
