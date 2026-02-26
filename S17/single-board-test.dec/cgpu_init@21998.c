int cgpu_init()
{
  printf("\n--- %s\n", "cgpu_init");
  memset(&cgpu, 0, (size_t)&gAsic_Core_Nonce_Num[1][79][315]);
  memset(&Conf, 0, sizeof(Conf));
  if ( open_lcd() <= 0 )
  {
    printf("!!! %s: open lcd driver error\n", "cgpu_init");
  }
  else
  {
    memset(lcd_output, 32, sizeof(lcd_output));
    write(lcd_fd, lcd_output, 64u);
    if ( open_key() <= 0 )
    {
      printf("!!! %s: open start key error\n", "cgpu_init");
    }
    else
    {
      if ( open_red_led() <= 0 )
      {
        printf("!!! %s: open red led error\n", "cgpu_init");
      }
      else
      {
        if ( open_green_led() <= 0 )
        {
          printf("!!! %s: open green led error\n", "cgpu_init");
        }
        else
        {
          if ( bitmain_axi_init() < 0 )
          {
            bitmain_axi_close();
          }
          else
          {
            if ( open_power_control() > 0 )
            {
              return 0;
            }

            printf("!!! %s: open power control gpio error\n", "cgpu_init");
          }

          close_power_control();
        }

        close_green_led();
      }

      close_red_led();
    }

    close_key();
  }

  close_lcd();
  return -1;
}
