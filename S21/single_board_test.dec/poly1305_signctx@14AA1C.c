int __fastcall poly1305_signctx(int a1, _BYTE *a2, _DWORD *a3)
{
  int v3; // r0

  v3 = *(_DWORD *)(a1 + 20);
  *a3 = 16;
  if ( a2 )
  {
    Poly1305_Final((_DWORD *)(v3 + 16), a2);
  }

  return 1;
}
