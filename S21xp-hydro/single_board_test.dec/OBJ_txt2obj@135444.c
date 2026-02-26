char **__fastcall OBJ_txt2obj(char *s1, int a2)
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
  char *v20; // r10
  int v21; // r11
  int v22; // r6
  int v23; // r5
  int v24; // r4
  int v25; // r0
  int v26; // [sp+8h] [bp-2Ch] BYREF
  void *v27; // [sp+Ch] [bp-28h] BYREF
  int v28; // [sp+10h] [bp-24h] BYREF
  char **v29; // [sp+14h] [bp-20h]
  char *v30; // [sp+18h] [bp-1Ch] BYREF
  char *s1a; // [sp+1Ch] [bp-18h]
  char *v32; // [sp+20h] [bp-14h]

  if ( a2 )
  {
    goto LABEL_x4AE;
  }

  v30 = s1;
  if ( added )
  {
    v28 = 1;
    v29 = &v30;
    v3 = lh_retrieve(added, &v28);
    if ( v3 )
    {
      v4 = *(char **)(*(_DWORD *)(v3 + 4) + 8);
      goto LABEL_x47A;
    }

    v14 = v30;
  }
  else
  {
    v14 = s1;
  }

  v15 = 951;
  v16 = 0;
  while ( 1 )
  {
    v17 = (v16 + v15) >> 1;
    v18 = *((_DWORD *)&unk_1FDE48 + v17 + 122);
    v19 = strcmp(v14, nid_objs[6 * v18]);
    if ( v19 < 0 )
    {
      v15 = (v16 + v15) >> 1;
      goto LABEL_x588;
    }

    v16 = v17 + 1;
    if ( !v19 )
    {
      break;
    }

LABEL_x588:
    if ( v15 <= v16 )
    {
      goto LABEL_x47E;
    }
  }

  v4 = nid_objs[6 * v18 + 2];

LABEL_x47A:
  if ( v4 )
  {
LABEL_x51E:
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

LABEL_x47E:
  s1a = s1;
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
        goto LABEL_x4AE;
      }

      goto LABEL_x51E;
    }

    v20 = s1a;
  }
  else
  {
    v20 = s1;
  }

  v21 = 951;
  v22 = 0;
  while ( 2 )
  {
    v23 = (v22 + v21) >> 1;
    v24 = dword_1FEF40[v23 - 13];
    v25 = strcmp(v20, nid_objs[6 * v24 + 1]);
    if ( v25 < 0 )
    {
      v21 = (v22 + v21) >> 1;

LABEL_x5EC:
      if ( v21 <= v22 )
      {
        goto LABEL_x4AE;
      }

      continue;
    }

    break;
  }

  v22 = v23 + 1;
  if ( v25 )
  {
    goto LABEL_x5EC;
  }

  v4 = nid_objs[6 * v24 + 2];
  if ( v4 )
  {
    goto LABEL_x51E;
  }

LABEL_x4AE:
  v6 = a2d_ASN1_OBJECT(0, 0, s1);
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

  v26 = (int)v9;
  ASN1_put_object(&v26, 0, v7, 6, 0);
  a2d_ASN1_OBJECT(v26, v7, s1);
  v27 = v10;
  v11 = (char **)d2i_ASN1_OBJECT(0, &v27, v8);
  CRYPTO_free(v10);
  return v11;
}
