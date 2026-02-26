// crypto/x509.loadSystemRoots
retval_1F0AE4 __gostk crypto_x509_loadSystemRoots()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_x509_CertPool *p_crypto_x509_CertPool; // r1
  runtime_hmap *v4; // r0
  runtime_hmap *v5; // r2
  string *v6; // r0
  int v7; // r1
  int v8; // r2
  internal_abi_ITab *v9; // r3
  void *v10; // r4
  internal_abi_ITab *tab; // r1
  void *v12; // r0
  string *array; // r0
  signed __int32 v14; // r1
  signed __int32 v15; // r2
  internal_abi_ITab *v16; // r3
  internal_abi_ITab *v17; // r1
  void *v18; // r0
  io_fs_DirEntry_0 *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r1
  string typ; // [sp+4h] [bp-70h]
  string typa; // [sp+4h] [bp-70h]
  _BYTE pemCerts[24]; // [sp+8h] [bp-6Ch]
  string pemCerts_4; // [sp+Ch] [bp-68h]
  retval_EFD2C pemCerts_4a; // [sp+Ch] [bp-68h]
  string pemCerts_4b; // [sp+Ch] [bp-68h]
  _slice_string v29; // [sp+1Ch] [bp-58h]
  string name; // [sp+20h] [bp-54h]
  int v31; // [sp+28h] [bp-4Ch]
  internal_abi_ITab *v32; // [sp+2Ch] [bp-48h]
  internal_abi_ITab *v33; // [sp+2Ch] [bp-48h]
  signed __int32 len; // [sp+30h] [bp-44h]
  int v35; // [sp+30h] [bp-44h]
  signed __int32 v36; // [sp+34h] [bp-40h]
  signed __int32 v37; // [sp+34h] [bp-40h]
  __int32 v38; // [sp+38h] [bp-3Ch]
  int v39; // [sp+3Ch] [bp-38h]
  signed __int32 v40; // [sp+3Ch] [bp-38h]
  int v41; // [sp+40h] [bp-34h]
  crypto_x509_CertPool_0 *roots; // [sp+48h] [bp-2Ch]
  io_fs_DirEntry_0 *fis_array; // [sp+4Ch] [bp-28h]
  string *files_array; // [sp+54h] [bp-20h]
  string *files_arraya; // [sp+54h] [bp-20h]
  string *dirs_array; // [sp+58h] [bp-1Ch]
  string *dirs_arraya; // [sp+58h] [bp-1Ch]
  uint8 *directory_str; // [sp+5Ch] [bp-18h]
  runtime_hmap *v49; // [sp+60h] [bp-14h]
  runtime_hmap *v50; // [sp+64h] [bp-10h]
  string v51; // [sp+68h] [bp-Ch] BYREF
  void *data; // [sp+70h] [bp-4h]
  retval_1F0AE4 result; // [sp+78h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v50 = runtime_makemap_small();
  v49 = runtime_makemap_small();
  p_crypto_x509_CertPool = (crypto_x509_CertPool *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_CertPool);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = v50;
    *v0 = v50;
    v5 = v49;
    v0[1] = v49;
  }
  else
  {
    v4 = v50;
    v5 = v49;
  }

  roots = (crypto_x509_CertPool_0 *)p_crypto_x509_CertPool;
  p_crypto_x509_CertPool->byName = v4;
  p_crypto_x509_CertPool->haveSum = v5;
  files_array = crypto_x509_certFiles.array;
  len = crypto_x509_certFiles.len;
  typ.str = (uint8 *)"SSL_CERT_FILE";
  typ.len = 13;
  pemCerts_4 = os_Getenv(typ);
  if ( pemCerts_4.len )
  {
    v51 = pemCerts_4;
    v6 = &v51;
    v7 = 1;
  }
  else
  {
    v6 = files_array;
    v7 = len;
  }

  files_arraya = v6;
  v35 = v7;
  v8 = 0;
  v9 = nullptr;
  v10 = nullptr;
  while ( 1 )
  {
    v32 = v9;
    if ( v7 <= v8 )
    {
      break;
    }

    v39 = v8;
    pemCerts_4a = os_ReadFile(v6[v8]);
    if ( !pemCerts_4a._r1.tab )
    {
      crypto_x509__ptr_CertPool_AppendCertsFromPEM(roots, pemCerts_4a._r0);
      break;
    }

    tab = v32;
    if ( v32 )
    {
      v12 = v10;
    }
    else
    {
      data = pemCerts_4a._r1.data;
      if ( os_underlyingErrorIs(pemCerts_4a._r1, os_ErrNotExist) )
      {
        tab = nullptr;
        v12 = v10;
      }
      else
      {
        tab = pemCerts_4a._r1.tab;
        v12 = data;
      }
    }

    v8 = v39 + 1;
    v9 = tab;
    v10 = v12;
    v6 = files_arraya;
    v7 = v35;
  }

  dirs_array = crypto_x509_certDirectories.array;
  v36 = crypto_x509_certDirectories.len;
  typa.str = (uint8 *)"SSL_CERT_DIR";
  typa.len = 12;
  pemCerts_4b = os_Getenv(typa);
  if ( pemCerts_4b.len )
  {
    v29 = strings_genSplit(pemCerts_4b, (string)(*(unsigned int *)"@" | 0x100000000LL), 0, -1);
    array = v29.array;
    v14 = v29.len;
  }
  else
  {
    array = dirs_array;
    v14 = v36;
  }

  dirs_arraya = array;
  v37 = v14;
  v15 = 0;
  v16 = v32;
  while ( v14 > v15 )
  {
    v40 = v15;
    v33 = v16;
    directory_str = array[v15].str;
    v38 = array[v15].len;
    *(retval_1F0F70 *)&pemCerts[4] = crypto_x509_readUniqueDirectoryEntries(array[v15]);
    if ( *(_DWORD *)&pemCerts[16] )
    {
      v17 = v33;
      if ( v33 )
      {
        v18 = v10;
      }
      else
      {
        data = *(void **)&pemCerts[20];
        if ( os_underlyingErrorIs(*(error_0 *)&pemCerts[16], os_ErrNotExist) )
        {
          v17 = nullptr;
          v18 = v10;
        }
        else
        {
          v17 = *(internal_abi_ITab **)&pemCerts[16];
          v18 = data;
        }
      }
    }
    else
    {
      v19 = *(io_fs_DirEntry_0 **)&pemCerts[4];
      fis_array = *(io_fs_DirEntry_0 **)&pemCerts[4];
      v20 = *(_DWORD *)&pemCerts[8];
      v31 = *(_DWORD *)&pemCerts[8];
      v21 = 0;
      while ( v21 < v20 )
      {
        v41 = v21;
        *(_DWORD *)pemCerts = ((int (__gostk *)(void *))v19[v21].tab[1].Type)(v19[v21].data);
        name = runtime_concatstring3(
                 nullptr,
                 (string)__PAIR64__(v38, (unsigned int)directory_str),
                 (string)(*(unsigned int *)asc_1F0F6C | 0x100000000LL),
                 *(string *)pemCerts);
        *(retval_EFD2C *)&pemCerts[4] = os_ReadFile(name);
        if ( !*(_DWORD *)&pemCerts[16] )
        {
          *(_DWORD *)pemCerts = *(_DWORD *)&pemCerts[4];
          *(_QWORD *)&pemCerts[4] = *(_QWORD *)&pemCerts[8];
          crypto_x509__ptr_CertPool_AppendCertsFromPEM(roots, *(_slice_uint8 *)pemCerts);
        }

        v21 = v41 + 1;
        v19 = fis_array;
        v20 = v31;
      }

      v17 = v33;
      v18 = v10;
    }

    v15 = v40 + 1;
    v16 = v17;
    v10 = v18;
    array = dirs_arraya;
    v14 = v37;
  }

  if ( roots )
  {
    v22 = roots->lazyCerts.len;
  }
  else
  {
    v22 = 0;
  }

  if ( v22 <= 0 && v16 )
  {
    result._r0 = nullptr;
    result._r1.tab = v16;
    result._r1.data = v10;
  }
  else
  {
    result._r0 = roots;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
