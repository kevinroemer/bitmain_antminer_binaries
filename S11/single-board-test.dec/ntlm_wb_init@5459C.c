int __fastcall ntlm_wb_init(int *a1, char *a2)
{
  char *v5; // r3
  char *v6; // r0
  char *pw_name; // r6
  char *v8; // r0
  char *v9; // r0
  __uid_t v10; // r0
  char *v11; // r7
  int v12; // r5
  int v13; // r0
  int v14; // r4
  char *v15; // r0
  char *v16; // r2
  char *v17; // r5
  char *v18; // t1
  char *v19; // r0
  int v20; // r5
  int v21; // r5
  int v22; // r0
  int v23; // r4
  char *v24; // r0
  __pid_t v25; // r0
  int v26; // r8
  int v27; // r5
  int v28; // r6
  char *v29; // r0
  int v30; // r2
  void (*v31)(void *); // r3
  int v32; // r5
  int v33; // r6
  char *v34; // r0
  int v35; // r5
  int v36; // r0
  int v37; // r4
  char *v38; // r0
  int v39; // r5
  int v40; // r0
  int v41; // r4
  char *v42; // r0
  struct passwd *v43; // [sp+18h] [bp-428h] BYREF
  int fds[2]; // [sp+1Ch] [bp-424h] BYREF
  struct passwd resultbuf; // [sp+24h] [bp-41Ch] BYREF
  char buffer[1024]; // [sp+40h] [bp-400h] BYREF

  if ( a1[169] != -1 || a1[170] )
  {
    return 0;
  }

  if ( a2 && (v5 = (char *)(unsigned __int8)*a2, *a2) )
  {
    pw_name = a2;
  }
  else
  {
    v6 = getenv("NTLMUSER");
    pw_name = v6;
    if ( !v6 || (v5 = (char *)(unsigned __int8)*v6, !*v6) )
    {
      v8 = getenv("LOGNAME");
      pw_name = v8;
      if ( !v8 || (v5 = (char *)(unsigned __int8)*v8, !*v8) )
      {
        v9 = getenv("USER");
        pw_name = v9;
        if ( !v9 || (v5 = (char *)(unsigned __int8)*v9, !*v9) )
        {
          v10 = geteuid();
          if ( !getpwuid_r(v10, &resultbuf, buffer, 1024u, &v43) )
          {
            if ( v43 )
            {
              pw_name = resultbuf.pw_name;
            }
          }

          if ( !pw_name || (v5 = (char *)(unsigned __int8)*pw_name, !*pw_name) )
          {
            v5 = (char *)(unsigned __int8)*a2;
            pw_name = a2;
            if ( !*a2 )
            {
LABEL_x622:
              v11 = v5;
              goto LABEL_x624;
            }
          }
        }
      }
    }
  }

  if ( v5 != (char *)92 && v5 != (char *)47 )
  {
    v16 = pw_name + 1;
    while ( 1 )
    {
      v17 = v16;
      v18 = (char *)(unsigned __int8)*v16++;
      v5 = v18;
      if ( !v18 )
      {
        goto LABEL_x622;
      }

      if ( v5 == (char *)92 || v5 == (char *)47 )
      {
        goto LABEL_x686;
      }
    }
  }

  v17 = pw_name;

LABEL_x686:
  v19 = Curl_cstrdup(pw_name);
  v11 = v19;
  if ( !v19 )
  {
    return 27;
  }

  v20 = v17 - pw_name;
  v19[v20] = 0;
  pw_name += v20 + 1;

LABEL_x624:
  if ( access("/usr/bin/ntlm_auth", 1) )
  {
    v12 = *_errno_location();
    v13 = (int)a1;
    v14 = *a1;
    v15 = Curl_strerror(v13, v12);
    Curl_failf(v14, "Could not access ntlm_auth: %s errno %d: %s", "/usr/bin/ntlm_auth", v12, v15);

LABEL_x650:
    Curl_cfree(v11);
    Curl_cfree(nullptr);
    return 9;
  }

  if ( socketpair(1, 1, 0, fds) )
  {
    v21 = *_errno_location();
    v22 = (int)a1;
    v23 = *a1;
    v24 = Curl_strerror(v22, v21);
    Curl_failf(v23, "Could not open socket pair. errno %d: %s", v21, v24);
    goto LABEL_x650;
  }

  v25 = fork();
  v26 = v25;
  if ( v25 == -1 )
  {
    v32 = *_errno_location();
    close(fds[0]);
    close(fds[1]);
    v33 = *a1;
    v34 = Curl_strerror((int)a1, v32);
    Curl_failf(v33, "Could not fork. errno %d: %s", v32, v34);
    goto LABEL_x650;
  }

  if ( !v25 )
  {
    close(fds[0]);
    if ( dup2(fds[1], v26) != -1 )
    {
      if ( dup2(fds[1], 1) != -1 )
      {
        if ( v11 )
        {
          execl(
            "/usr/bin/ntlm_auth",
            "/usr/bin/ntlm_auth",
            "--helper-protocol",
            "ntlmssp-client-1",
            "--use-cached-creds",
            "--username",
            pw_name,
            "--domain",
            v11,
            v26);
        }
        else
        {
          execl(
            "/usr/bin/ntlm_auth",
            "/usr/bin/ntlm_auth",
            "--helper-protocol",
            "ntlmssp-client-1",
            "--use-cached-creds",
            "--username",
            pw_name,
            0);
        }

        v27 = *_errno_location();
        close(fds[1]);
        v28 = *a1;
        v29 = Curl_strerror((int)a1, v27);
        Curl_failf(v28, "Could not execl(). errno %d: %s", v27, v29);
        exit(1);
      }

      v35 = *_errno_location();
      v36 = (int)a1;
      v37 = *a1;
      v38 = Curl_strerror(v36, v35);
      Curl_failf(v37, "Could not redirect child stdout. errno %d: %s", v35, v38);
      exit(1);
    }

    v39 = *_errno_location();
    v40 = (int)a1;
    v41 = *a1;
    v42 = Curl_strerror(v40, v39);
    Curl_failf(v41, "Could not redirect child stdin. errno %d: %s", v39, v42);
    exit(1);
  }

  close(fds[1]);
  v30 = fds[0];
  a1[170] = v26;
  v31 = Curl_cfree;
  a1[169] = v30;
  v31(v11);
  Curl_cfree(nullptr);
  return 0;
}
