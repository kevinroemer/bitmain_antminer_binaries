int __fastcall ftp_dophase_done(int *a1, int a2)
{
  int v3; // r6
  int v4; // r4
  int v6; // [sp+14h] [bp-4h] BYREF

  v3 = *(_DWORD *)(*a1 + 332);
  if ( !a2 )
  {
    if ( !*(_DWORD *)(v3 + 12) )
    {
      *((_BYTE *)a1 + 501) = 1;
      goto LABEL_x384;
    }

LABEL_x3A2:
    Curl_setup_transfer(a1, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);
    goto LABEL_x384;
  }

  v4 = ftp_do_more((int)a1, &v6);
  if ( v4 )
  {
    close_secondarysocket((int)a1);
    return v4;
  }

  if ( *(_DWORD *)(v3 + 12) )
  {
    goto LABEL_x3A2;
  }

LABEL_x384:
  v4 = 0;
  *((_BYTE *)a1 + 1037) = 1;
  return v4;
}
