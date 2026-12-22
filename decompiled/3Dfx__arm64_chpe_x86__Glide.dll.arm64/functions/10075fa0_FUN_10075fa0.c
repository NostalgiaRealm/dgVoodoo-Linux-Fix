/*
 * FUN_10075fa0 at 10075fa0
 * undefined FUN_10075fa0(void)
 * Address ranges: 10075fa0-1007600b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10075fa0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_1006def0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_10083f10(param_2,0x2d0);
  return;
}

