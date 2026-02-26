int __fastcall ENGINE_get_digest(int a1)
{
  int (*v1)(void); // r4
  int v3; // [sp+Ch] [bp-4h]

  v1 = *(int (**)(void))(a1 + 40);
  if ( v1 && v1() )
  {
    return v3;
  }

  ERR_put_error(38, 186, 147, (int)"tb_digest.c", 126);
  return 0;
}
