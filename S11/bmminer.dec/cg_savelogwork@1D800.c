void __fastcall cg_savelogwork(_DWORD *a1, int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r5
  size_t v11; // r4
  int v12; // r1
  int v13; // r2
  char *v14; // r6
  int v15; // r1
  int v16; // r3
  int v17; // r2
  int v18; // r1
  int v19; // r2
  int v20; // r3
  char *v21; // r10
  char *v22; // r9
  void *v23; // r11
  int v24; // r2
  int v25; // t1
  unsigned int v26; // r1
  unsigned int v27; // r3
  unsigned int v28; // r0
  char v29; // r2
  bool v30; // zf
  char v31; // r2
  size_t v32; // r0
  char *v33; // [sp+Ch] [bp-480h]
  void *ptr; // [sp+10h] [bp-47Ch]
  void *v35; // [sp+14h] [bp-478h]
  char v36[4]; // [sp+18h] [bp-474h]
  char v37[12]; // [sp+1Ch] [bp-470h] BYREF
  _DWORD v38[8]; // [sp+28h] [bp-464h] BYREF
  _DWORD v39[8]; // [sp+48h] [bp-444h] BYREF
  _DWORD v40[8]; // [sp+68h] [bp-424h] BYREF
  char s[1028]; // [sp+88h] [bp-404h] BYREF

  if ( !fd_log )
  {
    fd_log = (int)fopen("/etc/config/worklog.txt", "wb");
  }

  memset(s, 0, 1024u);
  memset(v39, 0, sizeof(v39));
  v4 = a1[33];
  v5 = a1[34];
  v6 = a1[35];
  v38[0] = a1[32];
  v38[1] = v4;
  v38[2] = v5;
  v38[3] = v6;
  v7 = a1[37];
  v8 = a1[38];
  v9 = a1[39];
  v10 = 0;
  v38[4] = a1[36];
  v38[5] = v7;
  v38[6] = v8;
  v38[7] = v9;
  v11 = 0;
  v12 = a1[17];
  v13 = a1[18];
  v14 = v37;
  v39[0] = a1[16];
  v39[1] = v12;
  v39[2] = v13;
  v15 = a1[49];
  v16 = a1[51];
  v17 = a1[50];
  v40[0] = a1[48];
  v40[1] = v15;
  v40[2] = v17;
  v40[3] = v16;
  v18 = a1[53];
  v19 = a1[54];
  v20 = a1[55];
  v40[4] = a1[52];
  v40[5] = v18;
  v40[6] = v19;
  v40[7] = v20;
  rev(v38, 32);
  rev(v39, 12);
  rev(v40, 32);
  ptr = (void *)bin2hex(a1, 128);
  v21 = (char *)bin2hex(v38, 32);
  v22 = (char *)bin2hex(v39, 12);
  v33 = (char *)bin2hex(a2, 4);
  v35 = (void *)bin2hex(a2, 5);
  v23 = (void *)bin2hex(v40, 32);
  while ( v11 < strlen(v37) )
  {
    v25 = (unsigned __int8)*v14++;
    v24 = v25;
    v26 = v25 - 97;
    v27 = (unsigned __int8)(v25 - 48);
    if ( v27 > 9 )
    {
      LOBYTE(v27) = v24 - 55;
      v28 = v24 - 65;
      v29 = v24 - 87;
      if ( v26 > 5 )
      {
        if ( v28 > 5 )
        {
          break;
        }
      }
      else
      {
        LOBYTE(v27) = v29;
      }
    }

    v30 = (v11 & 1) == 0;
    v31 = 16 * v27;
    if ( (v11 & 1) != 0 )
    {
      v31 = v36[v10];
    }

    ++v11;
    if ( v30 )
    {
      v36[v10] = v31;
    }
    else
    {
      v36[v10++] = v27 + v31;
    }
  }

  sprintf(s, "midstate %s data %s nonce %s \r\n", v21, v22, v33);
  v32 = strlen(s);
  fwrite(s, v32, 1u, (FILE *)fd_log);
  fflush((FILE *)fd_log);
  if ( ptr )
  {
    free(ptr);
  }

  if ( v21 )
  {
    free(v21);
  }

  if ( v22 )
  {
    free(v22);
  }

  if ( v33 )
  {
    free(v33);
  }

  if ( v35 )
  {
    free(v35);
  }

  if ( v23 )
  {
    free(v23);
  }
}
