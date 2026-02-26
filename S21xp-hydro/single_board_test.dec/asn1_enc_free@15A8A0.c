void __fastcall asn1_enc_free(int *a1, int a2)
{
  int v2; // r4
  int v3; // r3
  int v4; // r5
  int v5; // r6
  void *v6; // r0

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      v3 = *(_DWORD *)(a2 + 16);
      if ( v3 )
      {
        if ( (*(_DWORD *)(v3 + 4) & 2) != 0 )
        {
          v4 = *(_DWORD *)(v3 + 20);
          v5 = v2 + v4;
          if ( v2 + v4 )
          {
            v6 = *(void **)(v2 + v4);
            if ( v6 )
            {
              CRYPTO_free(v6);
            }

            *(_DWORD *)(v2 + v4) = 0;
            *(_DWORD *)(v5 + 4) = 0;
            *(_DWORD *)(v5 + 8) = 1;
          }
        }
      }
    }
  }
}
