__int64 __fastcall BIO_number_written(int a1)
{
  if ( a1 )
  {
    return *(_QWORD *)(a1 + 64);
  }
  else
  {
    return 0;
  }
}
