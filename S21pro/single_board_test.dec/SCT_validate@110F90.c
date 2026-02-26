int __fastcall SCT_validate(int a1, int a2)
{
  int v2; // r2
  int v6; // r4
  int v7; // r7
  int v8; // r0
  int v9; // r4
  int v10; // r1
  int v11; // r0
  int v12; // r0
  int v13; // r3
  int v14; // [sp+0h] [bp-Ch] BYREF
  int v15; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)a1;
  v14 = 0;
  v15 = 0;
  if ( v2 )
  {
    *(_DWORD *)(a1 + 60) = 5;
    return 0;
  }

  v6 = CTLOG_STORE_get0_log_by_id(*(_DWORD **)(a2 + 8), *(const void **)(a1 + 12), *(_DWORD *)(a1 + 16));
  if ( !v6 )
  {
    *(_DWORD *)(a1 + 60) = 1;
    return 0;
  }

  v7 = SCT_CTX_new();
  if ( v7 )
  {
    v8 = CTLOG_get0_public_key(v6);
    if ( X509_PUBKEY_set(&v15, v8) == 1 && SCT_CTX_set1_pubkey(v7, v15) == 1 )
    {
      if ( SCT_get_log_entry_type(a1) != 1 )
      {
        goto LABEL_x1010;
      }

      v11 = *(_DWORD *)(a2 + 4);
      if ( !v11 )
      {
LABEL_x1028:
        v9 = 0;
        *(_DWORD *)(a1 + 60) = 4;
        goto LABEL_xFD8;
      }

      v12 = X509_get0_pubkey(v11);
      if ( X509_PUBKEY_set(&v14, v12) == 1 && SCT_CTX_set1_issuer_pubkey(v7, v14) == 1 )
      {
LABEL_x1010:
        SCT_CTX_set_time(v7, v10, *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 20));
        if ( SCT_CTX_set1_cert(v7, *(_DWORD *)a2, 0) == 1 )
        {
          if ( SCT_CTX_verify(v7, a1) == 1 )
          {
            v13 = 2;
          }
          else
          {
            v13 = 3;
          }

          *(_DWORD *)(a1 + 60) = v13;
          v9 = v13 == 2;
          goto LABEL_xFD8;
        }

        goto LABEL_x1028;
      }
    }
  }

  v9 = -1;

LABEL_xFD8:
  X509_PUBKEY_free(v14);
  X509_PUBKEY_free(v15);
  SCT_CTX_free(v7);
  return v9;
}
