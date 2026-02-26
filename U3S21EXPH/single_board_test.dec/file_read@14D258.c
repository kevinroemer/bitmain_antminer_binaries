size_t __fastcall file_read(int a1, void *a2, size_t a3)
{
  size_t v4; // r5
  int *v6; // r0

  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 )
  {
    v4 = (size_t)a2;
    if ( a2 )
    {
      v4 = sub_4B598(a2, 1u, a3, *(FILE **)(a1 + 32));
      if ( sub_4B5B0(*(FILE **)(a1 + 32)) )
      {
        v6 = sub_4B660();
        ERR_put_error(2, 11, *v6, "bss_file.c", 244);
        v4 = -1;
        ERR_put_error(32, 130, 2, "bss_file.c", 245);
      }
    }
  }

  return v4;
}
