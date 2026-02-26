int __fastcall PKCS12_gen_mac_part_0(int a1, void *a2, int a3, int a4, int a5)
{
  int v6; // r1
  int v9; // r10
  int *v10; // r3
  int v11; // r0
  int v12; // r7
  int v13; // r0
  char *v14; // r0
  char *v15; // r0
  int digestbyname; // r0
  int *v17; // r5
  int v18; // r6
  int v20; // [sp+18h] [bp-11Ch]
  char v22[64]; // [sp+20h] [bp-114h] BYREF
  int v23[53]; // [sp+60h] [bp-D4h] BYREF

  v6 = *(_DWORD *)(a1 + 4);
  v9 = 1;
  v10 = *(int **)(v6 + 4);
  v11 = *(_DWORD *)(v6 + 8);
  v12 = v10[2];
  v20 = *v10;
  if ( v11 )
  {
    v13 = ASN1_INTEGER_get(v11);
    v6 = *(_DWORD *)(a1 + 4);
    v9 = v13;
  }

  v14 = OBJ_obj2nid(***(_DWORD ***)v6);
  v15 = OBJ_nid2sn((unsigned int)v14);
  digestbyname = EVP_get_digestbyname((int)v15);
  v17 = (int *)digestbyname;
  if ( digestbyname )
  {
    v18 = EVP_MD_size(digestbyname);
    if ( v18 >= 0 )
    {
      if ( PKCS12_key_gen_asc(a2, a3, v12, v20, 3u, v9, v18, v22, v17) )
      {
        HMAC_CTX_init(v23);
        if ( HMAC_Init_ex(v23, v22, v18, (int)v17, 0)
          && HMAC_Update(
               v23,
               *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20) + 8),
               **(_DWORD **)(*(_DWORD *)(a1 + 8) + 20))
          && HMAC_Final(v23, a4, a5) )
        {
          HMAC_CTX_cleanup((int)v23);
          return 1;
        }
        else
        {
          HMAC_CTX_cleanup((int)v23);
          return 0;
        }
      }
      else
      {
        ERR_put_error(35, 107, 107, (int)"p12_mutl.c", 98);
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    ERR_put_error(35, 107, 118, (int)"p12_mutl.c", 90);
    return 0;
  }
}
