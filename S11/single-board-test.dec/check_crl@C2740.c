int __fastcall check_crl(int a1, _DWORD *a2)
{
  int v4; // r7
  int v5; // r0
  int v6; // r6
  int v7; // r3
  time_t *v8; // r7
  int v9; // r0
  int (__fastcall *v10)(_DWORD, int); // r3
  int *v11; // r0
  int v12; // r0
  int (__fastcall *v13)(_DWORD, int); // r3
  _DWORD *pubkey; // r6
  int v15; // r0
  int v16; // r7
  int (__fastcall *v18)(_DWORD, int); // r3
  int v19; // r3
  int (__fastcall *v20)(_DWORD, int); // r3
  int (__fastcall *v21)(_DWORD, int); // r3
  int (__fastcall *v22)(_DWORD, int); // r3
  int v23; // r0
  int (__fastcall *v24)(_DWORD, int); // r3
  int (__fastcall *v25)(_DWORD, int); // r3
  int v26; // r7
  int v27; // r3
  int v28; // r7
  _DWORD *v29; // r8
  _DWORD *v30; // r7
  int v31; // r0
  int *v32; // r8
  int v33; // r0
  int *v34; // r0
  _DWORD v35[5]; // [sp+0h] [bp-88h] BYREF
  int v36; // [sp+14h] [bp-74h]
  int v37; // [sp+20h] [bp-68h]
  void (__fastcall *v38)(_DWORD *); // [sp+48h] [bp-40h]
  void *ptr; // [sp+54h] [bp-34h]
  int v40; // [sp+58h] [bp-30h]
  int v41; // [sp+7Ch] [bp-Ch]
  _DWORD v42[2]; // [sp+80h] [bp-8h] BYREF

  v4 = *(_DWORD *)(a1 + 96);
  v5 = sk_num(*(_DWORD *)(a1 + 84));
  v6 = *(_DWORD *)(a1 + 108);
  if ( !v6 )
  {
    if ( v4 >= v5 - 1 )
    {
      v6 = sk_value(*(_DWORD **)(a1 + 84), v5 - 1);
      if ( !(*(int (__fastcall **)(int, int, int))(a1 + 40))(a1, v6, v6) )
      {
        v24 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
        *(_DWORD *)(a1 + 100) = 33;
        if ( !v24(0, a1) )
        {
          goto LABEL_x280C;
        }
      }
    }
    else
    {
      v6 = sk_value(*(_DWORD **)(a1 + 84), v4 + 1);
    }

    if ( !v6 )
    {
LABEL_x2826:
      v16 = 1;
      pubkey = nullptr;
      goto LABEL_x27DA;
    }
  }

  if ( !a2[10] )
  {
    if ( (*(_DWORD *)(v6 + 40) & 2) != 0 && (*(_DWORD *)(v6 + 44) & 2) == 0 )
    {
      *(_DWORD *)(a1 + 100) = 35;
      if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
      {
        goto LABEL_x280C;
      }
    }

    v19 = *(_DWORD *)(a1 + 116);
    if ( (v19 & 0x80) == 0 )
    {
      *(_DWORD *)(a1 + 100) = 44;
      if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
      {
        goto LABEL_x280C;
      }

      v19 = *(_DWORD *)(a1 + 116);
    }

    if ( (v19 & 8) == 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        goto LABEL_72;
      }

      if ( !X509_STORE_CTX_init(v35, *(_DWORD **)a1, *(_DWORD *)(a1 + 108), *(_DWORD *)(a1 + 12)) )
      {
        goto LABEL_72;
      }

      v26 = *(_DWORD *)(a1 + 20);
      v35[4] = *(_DWORD *)(a1 + 16);
      if ( v36 )
      {
        X509_VERIFY_PARAM_free();
      }

      v27 = *(_DWORD *)(a1 + 32);
      v36 = v26;
      v41 = a1;
      v37 = v27;
      v28 = X509_verify_cert(v35);
      if ( v28 > 0 )
      {
        v29 = *(_DWORD **)(a1 + 84);
        v30 = ptr;
        v31 = sk_num((int)v29);
        v32 = (int *)sk_value(v29, v31 - 1);
        v33 = sk_num((int)v30);
        v34 = (int *)sk_value(v30, v33 - 1);
        v28 = X509_cmp(v32, v34) == 0;
      }

      if ( v38 )
      {
        v38(v35);
      }

      if ( v36 )
      {
        if ( !v41 )
        {
          X509_VERIFY_PARAM_free();
        }

        v36 = 0;
      }

      if ( v40 )
      {
        X509_policy_tree_free();
        v40 = 0;
      }

      if ( ptr )
      {
        sk_pop_free((int *)ptr, (void (__fastcall *)(int))X509_free);
        ptr = nullptr;
      }

      CRYPTO_free_ex_data(5, (int)v35, (int)v42);
      v42[1] = 0;
      v42[0] = 0;
      if ( v28 != 1 )
      {
LABEL_72:
        v25 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
        *(_DWORD *)(a1 + 100) = 54;
        if ( !v25(0, a1) )
        {
          goto LABEL_x280C;
        }
      }
    }

    if ( (a2[7] & 2) != 0 )
    {
      v20 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
      *(_DWORD *)(a1 + 100) = 41;
      if ( !v20(0, a1) )
      {
        goto LABEL_x280C;
      }
    }
  }

  if ( (*(_DWORD *)(a1 + 116) & 0x40) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 112) = a2;
    v8 = (time_t *)(*(_DWORD *)(v7 + 12) & 2);
    if ( v8 )
    {
      v8 = (time_t *)(v7 + 4);
    }

    v9 = X509_cmp_time(*(int **)(*a2 + 12), v8);
    if ( v9 )
    {
      if ( v9 > 0 )
      {
        v18 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
        *(_DWORD *)(a1 + 100) = 11;
        if ( !v18(0, a1) )
        {
          goto LABEL_x280C;
        }
      }
    }
    else
    {
      v10 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
      *(_DWORD *)(a1 + 100) = 15;
      if ( !v10(0, a1) )
      {
        goto LABEL_x280C;
      }
    }

    v11 = *(int **)(*a2 + 16);
    if ( v11 )
    {
      v12 = X509_cmp_time(v11, v8);
      if ( v12 )
      {
        if ( v12 < 0 && (*(_DWORD *)(a1 + 116) & 2) == 0 )
        {
          *(_DWORD *)(a1 + 100) = 12;
          if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
          {
            goto LABEL_x280C;
          }
        }
      }
      else
      {
        v13 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
        *(_DWORD *)(a1 + 100) = 16;
        if ( !v13(0, a1) )
        {
          goto LABEL_x280C;
        }
      }
    }

    *(_DWORD *)(a1 + 112) = 0;
  }

  pubkey = X509_get_pubkey(v6);
  if ( !pubkey )
  {
    v21 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
    *(_DWORD *)(a1 + 100) = 6;
    if ( v21(0, a1) )
    {
      goto LABEL_x2826;
    }

LABEL_x280C:
    v16 = 0;
    pubkey = nullptr;
    goto LABEL_x27DA;
  }

  v15 = X509_CRL_check_suiteb((int)a2, pubkey, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 12));
  if ( !v15 || (*(_DWORD *)(a1 + 100) = v15, (v16 = (*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1)) != 0) )
  {
    if ( X509_CRL_verify(a2, pubkey) <= 0 )
    {
      v22 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
      *(_DWORD *)(a1 + 100) = 8;
      v23 = v22(0, a1);
      v16 = v23;
      if ( v23 )
      {
        v16 = 1;
      }
    }
    else
    {
      v16 = 1;
    }
  }

LABEL_x27DA:
  EVP_PKEY_free(pubkey);
  return v16;
}
