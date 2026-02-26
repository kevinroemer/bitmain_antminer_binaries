int __fastcall showit(int a1, unsigned int a2, const void *a3, size_t a4)
{
  int (__fastcall *v5)(int); // r4
  int v9; // [sp+0h] [bp-8h]

  v5 = *(int (__fastcall **)(int))(a1 + 456);
  if ( v5 )
  {
    v9 = *(_DWORD *)(a1 + 340);
    return v5(a1);
  }

  else if ( a2 <= 2 )
  {
    fwrite(&s_infotype_23074[3 * a2], 2u, 1u, *(FILE **)(a1 + 336));
    fwrite(a3, a4, 1u, *(FILE **)(a1 + 336));
    return 0;
  }
  else
  {
    return *(_DWORD *)(a1 + 456);
  }
}
