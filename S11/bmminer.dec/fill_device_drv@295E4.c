int __fastcall fill_device_drv(int result)
{
  if ( *(_DWORD *)(result + 12) )
  {
    if ( *(_DWORD *)(result + 16) )
    {
      goto LABEL_x5F0;
    }
  }
  else
  {
    *(_DWORD *)(result + 12) = noop_detect;
    if ( *(_DWORD *)(result + 16) )
    {
LABEL_x5F0:
      if ( *(_DWORD *)(result + 20) )
      {
        goto LABEL_x5F6;
      }

      goto LABEL_x684;
    }
  }

  *(_DWORD *)(result + 16) = noop_reinit_device;
  if ( *(_DWORD *)(result + 20) )
  {
LABEL_x5F6:
    if ( *(_DWORD *)(result + 24) )
    {
      goto LABEL_x5FC;
    }

    goto LABEL_x694;
  }

LABEL_x684:
  *(_DWORD *)(result + 20) = blank_get_statline_before;
  if ( *(_DWORD *)(result + 24) )
  {
LABEL_x5FC:
    if ( *(_DWORD *)(result + 32) )
    {
      goto LABEL_x602;
    }

    goto LABEL_x6A4;
  }

LABEL_x694:
  *(_DWORD *)(result + 24) = noop_get_statline;
  if ( *(_DWORD *)(result + 32) )
  {
LABEL_x602:
    if ( *(_DWORD *)(result + 44) )
    {
      goto LABEL_x608;
    }

    goto LABEL_x6B4;
  }

LABEL_x6A4:
  *(_DWORD *)(result + 32) = noop_get_stats;
  if ( *(_DWORD *)(result + 44) )
  {
LABEL_x608:
    if ( *(_DWORD *)(result + 52) )
    {
      goto LABEL_x60E;
    }

    goto LABEL_x6C4;
  }

LABEL_x6B4:
  *(_DWORD *)(result + 44) = noop_thread_prepare;
  if ( *(_DWORD *)(result + 52) )
  {
LABEL_x60E:
    if ( *(_DWORD *)(result + 56) )
    {
      goto LABEL_x614;
    }

    goto LABEL_x6D4;
  }

LABEL_x6C4:
  *(_DWORD *)(result + 52) = noop_thread_init;
  if ( *(_DWORD *)(result + 56) )
  {
LABEL_x614:
    if ( *(_DWORD *)(result + 84) )
    {
      goto LABEL_x61A;
    }

    goto LABEL_x6E4;
  }

LABEL_x6D4:
  *(_DWORD *)(result + 56) = noop_prepare_work;
  if ( *(_DWORD *)(result + 84) )
  {
LABEL_x61A:
    if ( *(_DWORD *)(result + 88) )
    {
      goto LABEL_x620;
    }

    goto LABEL_x6F4;
  }

LABEL_x6E4:
  *(_DWORD *)(result + 84) = noop_hw_error;
  if ( *(_DWORD *)(result + 88) )
  {
LABEL_x620:
    if ( *(_DWORD *)(result + 92) )
    {
      goto LABEL_x626;
    }

    goto LABEL_x704;
  }

LABEL_x6F4:
  *(_DWORD *)(result + 88) = noop_thread_shutdown;
  if ( *(_DWORD *)(result + 92) )
  {
LABEL_x626:
    if ( *(_DWORD *)(result + 60) )
    {
      goto LABEL_x62C;
    }

    goto LABEL_x714;
  }

LABEL_x704:
  *(_DWORD *)(result + 92) = noop_thread_enable;
  if ( *(_DWORD *)(result + 60) )
  {
LABEL_x62C:
    if ( *(_DWORD *)(result + 76) )
    {
      goto LABEL_x632;
    }

    goto LABEL_x724;
  }

LABEL_x714:
  *(_DWORD *)(result + 60) = hash_sole_work;
  if ( *(_DWORD *)(result + 76) )
  {
LABEL_x632:
    if ( *(_DWORD *)(result + 80) )
    {
      goto LABEL_x638;
    }

    goto LABEL_x734;
  }

LABEL_x724:
  *(_DWORD *)(result + 76) = noop_reinit_device;
  if ( *(_DWORD *)(result + 80) )
  {
LABEL_x638:
    if ( *(_DWORD *)(result + 72) )
    {
      goto LABEL_x640;
    }

LABEL_x746:
    *(_DWORD *)(result + 72) = noop_get_stats;
    if ( *(_DWORD *)(result + 96) )
    {
      goto LABEL_x648;
    }

    goto LABEL_x758;
  }

LABEL_x734:
  *(_DWORD *)(result + 80) = noop_reinit_device;
  if ( !*(_DWORD *)(result + 72) )
  {
    goto LABEL_x746;
  }

LABEL_x640:
  if ( *(_DWORD *)(result + 96) )
  {
    goto LABEL_x648;
  }

LABEL_x758:
  *(_DWORD *)(result + 96) = generic_zero_stats;

LABEL_x648:
  if ( *(double *)(result + 104) == 0.0 )
  {
    *(_QWORD *)(result + 104) = 4607182418800017408LL;
  }

  return result;
}
