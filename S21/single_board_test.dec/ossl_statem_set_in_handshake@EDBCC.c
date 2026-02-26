int __fastcall ossl_statem_set_in_handshake(int result, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(result + 80);
  if ( a2 )
  {
    *(_DWORD *)(result + 80) = v2 + 1;
  }
  else
  {
    *(_DWORD *)(result + 80) = v2 - 1;
  }

  return result;
}
