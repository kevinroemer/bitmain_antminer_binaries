// os.fillFileStatFromSys
void __gostk os_fillFileStatFromSys(os_fileStat *fs, string name)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r1
  os_fileStat *v6; // r2
  int Size_high; // r4
  int64 Nsec; // r4
  int v9; // r6
  int64 v10; // r0
  int v11; // r2
  time_Time *p_modTime; // r7
  int v13; // r3
  io_fs_FileMode v14; // r3
  uint32 v15; // r4
  int64 d; // [sp+Ch] [bp-30h]
  int64 v17; // [sp+14h] [bp-28h]
  int32 Sec; // [sp+20h] [bp-1Ch]
  __int64 src; // [sp+24h] [bp-18h] BYREF
  int v20; // [sp+2Ch] [bp-10h]
  int v21; // [sp+30h] [bp-Ch]
  time_Location *v22; // [sp+34h] [bp-8h]
  time_Time *v23; // [sp+38h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  d = (int64)internal_filepathlite_Base(name);
  v5 = (uint8 *)d;
  v6 = fs;
  fs->name.len = HIDWORD(d);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v5;
    v2[1] = v6->name.str;
  }

  v6->name.str = v5;
  Size_high = HIDWORD(v6->sys.Size);
  LODWORD(v6->size) = v6->sys.Size;
  HIDWORD(v6->size) = Size_high;
  Nsec = v6->sys.Mtim.Nsec;
  v9 = v6->sys.Mtim.Sec >> 31;
  if ( (int)Nsec >> 31 < 0
    || (int)Nsec >> 31 >= 0 && (int)Nsec < 0
    || (int)Nsec >= 0 && (unsigned int)Nsec >= 1000000000 )
  {
    Sec = v6->sys.Mtim.Sec;
    v17 = runtime_int64div(Nsec, 1000000000);
    v10 = Sec + v17;
    v11 = (unsigned __int64)((int)Nsec - 1000000000 * v17) >> 32;
    LODWORD(Nsec) = Nsec - 1000000000 * v17;
    if ( v11 < 0 )
    {
      LODWORD(Nsec) = Nsec + 1000000000;
      --v10;
    }

    v6 = fs;
    v9 = HIDWORD(v10);
  }

  p_modTime = &v6->modTime;
  ((void (__fastcall *)(_DWORD, __int64 *))loc_8ECBC)(0, &src);
  src = (int)Nsec;
  v20 = v13 + 2006054656;
  v21 = __CFADD__(v13, 2006054656) + v9 + 14;
  v22 = time_Local;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v23 = p_modTime;
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, p_modTime, &src);
  }

  ((void (*)(void))loc_8F0AC)();
  v14 = fs->sys.Mode & 0x1FF;
  fs->mode = v14;
  v15 = fs->sys.Mode & 0xF000;
  if ( v15 > 16384 )
  {
    if ( v15 > 32768 )
    {
      if ( v15 == 40960 )
      {
        fs->mode = v14 | 0x8000000;
      }

      else if ( v15 == 49152 )
      {
        fs->mode = v14 | 0x1000000;
      }
    }

    else if ( v15 == 24576 )
    {
      fs->mode = v14 | 0x4000000;
    }
  }
  else
  {
    switch ( v15 )
    {
      case 4096u:
        fs->mode = v14 | 0x2000000;
        break;

      case 8192u:
        fs->mode = v14 | 0x4200000;
        break;

      case 16384u:
        fs->mode = v14 | 0x80000000;
        break;
    }
  }

  if ( (fs->sys.Mode & 0x400) != 0 )
  {
    fs->mode |= 4194304u;
  }

  if ( (fs->sys.Mode & 0x800) != 0 )
  {
    fs->mode |= 8388608u;
  }

  if ( (fs->sys.Mode & 0x200) != 0 )
  {
    fs->mode |= 1048576u;
  }
}
