int __fastcall SSL_renegotiate_abbreviated(_DWORD *a1)
{
  int v1; // r3

  if ( !a1[100] )
  {
    a1[100] = 1;
  }

  v1 = a1[2];
  a1[10] = 0;
  return (*(int (**)(void))(v1 + 40))();
}
