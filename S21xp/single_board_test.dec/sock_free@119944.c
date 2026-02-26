int __fastcall sock_free(int result)
{
  int v1; // r4

  if ( result )
  {
    if ( *(_DWORD *)(result + 20) )
    {
      v1 = result;
      if ( *(_DWORD *)(result + 16) )
      {
        BIO_closesocket(*(_DWORD *)(result + 32));
      }

      *(_DWORD *)(v1 + 16) = 0;
      *(_DWORD *)(v1 + 24) = 0;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
