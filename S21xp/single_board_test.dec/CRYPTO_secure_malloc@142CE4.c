unsigned int *__fastcall CRYPTO_secure_malloc(void *a1)
{
  unsigned int v2; // r3
  int v3; // r1
  int v4; // r2
  int v5; // r8
  int v6; // r6
  unsigned int **v7; // r3
  char *v8; // r4
  unsigned int *v9; // r7
  unsigned int *v10; // t1
  unsigned int v12; // r3
  unsigned int v14; // r11
  int v15; // r10
  unsigned int v16; // r9
  unsigned int v17; // r3
  int v18; // r2
  int v19; // r5
  unsigned int v20; // r0
  unsigned int v21; // r1
  unsigned int v22; // r0
  unsigned int v23; // r0
  unsigned int v24; // r1
  unsigned int v25; // lr
  unsigned int v26; // r0
  unsigned int v27; // r3
  int v28; // r2
  unsigned int *v29; // r4
  unsigned int v30; // r0
  unsigned int v31; // r3
  unsigned int v32; // r2
  unsigned int v33; // r3
  int v34; // [sp+4h] [bp-28h]
  int v35; // [sp+10h] [bp-1Ch]
  unsigned int v36; // [sp+18h] [bp-14h]
  int v37; // [sp+24h] [bp-8h]

  if ( secure_mem_initialized )
  {
    CRYPTO_THREAD_write_lock(sec_malloc_lock);
    v36 = dword_21B88E4;
    if ( (unsigned int)a1 > dword_21B88E4 )
    {
      goto LABEL_x3074;
    }

    v2 = dword_21B88F0;
    v3 = dword_21B88EC;
    v4 = dword_21B88EC - 1;
    v35 = dword_21B88EC - 1;
    if ( (unsigned int)a1 > dword_21B88F0 )
    {
      do
      {
        v2 *= 2;
        --v4;
      }
      while ( (unsigned int)a1 > v2 );

      v35 = v4;
    }

    if ( v4 < 0 )
    {
LABEL_x3074:
      v9 = nullptr;
      v12 = 0;

LABEL_x2D46:
      secure_mem_used += v12;
      CRYPTO_THREAD_unlock(sec_malloc_lock);
      return v9;
    }

    v5 = v4;
    v37 = 4 * v4;
    v6 = dword_21B88E8;
    v7 = (unsigned int **)(dword_21B88E8 + 4 * v4);
    while ( 1 )
    {
      v8 = (char *)v7 - dword_21B88E8;
      v10 = *v7--;
      v9 = v10;
      if ( v10 )
      {
        break;
      }

      if ( v5-- == 0 )
      {
        goto LABEL_x2D44;
      }
    }

    if ( v35 == v5 )
    {
      v28 = dword_21B88F4;
    }
    else
    {
      if ( dword_21B88EC <= v5 )
      {
        goto LABEL_x308A;
      }

      v14 = (unsigned int)dword_21B88E4 >> v5;
      if ( ((((unsigned int)dword_21B88E4 >> v5) - 1) & ((unsigned int)v9 - dword_21B88E0)) != 0 )
      {
        goto LABEL_x309A;
      }

      v15 = 4 * (v5 + 1);
      v34 = dword_21B88F8;
      v16 = (unsigned int)v9 - dword_21B88E0;
      while ( 1 )
      {
        v26 = (1 << v5) + v16 / v14;
        if ( !v26 || v26 >= dword_21B88FC )
        {
          goto LABEL_x307A;
        }

        if ( (*(unsigned __int8 *)(v34 + (v26 >> 3)) & (1 << (v26 & 7))) != 0 )
        {
          OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)", "crypto/mem_sec.c", 562);
        }

        sh_clearbit((int)v9, v5, dword_21B88F4);
        v27 = *v9;
        if ( *v9 )
        {
          *(_DWORD *)(v27 + 4) = v9[1];
        }

        *(_DWORD *)v9[1] = v27;
        if ( *v9 )
        {
          v17 = *(_DWORD *)(*v9 + 4);
          v18 = dword_21B88E8;
          if ( (v17 < dword_21B88E8 || v17 >= dword_21B88E8 + 4 * dword_21B88EC)
            && (v17 < dword_21B88E0 || v17 >= dword_21B88E4 + dword_21B88E0) )
          {
            OPENSSL_die(
              "assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)",
              "crypto/mem_sec.c",
              378);
          }
        }
        else
        {
          v18 = dword_21B88E8;
        }

        if ( *(unsigned int **)&v8[v18] == v9 )
        {
          OPENSSL_die("assertion failed: temp != sh.freelist[slist]", "crypto/mem_sec.c", 565);
        }

        if ( ++v5 < 0 || v5 >= dword_21B88EC )
        {
          goto LABEL_x308A;
        }

        if ( ((((unsigned int)dword_21B88E4 >> v5) - 1) & ((unsigned int)v9 - dword_21B88E0)) != 0 )
        {
          goto LABEL_x309A;
        }

        v19 = 1 << v5;
        v20 = ((unsigned int)v9 - dword_21B88E0) / ((unsigned int)dword_21B88E4 >> v5) + (1 << v5);
        if ( !v20 || v20 >= dword_21B88FC )
        {
          goto LABEL_x307A;
        }

        if ( (*(unsigned __int8 *)(dword_21B88F8 + (v20 >> 3)) & (1 << (v20 & 7))) != 0 )
        {
          OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)", "crypto/mem_sec.c", 571);
        }

        sh_setbit((int)v9, v5, dword_21B88F4);
        sh_add_to_list((unsigned int *)(dword_21B88E8 + v15), v9);
        if ( *(unsigned int **)(dword_21B88E8 + v15) != v9 )
        {
          OPENSSL_die("assertion failed: sh.freelist[slist] == temp", "crypto/mem_sec.c", 574);
        }

        v21 = (unsigned int)dword_21B88E4 >> v5;
        v9 = (unsigned int *)((char *)v9 + ((unsigned int)dword_21B88E4 >> v5));
        if ( v5 >= dword_21B88EC )
        {
          goto LABEL_x308A;
        }

        if ( ((v21 - 1) & ((unsigned int)v9 - dword_21B88E0)) != 0 )
        {
          goto LABEL_x309A;
        }

        v22 = ((unsigned int)v9 - dword_21B88E0) / v21 + v19;
        if ( !v22 || v22 >= dword_21B88FC )
        {
          goto LABEL_x307A;
        }

        if ( (*(unsigned __int8 *)(dword_21B88F8 + (v22 >> 3)) & (1 << (v22 & 7))) != 0 )
        {
          OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)", "crypto/mem_sec.c", 578);
        }

        sh_setbit((int)v9, v5, dword_21B88F4);
        sh_add_to_list((unsigned int *)(dword_21B88E8 + v15), v9);
        if ( v9 != *(unsigned int **)(dword_21B88E8 + v15) )
        {
          OPENSSL_die("assertion failed: sh.freelist[slist] == temp", "crypto/mem_sec.c", 581);
        }

        v36 = dword_21B88E4;
        v14 = (unsigned int)dword_21B88E4 >> v5;
        v16 = (unsigned int)v9 - dword_21B88E0;
        v23 = (((unsigned int)v9 - dword_21B88E0) / ((unsigned int)dword_21B88E4 >> v5) + v19) ^ 1;
        v24 = (*(unsigned __int8 *)(dword_21B88F4 + (v23 >> 3)) >> (v23 & 7)) & 1;
        if ( v24 )
        {
          v24 = *(unsigned __int8 *)(dword_21B88F8 + (v23 >> 3));
          v25 = v24 >> (v23 & 7);
          if ( (v25 & 1) != 0 )
          {
            v24 = 0;
          }
          else
          {
            --v19;
          }

          if ( (v25 & 1) == 0 )
          {
            v24 = dword_21B88E0 + v14 * (v19 & v23);
          }
        }

        if ( (unsigned int *)((char *)v9 - ((unsigned int)dword_21B88E4 >> v5)) != (unsigned int *)v24 )
        {
          OPENSSL_die(
            "assertion failed: temp-(sh.arena_size >> slist) == sh_find_my_buddy(temp, slist)",
            "crypto/mem_sec.c",
            583);
        }

        if ( v5 == v35 )
        {
          break;
        }

        v34 = dword_21B88F8;
        if ( v5 >= dword_21B88EC )
        {
          goto LABEL_x308A;
        }

        v8 = (char *)v15;
        if ( ((v14 - 1) & v16) != 0 )
        {
          goto LABEL_x309A;
        }

        v15 += 4;
      }

      v6 = dword_21B88E8;
      v28 = dword_21B88F4;
      v3 = dword_21B88EC;
    }

    v29 = *(unsigned int **)(v6 + v37);
    if ( v3 > v35 )
    {
      if ( (((v36 >> v35) - 1) & ((unsigned int)v29 - dword_21B88E0)) == 0 )
      {
        v30 = (1 << v35) + ((unsigned int)v29 - dword_21B88E0) / (v36 >> v35);
        if ( !v30 || v30 >= dword_21B88FC )
        {
LABEL_x307A:
          OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size", "crypto/mem_sec.c", 318);
        }

        if ( (*(unsigned __int8 *)(v28 + (v30 >> 3)) & (1 << (v30 & 7))) == 0 )
        {
          OPENSSL_die("assertion failed: sh_testbit(chunk, list, sh.bittable)", "crypto/mem_sec.c", 588);
        }

        sh_setbit((int)v29, v35, dword_21B88F8);
        v31 = *v29;
        if ( *v29 )
        {
          *(_DWORD *)(v31 + 4) = v29[1];
        }

        *(_DWORD *)v29[1] = v31;
        if ( *v29 && ((v32 = *(_DWORD *)(*v29 + 4), v32 < dword_21B88E8) || v32 >= dword_21B88E8 + 4 * dword_21B88EC) )
        {
          v33 = dword_21B88E0;
          if ( v32 < dword_21B88E0 || v32 >= dword_21B88E4 + dword_21B88E0 )
          {
            sh_remove_from_list_part_1();
          }
        }
        else
        {
          v33 = dword_21B88E0;
        }

        if ( (unsigned int)v29 < v33 || (unsigned int)v29 >= v33 + dword_21B88E4 )
        {
          OPENSSL_die("assertion failed: WITHIN_ARENA(chunk)", "crypto/mem_sec.c", 592);
        }

        *v29 = 0;
        v29[1] = 0;
        if ( v29 )
        {
          v9 = v29;
          v12 = sh_actual_size((unsigned int)v29);
        }
        else
        {
          v9 = nullptr;

LABEL_x2D44:
          v12 = 0;
        }

        goto LABEL_x2D46;
      }

LABEL_x309A:
      OPENSSL_die(aAssertionFaile_47, "crypto/mem_sec.c", 316);
    }

LABEL_x308A:
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size", "crypto/mem_sec.c", 315);
  }

  return (unsigned int *)CRYPTO_malloc(a1);
}
