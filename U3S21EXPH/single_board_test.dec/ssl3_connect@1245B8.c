int __fastcall ssl3_connect(int a1)
{
  int v2; // r0
  int *v3; // r0
  void (__fastcall *v4)(int, int, int); // r11
  int v5; // r3
  int v6; // r5
  int v7; // r0
  int new_session_ticket; // r0
  unsigned int *v9; // r3
  int v10; // r7
  unsigned int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r8
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r3
  int v18; // lr
  int v19; // r7
  int v20; // r2
  unsigned int v21; // r1
  int v22; // r8
  _DWORD *v23; // r3
  int v24; // r1
  int v25; // r1
  unsigned int v26; // r1
  int v27; // r1
  int v29; // r3
  int v30; // r3
  int v31; // lr
  unsigned int v32; // r1
  void *v33; // r0
  int v34; // r3
  int v35; // r2
  int v36; // lr
  int v37; // r3
  int v38; // r0
  unsigned int v39; // r2
  unsigned int v40; // r1
  unsigned int v41; // r1
  _DWORD *v42; // r3
  int v43; // r0
  int v44; // r2
  int v45; // r7
  int v46; // r1
  _DWORD *v47; // r3
  int v48; // r1
  int v49; // r3
  int v50; // r0
  int v51; // r1
  int v52; // r0
  int v53; // r0
  void *v54; // r8
  int v55; // r0
  size_t v56; // r3
  _BYTE *v57; // r9
  char v58; // r7
  int v59; // r3
  void *v60; // r0
  int v61; // [sp+0h] [bp-24h]
  int n; // [sp+8h] [bp-1Ch]
  size_t v63; // [sp+Ch] [bp-18h]
  char v64; // [sp+14h] [bp-10h]
  time_t v65; // [sp+18h] [bp-Ch] BYREF
  int v66; // [sp+1Ch] [bp-8h] BYREF

  v65 = sub_4B444(nullptr);
  v2 = RAND_add(&v65, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = *(void (__fastcall **)(int, int, int))(a1 + 208);
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)(a1 + 228) + 156);
  }

  ++*(_DWORD *)(a1 + 28);
  if ( (SSL_state(a1) & 0x3000) == 0 || (SSL_state(a1) & 0x4000) != 0 )
  {
    SSL_clear(a1);
  }

  if ( *(_DWORD *)(a1 + 392) )
  {
    v5 = *(_DWORD *)(a1 + 396);
    *(_DWORD *)(a1 + 392) = 0;
    *(_DWORD *)(a1 + 396) = v5 + 1;
  }

  v6 = *(_DWORD *)(a1 + 52);

LABEL_x462A:
  v7 = 4481;
  if ( v6 > 4481 )
  {
    while ( v6 <= 4577 )
    {
      if ( v6 >= 4576 )
      {
        new_session_ticket = ssl3_get_new_session_ticket((_DWORD *)a1);
        if ( new_session_ticket <= 0 )
        {
          goto LABEL_x4A7A;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 4560;
        v15 = 0;
        v16 = *(unsigned int **)(a1 + 88);
        goto LABEL_x495C;
      }

      if ( v6 <= 4513 )
      {
        if ( v6 >= 4512 )
        {
          new_session_ticket = ssl3_send_change_cipher_spec(a1, 4512);
          if ( new_session_ticket <= 0 )
          {
            goto LABEL_x4A7A;
          }

          v42 = *(_DWORD **)(a1 + 88);
          v43 = 4528;
          v44 = *(_DWORD *)(a1 + 192);
          v45 = v42[263];
          v46 = v42[209];
          v47 = (_DWORD *)v42[227];
          if ( v45 )
          {
            v43 = 4608;
          }

          *(_DWORD *)(v44 + 180) = v46;
          *(_DWORD *)(a1 + 68) = 0;
          *(_DWORD *)(a1 + 52) = v43;
          if ( v47 )
          {
            v47 = (_DWORD *)*v47;
          }

          v48 = *(_DWORD *)(a1 + 8);
          *(_DWORD *)(v44 + 176) = v47;
          if ( !(*(int (__fastcall **)(int))(*(_DWORD *)(v48 + 100) + 8))(a1)
            || !(*(int (__fastcall **)(int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 16))(a1, 18) )
          {
LABEL_x4B42:
            v22 = -1;
            *(_DWORD *)(a1 + 52) = 5;

LABEL_x48B6:
            --*(_DWORD *)(a1 + 28);
            goto LABEL_x48BC;
          }

LABEL_x4998:
          v16 = *(unsigned int **)(a1 + 88);
          v15 = 0;
          goto LABEL_x495C;
        }

        if ( (unsigned int)(v6 - 4496) > 1 )
        {
          goto LABEL_x48A0;
        }

        new_session_ticket = ssl3_send_client_verify(a1);
        if ( new_session_ticket <= 0 )
        {
          goto LABEL_x4A7A;
        }

        v15 = 0;
        *(_DWORD *)(a1 + 52) = 4512;
        *(_DWORD *)(a1 + 68) = 0;
        v16 = *(unsigned int **)(a1 + 88);
        goto LABEL_x495C;
      }

      if ( v6 < 4528 )
      {
        goto LABEL_x48A0;
      }

      if ( v6 > 4529 )
      {
        if ( (unsigned int)(v6 - 4560) > 1 )
        {
          goto LABEL_x48A0;
        }

        v23 = *(_DWORD **)(a1 + 88);
        if ( !v23[96] )
        {
          *v23 |= 128u;
        }

        new_session_ticket = ssl3_get_finished(a1, 4560, 4561);
        if ( new_session_ticket <= 0 )
        {
          goto LABEL_x4A7A;
        }

        v24 = *(_DWORD *)(a1 + 108);
        v15 = 0;
        *(_DWORD *)(a1 + 68) = 0;
        v16 = *(unsigned int **)(a1 + 88);
        if ( v24 )
        {
          v25 = 4512;
        }
        else
        {
          v25 = 3;
        }

        *(_DWORD *)(a1 + 52) = v25;
        goto LABEL_x495C;
      }

      v36 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
      v61 = *(_DWORD *)(v36 + 36);
      v37 = *(_DWORD *)(v36 + 32);
      new_session_ticket = ssl3_send_finished(a1);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      v9 = *(unsigned int **)(a1 + 88);
      *(_DWORD *)(a1 + 52) = 4352;
      v38 = *(_DWORD *)(a1 + 108);
      v39 = *v9;
      v40 = *v9 & 0xFFFFFFFB;
      *v9 = v40;
      if ( v38 )
      {
        v9[212] = 3;
        if ( (v39 & 2) != 0 )
        {
          *(_DWORD *)(a1 + 52) = 3;
          *v9 = v40 | 4;
          v9[1] = 0;
        }
      }

      else if ( *(_DWORD *)(a1 + 320) )
      {
        v9[212] = 4576;
      }
      else
      {
        v9[212] = 4560;
      }

LABEL_x4664:
      v12 = v9[213];
      *(_DWORD *)(a1 + 68) = 0;
      v13 = v12;
      if ( v12 )
      {
LABEL_x4966:
        v6 = *(_DWORD *)(a1 + 52);
        goto LABEL_x462A;
      }

LABEL_x4672:
      if ( *(_DWORD *)(a1 + 232) )
      {
        new_session_ticket = BIO_ctrl(*(_DWORD *)(a1 + 16), 11, v13, v13);
        if ( new_session_ticket <= 0 )
        {
LABEL_x4A7A:
          v22 = new_session_ticket;
          goto LABEL_x48B6;
        }
      }

      if ( !v4 )
      {
        goto LABEL_x4966;
      }

      v14 = *(_DWORD *)(a1 + 52);
      if ( v6 == v14 )
      {
        goto LABEL_x462A;
      }

      *(_DWORD *)(a1 + 52) = v6;
      v4(a1, 4097, 1);
      v6 = v14;
      v7 = 4481;
      *(_DWORD *)(a1 + 52) = v14;
      if ( v14 <= 4481 )
      {
        goto LABEL_x4632;
      }
    }

    if ( v6 > 4609 )
    {
      if ( v6 != 16384 && v6 != 20480 )
      {
        if ( v6 != 12292 )
        {
          goto LABEL_x48A0;
        }

        v29 = *(_DWORD *)(a1 + 228);
        *(_DWORD *)(a1 + 52) = 4096;
        *(_DWORD *)(a1 + 400) = 1;
        ++*(_DWORD *)(v29 + 56);
      }

      goto LABEL_x48EA;
    }

    if ( v6 < 4608 )
    {
      if ( (unsigned int)(v6 - 4592) > 1 )
      {
        goto LABEL_x48A0;
      }

      new_session_ticket = ssl3_get_cert_status((_DWORD *)a1);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 52) = 4416;
      v15 = 0;
      v16 = *(unsigned int **)(a1 + 88);
    }
    else
    {
      if ( v6 == 4608 )
      {
        v56 = *(unsigned __int8 *)(a1 + 376);
        v57 = *(_BYTE **)(*(_DWORD *)(a1 + 60) + 4);
        v64 = v56 + 2;
        v57[4] = v56;
        v58 = 32 - ((v56 + 2) & 0x1F);
        v63 = v56;
        n = 32 - ((v56 + 2) & 0x1F);
        sub_4B2D8(v57 + 5, *(const void **)(a1 + 372), v56);
        v57[v63 + 5] = v58;
        memset(&v57[v63 + 6], 0, n);
        v57[1] = 0;
        v57[3] = v58 + v64;
        *v57 = 67;
        v57[2] = (unsigned __int16)(v63 + n + 2) >> 8;
        *(_DWORD *)(a1 + 68) = v63 + n + 6;
        *(_DWORD *)(a1 + 52) = 4609;
        *(_DWORD *)(a1 + 72) = 0;
      }

      new_session_ticket = ssl3_do_write(a1, 22);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      v16 = *(unsigned int **)(a1 + 88);
      *(_DWORD *)(a1 + 52) = 4528;
      v15 = 0;
    }

LABEL_x495C:
    v13 = v15 | v16[213];
    if ( v13 )
    {
      goto LABEL_x4966;
    }

    goto LABEL_x4672;
  }

LABEL_x4632:
  if ( v6 >= 4480 )
  {
    new_session_ticket = ssl3_send_client_key_exchange(a1);
    if ( new_session_ticket <= 0 )
    {
      goto LABEL_x4A7A;
    }

    v9 = *(unsigned int **)(a1 + 88);
    v10 = 4496;
    v11 = *v9;
    if ( v9[214] != 1 )
    {
      v10 = 4512;
    }

    *(_DWORD *)(a1 + 52) = v10;
    if ( (v11 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 52) = 4512;
    }

    goto LABEL_x4664;
  }

  if ( v6 > 4401 )
  {
    if ( v6 > 4433 )
    {
      if ( v6 < 4448 )
      {
        goto LABEL_x48A0;
      }

      if ( v6 > 4449 )
      {
        if ( (unsigned int)(v6 - 4464) > 3 )
        {
          goto LABEL_x48A0;
        }

        new_session_ticket = ssl3_send_client_certificate((int *)a1);
        if ( new_session_ticket <= 0 )
        {
          goto LABEL_x4A7A;
        }

        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(a1 + 52) = 4480;
        v15 = 0;
        v16 = *(unsigned int **)(a1 + 88);
        goto LABEL_x495C;
      }

      new_session_ticket = (*(int (__fastcall **)(int, int))(*(_DWORD *)(a1 + 8) + 48))(a1, 4448);
      if ( v66 )
      {
        if ( new_session_ticket > 0 )
        {
          v22 = -1;
          ssl3_send_alert(a1, 2, 50);
          ERR_put_error(20, 145, 159, "s3_clnt.c", 2395);
          *(_DWORD *)(a1 + 52) = 5;
          goto LABEL_x48B6;
        }
      }

      else if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      v16 = *(unsigned int **)(a1 + 88);
      if ( (*(_DWORD *)(v16[209] + 12) & 0x400) != 0 )
      {
        v55 = SRP_Calc_A_param((_DWORD *)a1);
        if ( v55 <= 0 )
        {
          v22 = v55;
          ERR_put_error(20, 132, 361, "s3_clnt.c", 402);
          ssl3_send_alert(a1, 2, 80);
          *(_DWORD *)(a1 + 52) = 5;
          goto LABEL_x48B6;
        }

        v16 = *(unsigned int **)(a1 + 88);
      }

      v26 = v16[214];
      v15 = 0;
      *(_DWORD *)(a1 + 68) = 0;
      if ( v26 )
      {
        v27 = 4464;
      }
      else
      {
        v27 = 4480;
      }

      *(_DWORD *)(a1 + 52) = v27;
      goto LABEL_x495C;
    }

    if ( v6 >= 4432 )
    {
      new_session_ticket = ssl3_get_certificate_request((int *)a1);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 52) = 4448;
      v15 = 0;
      v16 = *(unsigned int **)(a1 + 88);
      goto LABEL_x495C;
    }

    if ( (unsigned int)(v6 - 4416) > 1 )
    {
      goto LABEL_x48A0;
    }

    new_session_ticket = ssl3_get_key_exchange((int *)a1);
    if ( new_session_ticket <= 0 )
    {
      goto LABEL_x4A7A;
    }

    *(_DWORD *)(a1 + 52) = 4432;
    *(_DWORD *)(a1 + 68) = 0;
    if ( !ssl3_check_cert_and_algorithm((int *)a1) )
    {
      goto LABEL_x4B42;
    }

    goto LABEL_x4998;
  }

  if ( v6 >= 4400 )
  {
    v17 = *(_DWORD *)a1;
    v66 = 0;
    if ( v17 > 768 && *(_DWORD *)(a1 + 360) && *(_DWORD *)(*(_DWORD *)(a1 + 192) + 228) )
    {
      v18 = *(_DWORD *)(a1 + 8);
      v19 = *(_DWORD *)(a1 + 264);
      **(_DWORD **)(a1 + 88) |= 128u;
      (*(void (__fastcall **)(int, int, int, int, int, int *))(v18 + 48))(a1, 4400, 4401, -1, v19, &v66);
      v16 = *(unsigned int **)(a1 + 88);
      v20 = v66;
      *v16 &= ~0x80u;
      if ( !v20 )
      {
        goto LABEL_x4784;
      }

      v21 = v16[208];
      v16[213] = 1;
      if ( v21 == 20 )
      {
        *(_DWORD *)(a1 + 108) = 1;
        *(_DWORD *)(a1 + 68) = 0;
        v15 = 0;
        *(_DWORD *)(a1 + 52) = 4560;
        goto LABEL_x495C;
      }

      if ( v16[96] )
      {
        ERR_put_error(20, 339, 133, "s3_clnt.c", 3662);
        ssl3_send_alert(a1, 2, 10);

LABEL_x4784:
        v22 = -1;
        goto LABEL_x48B6;
      }
    }
    else
    {
      v16 = *(unsigned int **)(a1 + 88);
    }

    v41 = v16[209];
    if ( (*(_DWORD *)(v41 + 16) & 0x404) != 0 || (*(_DWORD *)(v41 + 12) & 0x100) != 0 )
    {
      v15 = 1;
      *(_DWORD *)(a1 + 52) = 4416;
    }
    else
    {
      new_session_ticket = ssl3_get_server_certificate((_DWORD *)a1);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      v15 = *(_DWORD *)(a1 + 300);
      if ( v15 )
      {
        v15 = 0;
        *(_DWORD *)(a1 + 52) = 4592;
      }
      else
      {
        *(_DWORD *)(a1 + 52) = 4416;
      }

      v16 = *(unsigned int **)(a1 + 88);
    }

    *(_DWORD *)(a1 + 68) = 0;
    goto LABEL_x495C;
  }

  if ( v6 == 4352 )
  {
    *(_DWORD *)(a1 + 24) = 2;
    if ( BIO_ctrl(*(_DWORD *)(a1 + 16), 11, 0, 0) <= 0 )
    {
      goto LABEL_x4784;
    }

    v16 = *(unsigned int **)(a1 + 88);
    *(_DWORD *)(a1 + 24) = 1;
    v15 = 0;
    *(_DWORD *)(a1 + 52) = v16[212];
    goto LABEL_x495C;
  }

  if ( v6 > 4352 )
  {
    if ( v6 < 4368 )
    {
      goto LABEL_x48A0;
    }

    if ( v6 > 4369 )
    {
      if ( (unsigned int)(v6 - 4384) > 1 )
      {
        goto LABEL_x48A0;
      }

      new_session_ticket = ssl3_get_server_hello(a1);
      if ( new_session_ticket <= 0 )
      {
        goto LABEL_x4A7A;
      }

      if ( *(_DWORD *)(a1 + 108) )
      {
        v49 = *(_DWORD *)(a1 + 320);
        *(_DWORD *)(a1 + 52) = 4560;
        if ( v49 )
        {
          *(_DWORD *)(a1 + 52) = 4576;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 52) = 4400;
      }

      *(_DWORD *)(a1 + 68) = 0;
      v15 = 0;
      v16 = *(unsigned int **)(a1 + 88);
      goto LABEL_x495C;
    }

    *(_DWORD *)(a1 + 48) = 0;
    new_session_ticket = ssl3_client_hello((int *)a1);
    if ( new_session_ticket <= 0 )
    {
      goto LABEL_x4A7A;
    }

    v50 = *(_DWORD *)(a1 + 20);
    v51 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 52) = 4384;
    if ( v50 != v51 )
    {
      v52 = BIO_push(v50);
      v16 = *(unsigned int **)(a1 + 88);
      v15 = 0;
      *(_DWORD *)(a1 + 16) = v52;
      goto LABEL_x495C;
    }

    goto LABEL_x4998;
  }

  if ( v6 != 4096 && v6 != 4099 )
  {
    if ( v6 == 3 )
    {
      ssl3_cleanup_key_block(a1);
      v33 = *(void **)(a1 + 60);
      if ( v33 )
      {
        BUF_MEM_free(v33);
        *(_DWORD *)(a1 + 60) = 0;
      }

      if ( (**(_DWORD **)(a1 + 88) & 4) == 0 )
      {
        ssl_free_wbio_buffer(a1);
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 400) = 0;
      *(_DWORD *)(a1 + 40) = 0;
      ssl_update_cache((_DWORD *)a1, 1);
      v34 = *(_DWORD *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 108) )
      {
        ++*(_DWORD *)(v34 + 88);
      }

      v22 = 1;
      v35 = *(_DWORD *)(v34 + 60) + 1;
      *(_DWORD *)(a1 + 32) = ssl3_connect;
      *(_DWORD *)(v34 + 60) = v35;
      if ( v4 )
      {
        v22 = 1;
        ((void (__fastcall *)(int, int))v4)(a1, 32);
      }
    }
    else
    {
LABEL_x48A0:
      v22 = -1;
      ERR_put_error(20, 132, 255, "s3_clnt.c", 641);
    }

    goto LABEL_x48B6;
  }

LABEL_x48EA:
  *(_DWORD *)(a1 + 36) = 0;
  if ( v4 )
  {
    v7 = ((int (__fastcall *)(int, int, int))v4)(a1, 16, 1);
  }

  if ( (*(_DWORD *)a1 & 0xFF00) != 768 )
  {
    ERR_put_error(20, 132, 68, "s3_clnt.c", 240);
    v22 = -1;
    *(_DWORD *)(a1 + 52) = 5;
    goto LABEL_x48B6;
  }

  v30 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 4) = 4096;
  if ( v30 )
  {
LABEL_x4916:
    if ( !ssl3_setup_buffers(a1) )
    {
      goto LABEL_x4784;
    }

    if ( !ssl_init_wbio_buffer(a1, 0) )
    {
      goto LABEL_x4B42;
    }

    ssl3_init_finished_mac(a1);
    v31 = *(_DWORD *)(a1 + 228);
    v16 = *(unsigned int **)(a1 + 88);
    v15 = 0;
    *(_DWORD *)(a1 + 52) = 4368;
    v32 = *v16 & 0xFFFFFF7F;
    ++*(_DWORD *)(v31 + 52);
    *(_DWORD *)(a1 + 68) = 0;
    v16[96] = 0;
    *v16 = v32;
    goto LABEL_x495C;
  }

  v53 = BUF_MEM_new(v7);
  v54 = (void *)v53;
  if ( !v53 )
  {
    goto LABEL_x4B42;
  }

  if ( BUF_MEM_grow(v53, 16384) )
  {
    *(_DWORD *)(a1 + 60) = v54;
    goto LABEL_x4916;
  }

  v59 = *(_DWORD *)(a1 + 28);
  v60 = v54;
  v22 = -1;
  *(_DWORD *)(a1 + 52) = 5;
  *(_DWORD *)(a1 + 28) = v59 - 1;
  BUF_MEM_free(v60);

LABEL_x48BC:
  if ( v4 )
  {
    v4(a1, 4098, v22);
  }

  return v22;
}
