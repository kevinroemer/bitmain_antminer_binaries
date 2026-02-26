signed int *__fastcall s2i_skey_id(int a1, _DWORD *a2, const char *a3)
{
  signed int *v5; // r4
  int v6; // r3
  int *v7; // r3
  int v8; // r5
  int v9; // r6
  _DWORD *v10; // r0
  _BYTE *v12; // r0
  int v13; // r3
  signed int *v14; // r0
  int v15; // r3
  signed int *v16; // r0
  signed int v17; // [sp+8h] [bp-48h] BYREF
  int v18; // [sp+Ch] [bp-44h] BYREF
  char v19[64]; // [sp+10h] [bp-40h] BYREF

  if ( sub_4B648(a3, "hash") )
  {
    v5 = ASN1_STRING_type_new(4);
    if ( v5 )
    {
      v12 = string_to_hex(a3, &v17);
      v5[2] = (signed int)v12;
      if ( v12 )
      {
        *v5 = v17;
      }
      else
      {
        v16 = v5;
        v5 = nullptr;
        ASN1_STRING_free(v16);
      }
    }
    else
    {
      ERR_put_error(34, 112, 65, (int)"v3_skey.c", 87);
    }
  }
  else
  {
    v5 = ASN1_STRING_type_new(4);
    if ( !v5 )
    {
      ERR_put_error(34, 115, 65, (int)"v3_skey.c", 114);
      return v5;
    }

    if ( !a2 )
    {
      goto LABEL_xEB2;
    }

    if ( *a2 != 1 )
    {
      v6 = a2[3];
      if ( v6 )
      {
        v7 = *(int **)(*(_DWORD *)(*(_DWORD *)v6 + 20) + 4);

LABEL_xE12:
        if ( v7 )
        {
          v8 = v7[2];
          v9 = *v7;
          v10 = EVP_sha1();
          if ( EVP_Digest(v8, v9, (int)v19, &v18, v10, nullptr) )
          {
            if ( ASN1_STRING_set(v5, v19, v18) )
            {
              return v5;
            }

            ERR_put_error(34, 115, 65, (int)"v3_skey.c", 141);
          }

LABEL_xE78:
          v14 = v5;
          v5 = nullptr;
          ASN1_STRING_free(v14);
          return v5;
        }

        v13 = 132;

LABEL_xE6A:
        ERR_put_error(34, 115, 114, (int)"v3_skey.c", v13);
        goto LABEL_xE78;
      }

      v15 = a2[2];
      if ( v15 )
      {
        v7 = *(int **)(*(_DWORD *)(*(_DWORD *)v15 + 24) + 4);
        goto LABEL_xE12;
      }

LABEL_xEB2:
      v13 = 122;
      goto LABEL_xE6A;
    }
  }

  return v5;
}
