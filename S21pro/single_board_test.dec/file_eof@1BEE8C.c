int __fastcall file_eof(_DWORD *a1)
{
  int v2; // r3
  int result; // r0

  if ( *a1 == 2 )
  {
    return a1[4];
  }

  v2 = a1[4];
  if ( !v2 )
  {
    return BIO_ctrl(a1[3], 2, 0, 0);
  }

  result = (*(int (__fastcall **)(_DWORD))(v2 + 8))(a1[5]);
  if ( result )
  {
    return BIO_ctrl(a1[3], 2, 0, 0);
  }

  return result;
}
