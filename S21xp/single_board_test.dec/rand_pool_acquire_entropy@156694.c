unsigned int __fastcall rand_pool_acquire_entropy(_DWORD *a1)
{
  unsigned int v2; // r0
  signed int v3; // r5
  int v4; // r7
  char *v5; // r6
  int *v6; // r0
  int v7; // r3
  int *v8; // r8
  int v9; // r0
  unsigned int v10; // r6
  unsigned int result; // r0
  unsigned int v12; // r8
  unsigned int v13; // r5
  _DWORD *v14; // r6
  int v15; // r1
  int v16; // r0
  int v17; // r11
  __ino_t st_ino; // r0
  __mode_t v19; // r1
  __dev_t st_rdev; // r2
  int v21; // r10
  char *v22; // r0
  ssize_t v23; // r9
  int v24; // r1
  int v25; // r3
  int v27; // r2
  __mode_t st_mode; // r3
  struct stat stat_buf; // [sp+10h] [bp-5Ch] BYREF

  v2 = rand_pool_bytes_needed(a1, 1);
  if ( v2 )
  {
    v3 = v2;
    v4 = 2;
    while ( 1 )
    {
      v5 = rand_pool_add_begin(a1, v3);
      if ( getentropy(v5, v3) )
      {
        v6 = _errno_location();
        v7 = *v6;
        v8 = v6;
        if ( *v6 != 38 )
        {
          goto LABEL_x6760;
        }

        v9 = syscall(384, v5, v3, 0);
        v10 = v9;
        if ( v9 > 0 )
        {
          goto LABEL_x6748;
        }

        if ( !v9 )
        {
          goto LABEL_x66EA;
        }

        v7 = *v8;

LABEL_x6760:
        if ( v7 != 4 )
        {
          break;
        }

LABEL_x66EA:
        if ( v4 <= 0 )
        {
          break;
        }

        --v4;
      }
      else
      {
        v10 = v3;
        if ( v3 <= 0 )
        {
          v7 = *_errno_location();
          goto LABEL_x6760;
        }

LABEL_x6748:
        rand_pool_add_end(a1, v10, 8 * v10);
        v3 -= v10;
        if ( !v3 )
        {
          break;
        }

        v4 = 2;
      }
    }
  }

  result = rand_pool_entropy_available(a1);
  v12 = result;
  if ( !result )
  {
    if ( wait_random_seeded() )
    {
      v13 = rand_pool_bytes_needed(a1, 1);
      if ( v13 )
      {
        v14 = &unk_21B89B4;
        while ( 1 )
        {
          v15 = *(v14 - 13);
          if ( v15 != -1
            && _fxstat(3, v15, &stat_buf) != -1
            && *(_QWORD *)(v14 - 11) == stat_buf.st_dev
            && *(v14 - 9) == stat_buf.st_ino )
          {
            v27 = *(v14 - 8);
            st_mode = stat_buf.st_mode;
            __pld(v14);
            if ( ((st_mode ^ v27) & 0xFFFFFE00) == 0 && *(_QWORD *)(v14 - 7) == stat_buf.st_rdev )
            {
              break;
            }
          }

          v16 = open(random_device_paths[v12], 0);
          *(v14 - 13) = v16;
          if ( v16 != -1 )
          {
            if ( _fxstat(3, v16, &stat_buf) != -1 )
            {
              v17 = *(v14 - 13);
              st_ino = stat_buf.st_ino;
              v19 = stat_buf.st_mode;
              *(_QWORD *)(v14 - 11) = stat_buf.st_dev;
              st_rdev = stat_buf.st_rdev;
              *(v14 - 9) = st_ino;
              *(v14 - 8) = v19;
              *(_QWORD *)(v14 - 7) = st_rdev;
              goto LABEL_x680E;
            }

            close(*(v14 - 13));
            *(v14 - 13) = -1;
          }

LABEL_x6882:
          v25 = v13;
          ++v12;
          if ( v13 )
          {
            v25 = 1;
          }

          if ( v12 > 3 )
          {
            v25 = 0;
          }

          v14 += 8;
          if ( !v25 )
          {
            goto LABEL_x689A;
          }
        }

        v17 = *(v14 - 13);

LABEL_x680E:
        if ( v17 != -1 )
        {
          v21 = 2;
          do
          {
            while ( 1 )
            {
              v22 = rand_pool_add_begin(a1, v13);
              v23 = read(v17, v22, v13);
              if ( v23 <= 0 )
              {
                break;
              }

              rand_pool_add_end(a1, v23, 8 * v23);
              v13 -= v23;
              v21 = 2;
              if ( !v13 )
              {
                goto LABEL_x6846;
              }
            }

            if ( v23 && *_errno_location() != 4 )
            {
              goto LABEL_x684C;
            }
          }
          while ( v21-- > 0 );

          if ( v23 < 0 )
          {
            goto LABEL_x684C;
          }

LABEL_x6846:
          if ( keep_random_devices_open )
          {
            goto LABEL_x6878;
          }

LABEL_x684C:
          v24 = *(v14 - 13);
          if ( v24 != -1
            && _fxstat(3, v24, &stat_buf) != -1
            && *(_QWORD *)(v14 - 11) == stat_buf.st_dev
            && *(v14 - 9) == stat_buf.st_ino
            && ((stat_buf.st_mode ^ *(v14 - 8)) & 0xFFFFFE00) == 0
            && *(_QWORD *)(v14 - 7) == stat_buf.st_rdev )
          {
            close(*(v14 - 13));
          }

          *(v14 - 13) = -1;

LABEL_x6878:
          v13 = rand_pool_bytes_needed(a1, 1);
        }

        goto LABEL_x6882;
      }

LABEL_x689A:
      result = rand_pool_entropy_available(a1);
      if ( result )
      {
        return result;
      }
    }

    return rand_pool_entropy_available(a1);
  }

  return result;
}
