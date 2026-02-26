bool __fastcall ssl2_enc(_DWORD *a1, int a2)
{
  _DWORD *v2; // r2
  int v3; // r0
  unsigned int v4; // r3

  v2 = (_DWORD *)a1[21];
  if ( !a2 )
  {
    v3 = a1[32];
    v4 = v2[16];
    if ( v3 )
    {
      goto LABEL_xC0A;
    }

    return 1;
  }

  v3 = a1[35];
  v4 = v2[18];
  if ( !v3 )
  {
    return 1;
  }

LABEL_xC0A:
  if ( *(_DWORD *)(*(_DWORD *)v3 + 4) == 8 )
  {
    v4 = (v4 + 7) & 0xFFFFFFF8;
  }

  return EVP_Cipher(v3, v2[22], v2[22], v4) > 0;
}
