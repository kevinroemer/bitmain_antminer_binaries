// io.(*pipe).read
retval_9BA24 __gostk io__ptr_pipe_read(io_pipe_1 *p, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  chan__slice_uint8_0 wrCh; // r3
  runtime_hchan_0 *done; // r6
  int v6; // r3
  signed __int32 len; // r0
  uint16 order0[4]; // [sp+24h] [bp-2Ch] BYREF
  int nr; // [sp+2Ch] [bp-24h]
  signed __int32 v10; // [sp+30h] [bp-20h] BYREF
  uint8 *v11; // [sp+34h] [bp-1Ch] BYREF
  signed __int32 v12; // [sp+38h] [bp-18h]
  int v13; // [sp+3Ch] [bp-14h]
  runtime_scase cas0; // [sp+40h] [bp-10h] BYREF
  int v15; // [sp+48h] [bp-8h]
  uint8 **v16; // [sp+4Ch] [bp-4h]
  retval_9BA24 result; // [sp+64h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)p->done).selected )
  {
    result.n = 0;
    result.err = io__ptr_pipe_readCloseError(p);
  }
  else
  {
    wrCh = p->wrCh;
    v11 = nullptr;
    v12 = 0;
    v13 = 0;
    done = (runtime_hchan_0 *)p->done;
    ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &cas0);
    v15 = v6;
    v16 = &v11;
    cas0.c = done;
    if ( runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
    {
      len = v12;
      if ( b.len <= v12 )
      {
        len = b.len;
      }

      nr = len;
      if ( b.array != v11 )
      {
        runtime_memmove();
        len = nr;
      }

      v10 = len;
      runtime_chansend1((runtime_hchan_0 *)p->rdCh, &v10);
      result.n = nr;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
    else
    {
      result.n = 0;
      result.err = io__ptr_pipe_readCloseError(p);
    }
  }

  return result;
}
