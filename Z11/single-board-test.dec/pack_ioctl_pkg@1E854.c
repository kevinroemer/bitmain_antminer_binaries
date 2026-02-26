int __fastcall pack_ioctl_pkg(void *a1, unsigned int a2, int a3, int a4)
{
  int status_cmd; // r3
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  int v7; // [sp+418h] [bp+410h]
  int v8; // [sp+41Ch] [bp+414h]
  int v9; // [sp+420h] [bp+418h]
  int v10; // [sp+424h] [bp+41Ch]

  switch ( a3 )
  {
    case 0:
      v10 = a4;
      status_cmd = makeup_get_status_cmd((int)a1, a2, *(_BYTE *)(a4 + 1), *(_BYTE *)a4, *(_BYTE *)(a4 + 2));
      break;

    case 1:
      v9 = a4;
      status_cmd = makeup_set_config_cmd(
                     (int)a1,
                     a2,
                     *(_BYTE *)(a4 + 1),
                     *(_BYTE *)a4,
                     *(_BYTE *)(a4 + 2),
                     *(_DWORD *)(a4 + 4));
      break;

    case 2:
      v7 = a4;
      status_cmd = makeup_work_pkg(a1, (_BYTE *)a4);
      break;

    case 3:
      v8 = a4;
      status_cmd = makeup_set_address_cmd((int)a1, a2, *(_BYTE *)a4);
      break;

    case 4:
      status_cmd = makeup_chain_inactive_cmd((int)a1, a2);
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(s, 1024u, "unknow ioctl type %d\n", a3);
        applog(0, s, 0);
      }

      status_cmd = 0;
      break;
  }

  return status_cmd;
}
