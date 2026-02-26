bool __fastcall BIO_closesocket(int a1)
{
  return close(a1) >= 0;
}
