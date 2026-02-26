// internal/syscall/unix.KernelVersion
retval_E69C0 __gostk internal_syscall_unix_KernelVersion()
{
  int v0; // r10
  int v1; // r1
  syscall_Utsname *p_buf; // r1
  _BYTE *v3; // r2
  uint8 *Release; // r1
  char v5; // t1
  int v6; // r0
  unsigned int v7; // r1
  int v8; // r2
  int v9; // r5
  unsigned __int8 v10; // r4
  int v11; // r5
  unsigned int v12; // r2
  int v13; // r1
  syscall_Utsname buf; // [sp+11h] [bp-1CFh] BYREF
  _BYTE v15[65]; // [sp+197h] [bp-49h] BYREF
  retval_E69C0 v16; // [sp+1D8h] [bp-8h] BYREF
  retval_E69C0 result; // [sp+1E4h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_buf = &buf;
  do
  {
    p_buf->Sysname[0] = 0;
    p_buf = (syscall_Utsname *)((char *)p_buf + 1);
  }
  while ( (int)p_buf <= (int)&buf.Domainname[64] );

  if ( syscall_Uname(&buf).tab )
  {
    result.major = 0;
    result.minor = 0;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, retval_E69C0 *))loc_8ECC8)(0, &v16);
    v3 = v15;
    Release = buf.Release;
    do
    {
      v5 = *Release++;
      *v3++ = v5;
    }
    while ( (int)Release <= (int)&buf.Release[64] );

    v6 = 0;
    v7 = 0;
    v8 = 0;
    while ( v6 < 65 )
    {
      v10 = v15[v6] - 48;
      if ( v10 > 9u )
      {
        if ( v7 >= 2 )
        {
          runtime_panicIndex();
        }

        *(&v16.major + v7) = v8;
        v12 = v7 + 1;
        if ( (int)(v7 + 1) >= 2 )
        {
          return v16;
        }

        v13 = 0;
      }
      else
      {
        v11 = v10 + 10 * v8;
        v12 = v7;
        v13 = v11;
      }

      ++v6;
      v9 = v13;
      v7 = v12;
      v8 = v9;
    }

    return v16;
  }

  return result;
}
