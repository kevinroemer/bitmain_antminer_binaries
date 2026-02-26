int __fastcall ENGINE_get_cipher(int a1)
{
  int (*v1)(void); // r4
  int v3; // [sp+Ch] [bp-4h]

  v1 = *(int (**)(void))(a1 + 36);
  if ( v1 && v1() )
  {
    return v3;
  }

  ERR_put_error(38, 185, 146, (int)"tb_cipher.c", 126);
  return 0;
}
