int __fastcall BIO_ptr_ctrl(int a1, int a2, int a3)
{
  int v4; // [sp+4h] [bp-4h] BYREF

  v4 = 0;
  if ( BIO_ctrl(a1, a2, a3, (int)&v4) <= 0 )
  {
    return 0;
  }
  else
  {
    return v4;
  }
}
