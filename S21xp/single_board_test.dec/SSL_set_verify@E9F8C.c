int __fastcall SSL_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 1196) = a2;
  if ( a3 )
  {
    *(_DWORD *)(result + 1200) = a3;
  }

  return result;
}
