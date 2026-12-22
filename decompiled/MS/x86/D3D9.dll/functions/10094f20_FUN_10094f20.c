/*
 * FUN_10094f20 at 10094f20
 * int __stdcall FUN_10094f20(int param_1)
 * Address ranges: 10094f20-10094fe5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10094f20(int param_1)

{
  uint uVar1;
  int iVar2;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar2 = -0x7789f794;
  if (*(char *)(param_1 + -0x62f0) == '\0') {
    uVar1 = FUN_1001872b(param_1 + -0x66b4);
    *(uint *)(param_1 + -0x62f4) = uVar1;
    iVar2 = -0x7ff8fff2;
    if (uVar1 != 0xffffffff) {
      *(undefined1 *)(param_1 + -0x62f0) = 1;
      iVar2 = 0;
    }
  }
  if (-1 < iVar2) {
    FUN_100d150c((int *)(param_1 + -0x608),0,0x400);
    FUN_100d150c((int *)(param_1 + -0x208),0,0xe0);
    *(undefined4 *)(param_1 + 500) = 0;
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    *(undefined4 *)(param_1 + 0x204) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x210) = 0;
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  FUN_10003f38(&local_5);
  return iVar2;
}

