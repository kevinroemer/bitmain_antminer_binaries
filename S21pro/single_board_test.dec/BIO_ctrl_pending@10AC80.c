int __fastcall BIO_ctrl_pending(int a1)
{
  return BIO_ctrl(a1, 10, 0, 0);
}
