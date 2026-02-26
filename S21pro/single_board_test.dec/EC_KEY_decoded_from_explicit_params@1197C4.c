int __fastcall EC_KEY_decoded_from_explicit_params(int a1)
{
  int v1; // r3

  if ( a1 && (v1 = *(_DWORD *)(a1 + 12)) != 0 )
  {
    return *(_DWORD *)(v1 + 24);
  }
  else
  {
    return -1;
  }
}
