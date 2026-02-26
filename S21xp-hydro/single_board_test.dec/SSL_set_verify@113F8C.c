int __fastcall SSL_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 200) = a2;
  if ( a3 )
  {
    *(_DWORD *)(result + 204) = a3;
  }

  return result;
}
