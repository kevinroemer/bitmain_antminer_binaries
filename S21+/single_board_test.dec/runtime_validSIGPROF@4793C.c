// runtime.validSIGPROF
bool __gostk runtime_validSIGPROF(runtime_m_0 *mp, runtime_sigctxt *c)
{
  int32 si_code; // r0
  bool v3; // zf
  char v4; // [sp+8h] [bp-Ch]
  bool setitimer; // [sp+Fh] [bp-5h]
  int32 code; // [sp+10h] [bp-4h]

  si_code = c->info->siginfoFields.si_code;
  if ( si_code == 128 )
  {
    v3 = 1;
  }
  else
  {
    if ( si_code != -2 )
    {
      return 1;
    }

    v3 = 0;
  }

  if ( !mp )
  {
    return v3;
  }

  code = c->info->siginfoFields.si_code;
  setitimer = v3;
  internal_runtime_atomic_Load8();
  if ( v4 )
  {
    return code == -2;
  }
  else
  {
    return setitimer;
  }
}
