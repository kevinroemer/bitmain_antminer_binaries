__int64 __fastcall BIO_number_read(int a1)
{
  if ( a1 )
  {
    return *(_QWORD *)(a1 + 56);
  }
  else
  {
    return 0;
  }
}
