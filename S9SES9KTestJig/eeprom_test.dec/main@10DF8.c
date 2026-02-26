int __fastcall main(int argc, const char **argv, const char **envp)
{
  uint8_t v4; // r0
  uint8_t buf[256]; // [sp+10h] [bp+8h] BYREF
  char path[256]; // [sp+110h] [bp+108h] BYREF
  int fd; // [sp+210h] [bp+208h]
  int i; // [sp+214h] [bp+20Ch]
  uint8_t bom; // [sp+21Ah] [bp+212h]
  uint8_t pcb; // [sp+21Bh] [bp+213h]
  int len; // [sp+21Ch] [bp+214h]
  int addr; // [sp+220h] [bp+218h]
  uint8_t chain; // [sp+227h] [bp+21Fh]
  int option; // [sp+228h] [bp+220h]
  int ret; // [sp+22Ch] [bp+224h]

  ret = 0;
  option = 0;
  if ( !argv[1] || !strcmp(argv[1], "--help") || !strcmp(argv[1], "-h") )
  {
    print_usage();
    return ret;
  }

  fd = open("/dev/axi_fpga_dev", 2);
  if ( fd >= 0 )
  {
    axi_fpga_addr = (unsigned int *)mmap(nullptr, 352u, 3, 1, fd, 0);
    if ( axi_fpga_addr )
    {
      chain_num = check_chain_num();
      if ( !strcmp(argv[1], "-d") )
      {
        if ( argc == 3 )
        {
          chain = atoi(argv[2]);
          option = 1;
        }
      }

      else if ( !strcmp(argv[1], "-l") )
      {
        if ( argc == 3 )
        {
          chain = atoi(argv[2]);
          option = 2;
        }
      }

      else if ( !strcmp(argv[1], "-i") )
      {
        if ( argc == 3 )
        {
          strcpy(path, argv[2]);
          option = 3;
        }
      }

      else if ( !strcmp(argv[1], "-e") )
      {
        if ( argc == 3 )
        {
          chain = atoi(argv[2]);
          option = 4;
        }
      }

      else if ( !strcmp(argv[1], "-w") )
      {
        if ( argc > 3 )
        {
          chain = atoi(argv[2]);
          addr = atoi(argv[3]);
          len = argc - 4;
          for ( i = 0; i < len; ++i )
          {
            v4 = atoi(argv[i + 4]);
            buf[i] = v4;
          }

          option = 5;
        }
      }

      else if ( !strcmp(argv[1], "-r") )
      {
        if ( argc == 5 )
        {
          chain = atoi(argv[2]);
          addr = atoi(argv[3]);
          len = atoi(argv[4]);
          option = 6;
        }
      }

      else if ( !strcmp(argv[1], "-p") && argc == 5 )
      {
        chain = atoi(argv[2]);
        pcb = atoi(argv[3]);
        bom = atoi(argv[4]);
        option = 7;
      }

      switch ( option )
      {
        case 0:
          print_usage();
          ret = 0;
          break;

        case 1:
          ret = dump_eeprom(chain);
          break;

        case 2:
          ret = tarverse_eeprom(chain);
          break;

        case 3:
          ret = init_eeprom_all(path);
          break;

        case 4:
          ret = erase_eeprom(chain);
          break;

        case 5:
          ret = write_eeprom(chain, addr, buf, len);
          break;

        case 6:
          ret = read_eeprom(chain, addr, len);
          break;

        case 7:
          ret = update_version_info(chain, pcb, bom);
          break;
      }

      pthread_mutex_destroy(&iic_mutex);
      munmap(axi_fpga_addr, 352u);
      close(fd);
      return ret;
    }

    printf("mmap axi_fpga_addr failed. axi_fpga_addr = 0x%lsx\n", nullptr);
    return -1;
  }
  else
  {
    printf("/dev/axi_fpga_dev open failed. fd = %d\n", fd);
    perror("open");
    return -1;
  }
}
