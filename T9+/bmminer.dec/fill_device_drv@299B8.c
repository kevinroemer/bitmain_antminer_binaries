void __fastcall fill_device_drv(device_drv *drv)
{
  if ( drv->drv_detect )
  {
    if ( drv->reinit_device )
    {
      goto LABEL_x9C4;
    }
  }
  else
  {
    drv->drv_detect = noop_detect;
    if ( drv->reinit_device )
    {
LABEL_x9C4:
      if ( drv->get_statline_before )
      {
        goto LABEL_x9CA;
      }

      goto LABEL_xA4C;
    }
  }

  drv->reinit_device = noop_reinit_device;
  if ( drv->get_statline_before )
  {
LABEL_x9CA:
    if ( drv->get_statline )
    {
      goto LABEL_x9D0;
    }

    goto LABEL_xA56;
  }

LABEL_xA4C:
  drv->get_statline_before = blank_get_statline_before;
  if ( drv->get_statline )
  {
LABEL_x9D0:
    if ( drv->get_stats )
    {
      goto LABEL_x9D6;
    }

    goto LABEL_xA60;
  }

LABEL_xA56:
  drv->get_statline = noop_get_statline;
  if ( drv->get_stats )
  {
LABEL_x9D6:
    if ( drv->thread_prepare )
    {
      goto LABEL_x9DC;
    }

    goto LABEL_xA6A;
  }

LABEL_xA60:
  drv->get_stats = noop_get_stats;
  if ( drv->thread_prepare )
  {
LABEL_x9DC:
    if ( drv->thread_init )
    {
      goto LABEL_x9E2;
    }

    goto LABEL_xA74;
  }

LABEL_xA6A:
  drv->thread_prepare = noop_thread_prepare;
  if ( drv->thread_init )
  {
LABEL_x9E2:
    if ( drv->prepare_work )
    {
      goto LABEL_x9E8;
    }

    goto LABEL_xA7E;
  }

LABEL_xA74:
  drv->thread_init = noop_thread_init;
  if ( drv->prepare_work )
  {
LABEL_x9E8:
    if ( drv->hw_error )
    {
      goto LABEL_x9EE;
    }

    goto LABEL_xA88;
  }

LABEL_xA7E:
  drv->prepare_work = noop_prepare_work;
  if ( drv->hw_error )
  {
LABEL_x9EE:
    if ( drv->thread_shutdown )
    {
      goto LABEL_x9F4;
    }

    goto LABEL_xA92;
  }

LABEL_xA88:
  drv->hw_error = noop_hw_error;
  if ( drv->thread_shutdown )
  {
LABEL_x9F4:
    if ( drv->thread_enable )
    {
      goto LABEL_x9FA;
    }

    goto LABEL_xA9C;
  }

LABEL_xA92:
  drv->thread_shutdown = noop_thread_shutdown;
  if ( drv->thread_enable )
  {
LABEL_x9FA:
    if ( drv->hash_work )
    {
      goto LABEL_xA00;
    }

    goto LABEL_xAA6;
  }

LABEL_xA9C:
  drv->thread_enable = noop_thread_enable;
  if ( drv->hash_work )
  {
LABEL_xA00:
    if ( drv->flush_work )
    {
      goto LABEL_xA06;
    }

    goto LABEL_xAB0;
  }

LABEL_xAA6:
  drv->hash_work = hash_sole_work;
  if ( drv->flush_work )
  {
LABEL_xA06:
    if ( drv->update_work )
    {
      goto LABEL_xA0C;
    }

    goto LABEL_xABA;
  }

LABEL_xAB0:
  drv->flush_work = noop_reinit_device;
  if ( drv->update_work )
  {
LABEL_xA0C:
    if ( drv->queue_full )
    {
      goto LABEL_xA12;
    }

LABEL_xAC4:
    drv->queue_full = noop_get_stats;
    if ( drv->zero_stats )
    {
      goto LABEL_xA18;
    }

    goto LABEL_xACE;
  }

LABEL_xABA:
  drv->update_work = noop_reinit_device;
  if ( !drv->queue_full )
  {
    goto LABEL_xAC4;
  }

LABEL_xA12:
  if ( drv->zero_stats )
  {
    goto LABEL_xA18;
  }

LABEL_xACE:
  drv->zero_stats = generic_zero_stats;

LABEL_xA18:
  if ( drv->max_diff == 0.0 )
  {
    drv->max_diff = 1.0;
  }
}
