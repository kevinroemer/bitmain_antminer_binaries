int __fastcall ssl3_finish_mac(int a1, int a2, int a3)
{
  int v4; // r3
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int result; // r0

  v4 = *(_DWORD *)(a1 + 88);
  v7 = *(_DWORD *)(v4 + 376);
  if ( v7 && (*(_DWORD *)v4 & 0x20) == 0 )
  {
    return BIO_write(v7, a2, a3);
  }

  v8 = **(_DWORD **)(v4 + 380);
  if ( v8 )
  {
    EVP_DigestUpdate(v8, a2, a3);
    v4 = *(_DWORD *)(a1 + 88);
  }

  v9 = *(_DWORD *)(*(_DWORD *)(v4 + 380) + 4);
  if ( v9 )
  {
    EVP_DigestUpdate(v9, a2, a3);
    v4 = *(_DWORD *)(a1 + 88);
  }

  v10 = *(_DWORD *)(*(_DWORD *)(v4 + 380) + 8);
  if ( v10 )
  {
    EVP_DigestUpdate(v10, a2, a3);
    v4 = *(_DWORD *)(a1 + 88);
  }

  v11 = *(_DWORD *)(*(_DWORD *)(v4 + 380) + 12);
  if ( v11 )
  {
    EVP_DigestUpdate(v11, a2, a3);
    v4 = *(_DWORD *)(a1 + 88);
  }

  v12 = *(_DWORD *)(*(_DWORD *)(v4 + 380) + 16);
  if ( v12 )
  {
    EVP_DigestUpdate(v12, a2, a3);
    v4 = *(_DWORD *)(a1 + 88);
  }

  result = *(_DWORD *)(*(_DWORD *)(v4 + 380) + 20);
  if ( result )
  {
    return EVP_DigestUpdate(result, a2, a3);
  }

  return result;
}
