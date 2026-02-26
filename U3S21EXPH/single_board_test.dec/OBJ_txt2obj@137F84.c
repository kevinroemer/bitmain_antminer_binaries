char **__fastcall OBJ_txt2obj(const char *a1, int a2)
{
  int v3; // r0
  char *v4; // r3
  int v5; // r0
  int v6; // r0
  int v7; // r5
  int v8; // r7
  _BYTE *v9; // r0
  void *v10; // r4
  char **v11; // r5
  int v13; // r0
  const char *v14; // r10
  int v15; // r9
  int v16; // r6
  int v17; // r5
  int v18; // r4
  int v19; // r0
  const char *v20; // r10
  int v21; // r11
  int v22; // r6
  int v23; // r5
  int v24; // r4
  int v25; // r0
  _BYTE *v26; // [sp+8h] [bp-2Ch] BYREF
  void *v27; // [sp+Ch] [bp-28h] BYREF
  int v28; // [sp+10h] [bp-24h] BYREF
  const char **v29; // [sp+14h] [bp-20h]
  const char *v30; // [sp+18h] [bp-1Ch] BYREF
  const char *v31; // [sp+1Ch] [bp-18h]
  char *v32; // [sp+20h] [bp-14h]

  if ( a2 )
  {
    goto LABEL_x37FEE;
  }

  v30 = a1;
  if ( added )
  {
    v28 = 1;
    v29 = &v30;
    v3 = lh_retrieve(added, &v28);
    if ( v3 )
    {
      v4 = *(char **)(*(_DWORD *)(v3 + 4) + 8);
      goto LABEL_x37FBA;
    }

    v14 = v30;
  }
  else
  {
    v14 = a1;
  }

  v15 = 951;
  v16 = 0;
  while ( 1 )
  {
    v17 = (v16 + v15) >> 1;
    v18 = *((_DWORD *)&unk_202790 + v17 + 122);
    v19 = sub_4B648(v14, nid_objs[6 * v18]);
    if ( v19 < 0 )
    {
      v15 = (v16 + v15) >> 1;
      goto LABEL_x380C8;
    }

    v16 = v17 + 1;
    if ( !v19 )
    {
      break;
    }

LABEL_x380C8:
    if ( v15 <= v16 )
    {
      goto LABEL_x37FBE;
    }
  }

  v4 = nid_objs[6 * v18 + 2];

LABEL_x37FBA:
  if ( v4 )
  {
LABEL_x3805E:
    if ( (unsigned int)v4 <= 957 )
    {
      v11 = &nid_objs[6 * (_DWORD)v4];
      if ( !v11[2] )
      {
        v11 = nullptr;
        ERR_put_error(8, 103, 101, "obj_dat.c", 320);
      }
    }

    else if ( added )
    {
      v32 = v4;
      v28 = 3;
      v29 = &v30;
      v13 = lh_retrieve(added, &v28);
      v11 = (char **)v13;
      if ( v13 )
      {
        return *(char ***)(v13 + 4);
      }
      else
      {
        ERR_put_error(8, 103, 101, "obj_dat.c", 334);
      }
    }
    else
    {
      return nullptr;
    }

    return v11;
  }

LABEL_x37FBE:
  v31 = a1;
  if ( added )
  {
    v28 = 2;
    v29 = &v30;
    v5 = lh_retrieve(added, &v28);
    if ( v5 )
    {
      v4 = *(char **)(*(_DWORD *)(v5 + 4) + 8);
      if ( !v4 )
      {
        goto LABEL_x37FEE;
      }

      goto LABEL_x3805E;
    }

    v20 = v31;
  }
  else
  {
    v20 = a1;
  }

  v21 = 951;
  v22 = 0;
  while ( 2 )
  {
    v23 = (v22 + v21) >> 1;
    v24 = dword_203888[v23 - 13];
    v25 = sub_4B648(v20, nid_objs[6 * v24 + 1]);
    if ( v25 < 0 )
    {
      v21 = (v22 + v21) >> 1;

LABEL_x3812C:
      if ( v21 <= v22 )
      {
        goto LABEL_x37FEE;
      }

      continue;
    }

    break;
  }

  v22 = v23 + 1;
  if ( v25 )
  {
    goto LABEL_x3812C;
  }

  v4 = nid_objs[6 * v24 + 2];
  if ( v4 )
  {
    goto LABEL_x3805E;
  }

LABEL_x37FEE:
  v6 = a2d_ASN1_OBJECT(0, 0, a1, -1);
  v7 = v6;
  if ( v6 <= 0 )
  {
    return nullptr;
  }

  v8 = ASN1_object_size(0, v6, 6);
  v9 = CRYPTO_malloc(v8, (int)"obj_dat.c", 470);
  v10 = v9;
  if ( !v9 )
  {
    return nullptr;
  }

  v26 = v9;
  ASN1_put_object(&v26, 0, v7, 6, 0);
  a2d_ASN1_OBJECT(v26, v7, a1, -1);
  v27 = v10;
  v11 = (char **)d2i_ASN1_OBJECT(0, &v27, v8);
  CRYPTO_free(v10);
  return v11;
}
