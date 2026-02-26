// net.parseNSSConfFile
net_nssConf_0 *__gostk net_parseNSSConfFile(string file)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_nssConf *p_net_nssConf; // r0
  void *v5; // r1
  int v6; // r2
  int v7; // r0
  void *v8; // r3
  net_nssConf *v9; // r0
  void *v10; // r1
  char wall; // t1
  int64 name; // [sp+4h] [bp-70h]
  net_nssConf_0 *name_4; // [sp+8h] [bp-6Ch]
  retval_1D2164 src; // [sp+Ch] [bp-68h]
  time_Time mtime; // [sp+30h] [bp-44h] BYREF
  net_file_0 *f; // [sp+48h] [bp-2Ch]
  void *data; // [sp+4Ch] [bp-28h]
  net_nssConf_0 *conf; // [sp+50h] [bp-24h]
  _DWORD v19[2]; // [sp+54h] [bp-20h] BYREF
  _BYTE v20[20]; // [sp+5Ch] [bp-18h] BYREF
  void (**v21)(void); // [sp+70h] [bp-4h]
  net_nssConf_0 *result; // [sp+80h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v21 = nullptr;
  src = net_open(file);
  if ( src._r1.tab )
  {
    data = src._r1.data;
    p_net_nssConf = (net_nssConf *)runtime_newobject((internal_abi_Type *)&RTYPE_net_nssConf);
    p_net_nssConf->err.tab = src._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v5 = data;
      *v1 = data;
    }
    else
    {
      v5 = data;
    }

    p_net_nssConf->err.data = v5;
    return (net_nssConf_0 *)p_net_nssConf;
  }
  else
  {
    f = src._r0;
    v19[0] = net_parseNSSConfFile_deferwrap1;
    v19[1] = src._r0;
    v21 = (void (**)(void))v19;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v20);
    LODWORD(name) = v6;
    LODWORD(mtime.wall) = net__ptr_file_stat(name, src._r0).err.tab;
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v7, v20, (char *)&mtime.wall + 4);
    if ( LODWORD(mtime.wall) )
    {
      data = v8;
      v9 = (net_nssConf *)runtime_newobject((internal_abi_Type *)&RTYPE_net_nssConf);
      v9->err.tab = (void *)mtime.wall;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v10 = data;
        *v1 = data;
      }
      else
      {
        v10 = data;
      }

      v9->err.data = v10;
      result = (net_nssConf_0 *)v9;
      (*v21)();
    }
    else
    {
      name_4 = net_parseNSSConf(f);
      conf = name_4;
      wall = name_4->mtime.wall;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, name_4, (char *)&mtime.wall + 4);
      }

      ((void (*)(void))loc_8F0AC)();
      result = conf;
      (*v21)();
    }
  }

  return result;
}
