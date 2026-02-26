int __fastcall pkey_ecd_digestsign448(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r0
  int result; // r0

  v8 = EVP_MD_CTX_pkey_ctx();
  if ( !a2 )
  {
    goto LABEL_x4FFC;
  }

  if ( *a3 <= 113u )
  {
    ERR_put_error(16, 277, 100, "crypto/ec/ecx_meth.c", 770);
    return 0;
  }

  result = ED448_sign(
             a2,
             a4,
             a5,
             *(_DWORD *)(*(_DWORD *)(v8 + 8) + 24),
             *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + 8) + 24) + 60),
             0,
             0);
  if ( result )
  {
LABEL_x4FFC:
    result = 1;
    *a3 = 114;
  }

  return result;
}
