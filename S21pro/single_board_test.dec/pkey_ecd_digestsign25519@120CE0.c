int __fastcall pkey_ecd_digestsign25519(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r0
  int result; // r0

  v8 = EVP_MD_CTX_pkey_ctx();
  if ( !a2 )
  {
    goto LABEL_xD0A;
  }

  if ( *a3 <= 63u )
  {
    ERR_put_error(16, 276, 100, "crypto/ec/ecx_meth.c", 749);
    return 0;
  }

  result = ED25519_sign(
             a2,
             a4,
             a5,
             *(_DWORD *)(*(_DWORD *)(v8 + 8) + 24),
             *(void **)(*(_DWORD *)(*(_DWORD *)(v8 + 8) + 24) + 60));
  if ( result )
  {
LABEL_xD0A:
    result = 1;
    *a3 = 64;
  }

  return result;
}
