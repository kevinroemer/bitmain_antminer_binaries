int __fastcall SSL_export_keying_material(int *a1, int a2, int a3, int a4)
{
  if ( *a1 <= 768 )
  {
    return -1;
  }
  else
  {
    return (*(int (__fastcall **)(int *, int, int, int))(*(_DWORD *)(a1[2] + 100) + 52))(a1, a2, a3, a4);
  }
}
