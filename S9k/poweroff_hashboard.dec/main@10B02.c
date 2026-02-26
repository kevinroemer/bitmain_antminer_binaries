int __fastcall main(int argc, const char **argv, const char **envp)
{
  int fd; // [sp+10h] [bp+8h]
  unsigned __int8 i; // [sp+17h] [bp+Fh]

  fd = open("/dev/axi_fpga_dev", 2, envp);
  if ( fd >= 0 )
  {
    axi_fpga_addr = (int)mmap(nullptr, 352u, 3, 1, fd, 0);
    if ( axi_fpga_addr )
    {
      system("killall cgminer");
      chain_num = check_chain_num();
      for ( i = 0; i < chain_num; ++i )
      {
        if ( chain_list[i] )
        {
          disable_pic_dac(i);
        }
      }

      set_PWM(100u);
      munmap((void *)axi_fpga_addr, 352u);
      close(fd);
      return 0;
    }
    else
    {
      printf("mmap axi_fpga_addr failed. axi_fpga_addr = 0x%lsx\n", nullptr);
      return -1;
    }
  }
  else
  {
    printf("/dev/axi_fpga_dev open failed. fd = %d\n", fd);
    perror("open");
    return -1;
  }
}
