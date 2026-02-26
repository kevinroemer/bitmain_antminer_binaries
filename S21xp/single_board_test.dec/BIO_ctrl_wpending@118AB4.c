int __fastcall BIO_ctrl_wpending(int a1)
{
  return BIO_ctrl(a1, 13, 0, 0);
}
