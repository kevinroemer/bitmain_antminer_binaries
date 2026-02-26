int __fastcall do_dtls1_write_part_2(_DWORD *a1, int a2, const void *a3, size_t a4, int a5)
{
  _BYTE *v5; // r6
  _DWORD *v10; // r5
  int v11; // r0
  _BYTE *v12; // r3
  int *v13; // r1
  int v14; // r1
  int v15; // r2
  _BYTE *v16; // r10
  int v17; // r0
  int v18; // r3
  int v19; // r11
  int v20; // r3
  int v21; // r3
  void (__fastcall *v22)(int, _DWORD, int, _BYTE *, int, _DWORD *, _DWORD); // r12
  int v23; // r3
  int v24; // r0
  int v26; // r3
  _DWORD *v27; // r0
  _DWORD *v28; // r4
  int v29; // r0
  int v30; // [sp+18h] [bp-Ch]
  int v31; // [sp+1Ch] [bp-8h]

  v10 = (_DWORD *)a1[22];
  if ( a1[48] && a1[35] && EVP_MD_CTX_md(a1[36]) )
  {
    v11 = EVP_MD_CTX_md(a1[36]);
    v30 = EVP_MD_size(v11);
    if ( v30 < 0 )
    {
      return -1;
    }
  }
  else
  {
    v30 = 0;
  }

  v12 = (_BYTE *)v10[63];
  *v12 = a2;
  v13 = (int *)a1[2];
  v10[76] = a2;
  v14 = *v13;
  if ( v14 == 131071 )
  {
    LOWORD(v15) = 255;
    v12[1] = -2;
    v5 = v12 + 3;
  }
  else
  {
    v15 = *a1;
  }

  if ( v14 != 131071 )
  {
    v5 = v12 + 3;
  }

  v16 = v5 + 10;
  if ( v14 != 131071 )
  {
    v12[1] = BYTE1(v15);
    v15 = *a1;
  }

  v12[2] = v15;
  v17 = a1[35];
  if ( !v17 )
  {
    goto LABEL_x96F6;
  }

  v18 = EVP_CIPHER_CTX_flags(v17) & 0xF0007;
  if ( v18 != 2 )
  {
    if ( v18 == 6 )
    {
      v19 = 8;
      v31 = 8;
      goto LABEL_x96FE;
    }

    goto LABEL_x96F6;
  }

  v29 = EVP_CIPHER_CTX_iv_length(a1[35]);
  v31 = v29;
  if ( v29 <= 1 )
  {
LABEL_x96F6:
    v19 = 0;
    v31 = 0;
    goto LABEL_x96FE;
  }

  v19 = v29;

LABEL_x96FE:
  v20 = a1[37];
  v10[77] = a4;
  v10[80] = a3;
  v10[79] = &v16[v19];
  if ( v20 )
  {
    if ( !ssl3_do_compress((int)a1) )
    {
      ERR_put_error(20, 245, 141, "d1_pkt.c", 1622);
      return -1;
    }
  }
  else
  {
    memcpy(&v16[v19], a3, a4);
    v10[80] = v10[79];
  }

  if ( v30 )
  {
    if ( (*(int (__fastcall **)(_DWORD *, _BYTE *, int))(*(_DWORD *)(a1[2] + 100) + 4))(a1, &v16[v19 + v10[77]], 1) >= 0 )
    {
      v10[77] += v30;
      goto LABEL_x972A;
    }

    return -1;
  }

LABEL_x972A:
  v10[80] = v16;
  v10[79] = v16;
  if ( v31 )
  {
    v10[77] += v19;
  }

  if ( (**(int (__fastcall ***)(_DWORD *, int))(a1[2] + 100))(a1, 1) <= 0 )
  {
    return -1;
  }

  *v5 = HIBYTE(*(_WORD *)(a1[23] + 522));
  v5[1] = *(_WORD *)(a1[23] + 522);
  v21 = a1[22];
  *(_DWORD *)(v5 + 2) = *(_DWORD *)(v21 + 86);
  *((_WORD *)v5 + 3) = *(_WORD *)(v21 + 90);
  v5[8] = BYTE1(v10[77]);
  v5[9] = v10[77];
  v22 = (void (__fastcall *)(int, _DWORD, int, _BYTE *, int, _DWORD *, _DWORD))a1[25];
  if ( v22 )
  {
    v22(1, 0, 256, v5 - 3, 13, a1, a1[26]);
  }

  v23 = v10[77];
  v24 = a1[22];
  v10[76] = a2;
  v10[77] = v23 + 13;
  ssl3_record_sequence_update((_BYTE *)(v24 + 84));
  if ( a5 )
  {
    return v10[77];
  }

  v26 = v10[77];
  v27 = a1;
  v28 = (_DWORD *)a1[22];
  v10[65] = 0;
  v10[66] = v26;
  v28[90] = a4;
  v28[93] = a3;
  v28[91] = a2;
  v28[92] = a4;
  return ssl3_write_pending(v27, a2, (int)a3, a4);
}
