int __fastcall BIO_pop(int a1)
{
  int v2; // r5
  int v3; // r3
  int v4; // r2

  if ( !a1 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(a1 + 36);
  BIO_ctrl(a1, 7, 0, a1);
  v3 = *(_DWORD *)(a1 + 40);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 36) = *(_DWORD *)(a1 + 36);
  }

  v4 = *(_DWORD *)(a1 + 36);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 40) = v3;
  }

  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  return v2;
}
